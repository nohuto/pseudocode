/*
 * XREFs of RtlpQueryRegistryValues
 * Callers:
 *     RtlCheckPortableOperatingSystem
 *     RtlpFindRegTziForCurrentYear
 *     RtlpQueryTimeZoneInformationWorker
 *     RtlQueryRegistryValues
 *     RtlQueryRegistryValuesEx
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     DbgPrint
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlInitUnicodeString
 *     RtlpAllocDeallocQueryBuffer
 *     RtlpCallQueryRegistryRoutine
 *     RtlpGetRegistryHandle
 *     ZwDeleteValueKey
 *     ZwEnumerateValueKey
 */

__int64 __fastcall RtlpQueryRegistryValues(
        int a1,
        const WCHAR *a2,
        PRTL_QUERY_REGISTRY_TABLE a3,
        __int64 a4,
        PVOID Environment,
        char a6)
{
  __int64 v6; // rsi
  __int64 result; // rax
  int v11; // r13d
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rdi
  NTSTATUS v14; // ebx
  ULONG Length; // r14d
  ULONG *p_Flags; // r12
  const WCHAR *Name; // rdx
  int v18; // esi
  int v19; // eax
  int v20; // eax
  int v21; // r14d
  ULONG i; // esi
  unsigned __int16 *v23; // rax
  unsigned __int16 *v24; // rax
  int v25; // eax
  unsigned int v26; // [rsp+48h] [rbp-59h] BYREF
  ULONG ResultLength; // [rsp+4Ch] [rbp-55h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-51h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-49h] BYREF
  ULONG v30[2]; // [rsp+60h] [rbp-41h]
  HANDLE Handle; // [rsp+68h] [rbp-39h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-31h] BYREF
  _UNICODE_STRING v33; // [rsp+80h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-11h] BYREF

  v6 = a4;
  result = RtlpGetRegistryHandle(a1, a2, 0, &Handle);
  v26 = result;
  if ( (int)result >= 0 )
  {
    v11 = a1 & 0x40000000;
    if ( v11 )
    {
      *(_QWORD *)&v33.Length = 0LL;
      v33.Buffer = 0LL;
    }
    else
    {
      RtlInitUnicodeString(&v33, a2);
    }
    RegionSize = 4096LL;
    v12 = (unsigned __int16 *)RtlpAllocDeallocQueryBuffer(&RegionSize, 0LL, 0LL, (NTSTATUS *)&v26);
    v13 = v12;
    if ( v12 )
    {
      v14 = v26;
      *((_DWORD *)v12 + 2) = 0;
      Length = RegionSize - 2;
      *(_QWORD *)v30 = RegionSize - 2;
      KeyHandle = Handle;
LABEL_6:
      p_Flags = &a3->Flags;
      if ( a3->QueryRoutine || (*(_BYTE *)p_Flags & 0x21) != 0 )
      {
        if ( (*(_BYTE *)p_Flags & 0x20) == 0 || a3->Name && (*(_BYTE *)p_Flags & 1) == 0 && !a3->QueryRoutine )
        {
          if ( (*(_BYTE *)p_Flags & 3) != 0 && KeyHandle != Handle )
          {
            NtClose(KeyHandle);
            KeyHandle = Handle;
          }
          Name = a3->Name;
          if ( (*(_BYTE *)p_Flags & 1) == 0 )
          {
            if ( Name )
            {
              RtlInitUnicodeString(&DestinationString, Name);
              v18 = 0;
              while ( 1 )
              {
                v19 = v18++;
                if ( v19 > 4 )
                {
                  DbgPrint("RtlpQueryRegistryValues: Miscomputed buffer size at line %d\n", 1276);
                  goto LABEL_29;
                }
                v14 = NtQueryValueKey(
                        KeyHandle,
                        &DestinationString,
                        KeyValueFullInformation,
                        v13,
                        Length,
                        &ResultLength);
                if ( v14 == STATUS_BUFFER_OVERFLOW )
                {
                  v14 = STATUS_BUFFER_TOO_SMALL;
                }
                v26 = v14;
                if ( v14 < 0 )
                {
                  if ( v14 == STATUS_OBJECT_NAME_NOT_FOUND )
                  {
                    *((_DWORD *)v13 + 1) = 0;
                    *((_DWORD *)v13 + 3) = 0;
                    ResultLength = Length;
                    v14 = RtlpCallQueryRegistryRoutine(KeyHandle, (__int64)a3, v13, &ResultLength, a4, Environment, a6);
                    v26 = v14;
                  }
                  if ( v14 != STATUS_BUFFER_TOO_SMALL )
                  {
                    goto LABEL_26;
                  }
                }
                else
                {
                  if ( *((_DWORD *)v13 + 1) == 7 )
                  {
                    *(unsigned __int16 *)((char *)v13 + ResultLength) = 0;
                    *((_DWORD *)v13 + 3) += 2;
                  }
                  ResultLength = Length;
                  v20 = RtlpCallQueryRegistryRoutine(KeyHandle, (__int64)a3, v13, &ResultLength, a4, Environment, a6);
                  v26 = v20;
                  v14 = v20;
                  if ( v20 != -1073741789 )
                  {
                    if ( v20 < 0 )
                    {
                      goto LABEL_29;
                    }
                    if ( (*(_BYTE *)p_Flags & 0x40) != 0 )
                    {
                      ZwDeleteValueKey(KeyHandle, &DestinationString);
                    }
LABEL_26:
                    v6 = a4;
LABEL_27:
                    if ( v14 >= 0 )
                    {
                      ++a3;
                      goto LABEL_6;
                    }
                    goto LABEL_29;
                  }
                }
                RegionSize = ResultLength + 10LL;
                v23 = (unsigned __int16 *)RtlpAllocDeallocQueryBuffer(&RegionSize, v13, RegionSize, (NTSTATUS *)&v26);
                v14 = v26;
                v13 = v23;
                if ( !v23 )
                {
                  goto LABEL_29;
                }
                *((_DWORD *)v23 + 2) = 0;
                Length = RegionSize - 2;
                *(_QWORD *)v30 = RegionSize - 2;
              }
            }
            if ( (*(_BYTE *)p_Flags & 8) != 0 )
            {
              v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, PVOID))a3->QueryRoutine)(
                      0LL,
                      0LL,
                      0LL,
                      0LL,
                      v6,
                      a3->EntryContext);
              goto LABEL_27;
            }
            goto LABEL_43;
          }
          if ( Name )
          {
            RtlInitUnicodeString(&v33, Name);
            ObjectAttributes.RootDirectory = Handle;
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &v33;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v14 = NtOpenKey(&KeyHandle, 0x2000000u, &ObjectAttributes);
            if ( v14 < 0 )
            {
              goto LABEL_29;
            }
            if ( !a3->QueryRoutine )
            {
              goto LABEL_27;
            }
LABEL_43:
            v21 = 0;
            for ( i = 0; ; ++i )
            {
              v14 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, v13, v30[0], &ResultLength);
              if ( v14 == STATUS_BUFFER_OVERFLOW )
              {
                v14 = STATUS_BUFFER_TOO_SMALL;
              }
              v26 = v14;
              if ( v14 == STATUS_NO_MORE_ENTRIES )
              {
                break;
              }
              if ( v14 >= 0 )
              {
                ResultLength = v30[0];
                v14 = RtlpCallQueryRegistryRoutine(KeyHandle, (__int64)a3, v13, &ResultLength, a4, Environment, a6);
                v26 = v14;
              }
              if ( v14 == STATUS_BUFFER_TOO_SMALL )
              {
                RegionSize = ResultLength + 10LL;
                v24 = (unsigned __int16 *)RtlpAllocDeallocQueryBuffer(&RegionSize, v13, RegionSize, (NTSTATUS *)&v26);
                v13 = v24;
                if ( !v24 )
                {
                  v14 = v26;
LABEL_50:
                  Length = v30[0];
                  goto LABEL_26;
                }
                *((_DWORD *)v24 + 2) = 0;
                --i;
                *(_QWORD *)v30 = RegionSize - 2;
                v25 = v21++;
                if ( v25 > 4 )
                {
                  DbgPrint("RtlpQueryRegistryValues: Miscomputed buffer size at line %d\n", 1457);
                  v14 = v26;
                  Length = v30[0];
                  goto LABEL_26;
                }
              }
              else
              {
                if ( v14 < 0 )
                {
                  goto LABEL_29;
                }
                v21 = 0;
                if ( (*(_BYTE *)p_Flags & 0x40) != 0 )
                {
                  DestinationString.Buffer = v13 + 10;
                  DestinationString.Length = v13[8];
                  DestinationString.MaximumLength = v13[8];
                  if ( ZwDeleteValueKey(KeyHandle, &DestinationString) >= 0 )
                  {
                    --i;
                  }
                }
              }
            }
            if ( i || (v14 = STATUS_OBJECT_NAME_NOT_FOUND, (*(_BYTE *)p_Flags & 4) == 0) )
            {
              v14 = 0;
            }
            goto LABEL_50;
          }
        }
        v14 = STATUS_INVALID_PARAMETER;
      }
LABEL_29:
      if ( Handle && !v11 )
      {
        NtClose(Handle);
      }
      if ( KeyHandle )
      {
        if ( KeyHandle != Handle )
        {
          NtClose(KeyHandle);
        }
      }
      RtlpAllocDeallocQueryBuffer(0LL, v13, RegionSize, 0LL);
      return (unsigned int)v14;
    }
    else
    {
      if ( !v11 )
      {
        NtClose(Handle);
      }
      return v26;
    }
  }
  return result;
}
