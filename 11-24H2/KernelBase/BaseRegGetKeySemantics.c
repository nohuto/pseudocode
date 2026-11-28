/*
 * XREFs of BaseRegGetKeySemantics @ 0x180050190
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x180049580 (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x18004AF90 (BaseRegOpenKeyInternal.c)
 *     BaseRegOpenClassKey @ 0x18004F300 (BaseRegOpenClassKey.c)
 *     BaseRegQueryValueInternal @ 0x18004F410 (BaseRegQueryValueInternal.c)
 *     BaseRegGetUserAndMachineClass @ 0x18004F9A0 (BaseRegGetUserAndMachineClass.c)
 *     EnumTableGetNextEnum @ 0x180050F10 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x180051C40 (BaseRegEnumKeyOld.c)
 *     RegSetKeySecurity @ 0x1800880D0 (RegSetKeySecurity.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800A9DCC (BaseRegDeleteKeyExInternal.c)
 *     BaseRegNotifyClassKey @ 0x1800BCE68 (BaseRegNotifyClassKey.c)
 *     CreateMultipartUserClassKey @ 0x180194610 (CreateMultipartUserClassKey.c)
 * Callees:
 *     wcsrchr_0 @ 0x180126D98 (wcsrchr_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall BaseRegGetKeySemantics(HANDLE KeyHandle, PCUNICODE_STRING Source, int *a3)
{
  ULONG *ResultLength; // rdi
  WCHAR *v4; // r12
  ULONG v5; // ebx
  USHORT Length; // dx
  USHORT v10; // bx
  WCHAR v11; // ax
  unsigned __int16 i; // bx
  __int64 v13; // rdi
  WCHAR v14; // ax
  unsigned __int16 v15; // di
  NTSTATUS Key; // r15d
  unsigned int v18; // ecx
  int v19; // edx
  unsigned int v20; // ecx
  wchar_t *v21; // rax
  WCHAR *Heap; // rax
  WCHAR *v23; // rax
  NTSTATUS v24; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING String2; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING String1; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING v28; // [rsp+60h] [rbp-10h] BYREF

  ResultLength = (ULONG *)(a3 + 3);
  v4 = (WCHAR *)*((_QWORD *)a3 + 2);
  v5 = a3[3] - 2;
  a3[3] = v5;
  DestinationString = 0LL;
  if ( KeyHandle )
  {
    Key = NtQueryKey(KeyHandle, KeyNameInformation, v4, v5, ResultLength);
    v18 = Source->Length + *ResultLength + 4;
    *ResultLength = v18;
    if ( Key == -1073741444 || Key >= 0 )
    {
      if ( **((_DWORD **)a3 + 2) > v5 )
        return 2147483653LL;
      if ( v5 >= v18 )
        goto LABEL_3;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
      v4 = Heap;
      if ( Heap )
      {
        memcpy_0(Heap + 2, (const void *)(*((_QWORD *)a3 + 2) + 4LL), **((unsigned int **)a3 + 2));
        *(_DWORD *)v4 = **((_DWORD **)a3 + 2);
        goto LABEL_3;
      }
    }
    else
    {
      if ( Key != -2147483643 )
        goto LABEL_48;
      v23 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
      v4 = v23;
      if ( v23 )
      {
        v24 = NtQueryKey(KeyHandle, KeyNameInformation, v23, *ResultLength, ResultLength);
        Key = v24;
        if ( v24 == -1073741444 || v24 >= 0 )
          goto LABEL_3;
LABEL_48:
        if ( v4 != *((WCHAR **)a3 + 2) )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        return (unsigned int)Key;
      }
    }
    return 3221225495LL;
  }
  v4[2] = 0;
  **((_DWORD **)a3 + 2) = 0;
  *ResultLength = 8;
LABEL_3:
  if ( v4 != (WCHAR *)-4LL )
  {
    if ( v4 != *((WCHAR **)a3 + 2) )
      *a3 |= 0x20u;
    *((_QWORD *)a3 + 2) = v4;
    v4[((unsigned __int64)*(unsigned int *)v4 >> 1) + 2] = 92;
    v4[(*(_DWORD *)v4 >> 1) + 1 + 2] = 0;
    RtlInitUnicodeStringEx(&DestinationString, v4 + 2);
    *(_DWORD *)v4 = DestinationString.Length;
    DestinationString.MaximumLength += Source->Length + 2;
    RtlAppendUnicodeStringToString(&DestinationString, Source);
    Length = DestinationString.Length;
    if ( DestinationString.Length >= 0x2Cu )
    {
      if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] == 92 )
      {
        Length = DestinationString.Length - 2;
        DestinationString.Length -= 2;
      }
      v10 = Length;
      *(_DWORD *)v4 = Length;
      v4[((unsigned __int64)Length >> 1) + 2] = 0;
      if ( ((unsigned __int8)KeyHandle & 2) != 0 )
        *a3 |= 4u;
      v11 = v4[12];
      switch ( v11 )
      {
        case 'u':
LABEL_12:
          String2 = DestinationString;
          String1 = 0LL;
          RtlInitUnicodeStringEx(&String1, L"\\Registry\\User");
          if ( String2.Length > String1.Length )
          {
            String2.Length = String1.Length;
            if ( RtlEqualUnicodeString(&String1, &String2, 1u) )
            {
              for ( i = 15; i < (unsigned __int16)(DestinationString.Length >> 1); ++i )
              {
                v13 = i;
                v14 = DestinationString.Buffer[v13];
                if ( v14 == 95 )
                {
                  v28 = 0LL;
                  RtlInitUnicodeStringEx(&v28, L"_Classes");
                  String2.Length = v28.Length;
                  String2.Buffer = &DestinationString.Buffer[v13];
                  if ( v28.Length <= (unsigned __int64)v28.Length - v13 * 2 )
                  {
                    if ( RtlEqualUnicodeString(&String2, &v28, 1u) )
                    {
                      v15 = i + 8;
                      if ( i != 0xFFF8 )
                      {
                        *a3 |= 1u;
                        v10 = DestinationString.Length;
                        goto LABEL_32;
                      }
                    }
                  }
                  return 0LL;
                }
                if ( v14 == 92 )
                  return 0LL;
              }
            }
          }
          return 0LL;
        case 'M':
          goto LABEL_30;
        case 'U':
          goto LABEL_12;
        case 'm':
LABEL_30:
          DestinationString.Length = 68;
          if ( RtlEqualUnicodeString(&DestinationString, &gMachineClassesName, 1u) )
          {
            *a3 |= 2u;
            v15 = 34;
            DestinationString.Length = v10;
LABEL_32:
            v19 = *a3;
            *((_WORD *)a3 + 2) = v15;
            v20 = (unsigned __int16)(2 * v15);
            *((_WORD *)a3 + 3) = v20;
            if ( v20 < *(_DWORD *)v4 )
              *((_WORD *)a3 + 2) = v15 + 1;
            if ( v10 >> 1 == v15 )
            {
              *a3 = v19 | 0x10;
            }
            else
            {
              v21 = wcsrchr_0(&DestinationString.Buffer[v15], 0x5Cu);
              *((_WORD *)a3 + 4) = v21 - DestinationString.Buffer - v15;
            }
            if ( (*a3 & 0x10) == 0 )
            {
              *a3 |= 8u;
              *((_WORD *)a3 + 5) = *v4 - *((_WORD *)a3 + 4) - *((_WORD *)a3 + 3) - 2;
            }
          }
          break;
      }
    }
    return 0LL;
  }
  return 3221225480LL;
}
