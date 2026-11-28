/*
 * XREFs of BaseRegGetKeySemantics @ 0x1800318E0
 * Callers:
 *     LocalBaseRegCreateKey @ 0x18002CA70 (LocalBaseRegCreateKey.c)
 *     LocalBaseRegQueryValue @ 0x180030480 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegOpenKey @ 0x180030940 (LocalBaseRegOpenKey.c)
 *     BaseRegNotifyClassKey @ 0x18005D3B8 (BaseRegNotifyClassKey.c)
 *     EnumTableAddKey @ 0x18005D5D8 (EnumTableAddKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x18005DC44 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x18017CC30 (BaseRegOpenClassKey.c)
 *     CreateMultipartUserClassKey @ 0x18017CEAC (CreateMultipartUserClassKey.c)
 * Callees:
 *     wcsrchr_0 @ 0x1800B20E8 (wcsrchr_0.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall BaseRegGetKeySemantics(HANDLE KeyHandle, PCUNICODE_STRING Source, int *a3)
{
  ULONG *ResultLength; // rdi
  WCHAR *v4; // r14
  ULONG v5; // ebx
  NTSTATUS Key; // r12d
  unsigned int v10; // ecx
  USHORT Length; // dx
  USHORT v12; // di
  WCHAR v13; // ax
  unsigned __int16 v14; // bx
  int v15; // edx
  unsigned int v16; // ecx
  wchar_t *v17; // rax
  unsigned __int16 v19; // bx
  __int64 v20; // rdi
  WCHAR v21; // ax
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
  if ( KeyHandle )
  {
    Key = NtQueryKey(KeyHandle, KeyNameInformation, v4, v5, ResultLength);
    v10 = Source->Length + *ResultLength + 4;
    *ResultLength = v10;
    if ( Key == -1073741444 || Key >= 0 )
    {
      if ( **((_DWORD **)a3 + 2) > v5 )
        return 2147483653LL;
      if ( v5 >= v10 )
        goto LABEL_6;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      v4 = Heap;
      if ( Heap )
      {
        memcpy_0(Heap + 2, (const void *)(*((_QWORD *)a3 + 2) + 4LL), **((unsigned int **)a3 + 2));
        *(_DWORD *)v4 = **((_DWORD **)a3 + 2);
        goto LABEL_6;
      }
      return 3221225495LL;
    }
    if ( Key == -2147483643 )
    {
      v23 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      v4 = v23;
      if ( !v23 )
        return 3221225495LL;
      v24 = NtQueryKey(KeyHandle, KeyNameInformation, v23, *ResultLength, ResultLength);
      Key = v24;
      if ( v24 == -1073741444 || v24 >= 0 )
        goto LABEL_6;
    }
    if ( v4 != *((WCHAR **)a3 + 2) )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    return (unsigned int)Key;
  }
  v4[2] = 0;
  **((_DWORD **)a3 + 2) = 0;
  *ResultLength = 8;
LABEL_6:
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
    if ( DestinationString.Length < 0x2Cu )
      return 0LL;
    if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] == 92 )
    {
      Length = DestinationString.Length - 2;
      DestinationString.Length -= 2;
    }
    v12 = Length;
    *(_DWORD *)v4 = Length;
    v4[((unsigned __int64)Length >> 1) + 2] = 0;
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
      *a3 |= 4u;
    v13 = v4[12];
    if ( v13 == 77 )
    {
LABEL_15:
      DestinationString.Length = 68;
      if ( RtlEqualUnicodeString(&DestinationString, &gMachineClassesName, 1u) )
      {
        *a3 |= 2u;
        v14 = 34;
        DestinationString.Length = v12;
LABEL_17:
        v15 = *a3;
        *((_WORD *)a3 + 2) = v14;
        v16 = (unsigned __int16)(2 * v14);
        *((_WORD *)a3 + 3) = v16;
        if ( v16 < *(_DWORD *)v4 )
          *((_WORD *)a3 + 2) = v14 + 1;
        if ( v12 >> 1 == v14 )
        {
          *a3 = v15 | 0x10;
        }
        else
        {
          v17 = wcsrchr_0(&DestinationString.Buffer[v14], 0x5Cu);
          *((_WORD *)a3 + 4) = v17 - DestinationString.Buffer - v14;
        }
        if ( (*a3 & 0x10) == 0 )
        {
          *a3 |= 8u;
          *((_WORD *)a3 + 5) = *v4 - *((_WORD *)a3 + 4) - *((_WORD *)a3 + 3) - 2;
        }
      }
      return 0LL;
    }
    if ( v13 != 85 )
    {
      if ( v13 == 109 )
        goto LABEL_15;
      if ( v13 != 117 )
        return 0LL;
    }
    String2 = DestinationString;
    RtlInitUnicodeStringEx(&String1, L"\\Registry\\User");
    if ( String2.Length <= String1.Length )
      return 0LL;
    String2.Length = String1.Length;
    if ( !RtlEqualUnicodeString(&String1, &String2, 1u) )
      return 0LL;
    v19 = 15;
    if ( (unsigned __int16)(DestinationString.Length >> 1) <= 0xFu )
      return 0LL;
    while ( 1 )
    {
      v20 = v19;
      v21 = DestinationString.Buffer[v20];
      if ( v21 == 95 )
        break;
      if ( v21 != 92 && ++v19 < (unsigned __int16)(DestinationString.Length >> 1) )
        continue;
      return 0LL;
    }
    RtlInitUnicodeStringEx(&v28, L"_Classes");
    String2.Length = v28.Length;
    String2.Buffer = &DestinationString.Buffer[v20];
    if ( v28.Length > (unsigned __int64)v28.Length - v20 * 2 )
      return 0LL;
    if ( !RtlEqualUnicodeString(&String2, &v28, 1u) )
      return 0LL;
    v14 = v19 + 8;
    if ( !v14 )
      return 0LL;
    *a3 |= 1u;
    v12 = DestinationString.Length;
    goto LABEL_17;
  }
  return 3221225480LL;
}
