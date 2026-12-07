/*
 * XREFs of HalpMcEnumerateAndSetPatchConfig
 * Callers:
 *     HalpMcEnumerateAndSetPatchConfig
 *     HalpMcPatchConfiguration
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpMcEnumerateAndSetPatchConfig
 *     memset
 *     MmGetSystemRoutineAddress
 *     RtlInitUnicodeString
 *     RtlStringCbCopyNW
 *     wcstoul
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 *     ZwQueryKey
 */

__int64 __fastcall HalpMcEnumerateAndSetPatchConfig(void *a1, __int64 a2, int a3)
{
  HANDLE v3; // rbx
  wchar_t *v4; // r14
  _DWORD *Pool2; // rsi
  PVOID v6; // rdi
  NTSTATUS v8; // ebx
  unsigned int v9; // r15d
  NTSTATUS Key; // eax
  ULONG v11; // r15d
  size_t v12; // rax
  ULONG v13; // r12d
  unsigned int v14; // r15d
  wchar_t *v15; // rax
  NTSTATUS v16; // eax
  __int64 v17; // r15
  int v18; // eax
  unsigned int v19; // eax
  HANDLE v20; // rbx
  PVOID SystemRoutineAddress; // rax
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  ULONG v25; // [rsp+40h] [rbp-C0h]
  __int64 v26; // [rsp+48h] [rbp-B8h]
  HANDLE v27; // [rsp+50h] [rbp-B0h]
  size_t Size; // [rsp+60h] [rbp-A0h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING SystemRoutineName; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v32[14]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v33; // [rsp+130h] [rbp+30h] BYREF
  int v34; // [rsp+138h] [rbp+38h]

  v27 = a1;
  v3 = a1;
  v26 = a2;
  v4 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  Pool2 = 0LL;
  KeyHandle = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  v34 = 0;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( a2 || a3 != 1 )
  {
    v9 = 0;
    while ( 1 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'claH');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'claH');
      if ( !Pool2 )
      {
        v8 = STATUS_NO_MEMORY;
        goto LABEL_49;
      }
      Key = ZwQueryKey(v3, KeyFullInformation, Pool2, NumberOfBytes, (PULONG)&NumberOfBytes);
      ++v9;
      v8 = Key;
      if ( Key != STATUS_BUFFER_TOO_SMALL && Key != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v9 >= 0xA )
      {
        break;
      }
      v3 = v27;
    }
    if ( Key >= 0 )
    {
      v11 = Pool2[5];
      v12 = (unsigned int)(Pool2[6] + 2);
      v25 = v11;
      Size = v12;
      v6 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v12, 'claH');
      if ( v6 )
      {
        v13 = 0;
        LODWORD(NumberOfBytes) = 24;
        if ( v11 )
        {
          while ( 2 )
          {
            v14 = 0;
            do
            {
              if ( v4 )
              {
                ExFreePoolWithTag(v4, 'claH');
              }
              v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'claH');
              v4 = v15;
              if ( !v15 )
              {
                goto LABEL_45;
              }
              v16 = ZwEnumerateKey(v27, v13, KeyBasicInformation, v15, NumberOfBytes, (PULONG)&NumberOfBytes);
              ++v14;
              v8 = v16;
            }
            while ( (v16 == STATUS_BUFFER_TOO_SMALL || v16 == STATUS_BUFFER_OVERFLOW) && v14 < 0xA );
            if ( v16 >= 0 )
            {
              memset(v6, 0, Size);
              v8 = RtlStringCbCopyNW((NTSTRSAFE_PWSTR)v6, Size, v4 + 8, *((unsigned int *)v4 + 3));
              if ( v8 >= 0 )
              {
                if ( !a3 )
                {
                  v33 = 0LL;
                  v34 = 0;
                  LODWORD(v33) = wcstoul((const wchar_t *)v6, 0LL, 16);
                  goto LABEL_26;
                }
                if ( a3 == 1 )
                {
                  v19 = wcstoul((const wchar_t *)v6, 0LL, 16);
                  v17 = v26;
                  *(_DWORD *)(v26 + 8) = v19;
                }
                else
                {
LABEL_26:
                  v17 = v26;
                }
                RtlInitUnicodeString(&DestinationString, (PCWSTR)v6);
                ObjectAttributes.RootDirectory = v27;
                ObjectAttributes.ObjectName = &DestinationString;
                ObjectAttributes.Length = 48;
                ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                if ( KeyHandle )
                {
                  ZwClose(v6);
                  KeyHandle = 0LL;
                }
                v8 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
                if ( v8 >= 0 )
                {
                  if ( !a3 )
                  {
                    v18 = HalpMcEnumerateAndSetPatchConfig(KeyHandle, &v33, 1LL);
                    v8 = v18;
                    goto LABEL_32;
                  }
                  memset(v32, 0, sizeof(v32));
                  v20 = KeyHandle;
                  v32[2] = L"Revision";
                  LODWORD(v32[1]) = 288;
                  v32[3] = v17 + 4;
                  LODWORD(v32[4]) = 0x4000000;
                  SystemRoutineName = 0LL;
                  RtlInitUnicodeString(&SystemRoutineName, L"RtlQueryRegistryValuesEx");
                  SystemRoutineAddress = MmGetSystemRoutineAddress(&SystemRoutineName);
                  if ( !SystemRoutineAddress )
                  {
                    SystemRoutineAddress = RtlQueryRegistryValues;
                  }
                  v8 = ((__int64 (__fastcall *)(__int64, HANDLE, _QWORD *, _QWORD, _QWORD))SystemRoutineAddress)(
                         0x40000000LL,
                         v20,
                         v32,
                         0LL,
                         0LL);
                  if ( v8 >= 0 )
                  {
                    if ( McMicrocodeOperation )
                    {
                      v18 = McMicrocodeOperation(1LL, v17, 12LL);
                      v8 = v18;
                      if ( v18 == -1073741275 )
                      {
                        v8 = 0;
                        goto LABEL_33;
                      }
LABEL_32:
                      if ( v18 >= 0 )
                      {
LABEL_33:
                        if ( ++v13 < v25 )
                        {
                          continue;
                        }
                      }
                    }
                    else
                    {
                      v8 = STATUS_NOT_SUPPORTED;
                    }
                  }
                }
              }
            }
            break;
          }
          ExFreePoolWithTag(v4, 'claH');
        }
      }
      else
      {
LABEL_45:
        v8 = STATUS_NO_MEMORY;
      }
    }
    ExFreePoolWithTag(Pool2, 'claH');
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'claH');
    }
LABEL_49:
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v8;
}
