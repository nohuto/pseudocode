/*
 * XREFs of BaseRegGetKeySemantics @ 0x180047F00
 * Callers:
 *     BaseRegGetUserAndMachineClass @ 0x1800446B4 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x1800461E8 (BaseRegOpenClassKey.c)
 *     BaseRegNotifyClassKey @ 0x18006BF98 (BaseRegNotifyClassKey.c)
 *     EnumTableAddKey @ 0x18006F1C4 (EnumTableAddKey.c)
 *     BaseRegCreateKeyInternal @ 0x1800C3D98 (BaseRegCreateKeyInternal.c)
 *     CreateMultipartUserClassKey @ 0x18014FA08 (CreateMultipartUserClassKey.c)
 * Callees:
 *     wcsrchr_0 @ 0x1800B7368 (wcsrchr_0.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall BaseRegGetKeySemantics(HANDLE KeyHandle, PCUNICODE_STRING Source, int *a3)
{
  ULONG *ResultLength; // rdi
  unsigned int *v4; // r14
  ULONG v5; // ebx
  NTSTATUS Key; // r13d
  unsigned int v10; // ecx
  USHORT Length; // dx
  USHORT v12; // di
  __int16 v13; // ax
  unsigned __int16 v14; // bx
  int v15; // edx
  unsigned int v16; // ecx
  wchar_t *v17; // rax
  int v18; // edx
  unsigned __int16 v20; // bx
  __int64 v21; // rdi
  WCHAR v22; // ax
  unsigned int *v23; // rax
  unsigned int *Heap; // rax
  NTSTATUS v25; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING String2; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING String1; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING v29; // [rsp+60h] [rbp-10h] BYREF

  ResultLength = (ULONG *)(a3 + 3);
  v4 = (unsigned int *)*((_QWORD *)a3 + 2);
  v5 = a3[3] - 2;
  a3[3] = v5;
  if ( !KeyHandle )
  {
    *((_WORD *)v4 + 2) = 0;
    **((_DWORD **)a3 + 2) = 0;
    *ResultLength = 8;
    goto LABEL_6;
  }
  Key = NtQueryKey(KeyHandle, KeyNameInformation, v4, v5, ResultLength);
  v10 = Source->Length + *ResultLength + 4;
  *ResultLength = v10;
  if ( Key != -1073741444 && Key < 0 )
  {
    if ( Key == -2147483643 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      v4 = Heap;
      if ( !Heap )
        return 3221225495LL;
      v25 = NtQueryKey(KeyHandle, KeyNameInformation, Heap, *ResultLength, ResultLength);
      Key = v25;
      if ( v25 == -1073741444 || v25 >= 0 )
        goto LABEL_6;
    }
    if ( v4 != *((unsigned int **)a3 + 2) )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    return (unsigned int)Key;
  }
  if ( **((_DWORD **)a3 + 2) > v5 )
    return 2147483653LL;
  if ( v5 >= v10 )
    goto LABEL_6;
  v23 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v4 = v23;
  if ( !v23 )
    return 3221225495LL;
  memcpy_0(v23 + 1, (const void *)(*((_QWORD *)a3 + 2) + 4LL), **((unsigned int **)a3 + 2));
  *v4 = **((_DWORD **)a3 + 2);
LABEL_6:
  if ( v4 != (unsigned int *)-4LL )
  {
    if ( v4 != *((unsigned int **)a3 + 2) )
      *a3 |= 0x20u;
    *((_QWORD *)a3 + 2) = v4;
    *((_WORD *)v4 + ((unsigned __int64)*v4 >> 1) + 2) = 92;
    *((_WORD *)v4 + (*v4 >> 1) + 3) = 0;
    RtlInitUnicodeStringEx(&DestinationString, (PCWSTR)v4 + 2);
    *v4 = DestinationString.Length;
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
    *v4 = Length;
    *((_WORD *)v4 + ((unsigned __int64)Length >> 1) + 2) = 0;
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
      *a3 |= 4u;
    v13 = *((_WORD *)v4 + 12);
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
        if ( v16 < *v4 )
          *((_WORD *)a3 + 2) = v14 + 1;
        if ( v12 >> 1 == v14 )
        {
          v18 = v15 | 0x10;
          *a3 = v18;
        }
        else
        {
          v17 = wcsrchr_0(&DestinationString.Buffer[v14], 0x5Cu);
          v18 = *a3;
          *((_WORD *)a3 + 4) = v17 - DestinationString.Buffer - v14;
        }
        if ( (v18 & 0x10) == 0 )
        {
          *a3 = v18 | 8;
          *((_WORD *)a3 + 5) = *(_WORD *)v4 - *((_WORD *)a3 + 4) - *((_WORD *)a3 + 3) - 2;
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
    v20 = 15;
    if ( (unsigned __int16)(DestinationString.Length >> 1) <= 0xFu )
      return 0LL;
    while ( 1 )
    {
      v21 = v20;
      v22 = DestinationString.Buffer[v21];
      if ( v22 == 95 )
        break;
      if ( v22 != 92 && ++v20 < (unsigned __int16)(DestinationString.Length >> 1) )
        continue;
      return 0LL;
    }
    RtlInitUnicodeStringEx(&v29, L"_Classes");
    String2.Length = v29.Length;
    String2.Buffer = &DestinationString.Buffer[v21];
    if ( v29.Length > v29.Length - 2 * (unsigned __int64)v20 )
      return 0LL;
    if ( !RtlEqualUnicodeString(&String2, &v29, 1u) )
      return 0LL;
    v14 = v20 + 8;
    if ( !v14 )
      return 0LL;
    *a3 |= 1u;
    v12 = DestinationString.Length;
    goto LABEL_17;
  }
  return 3221225480LL;
}
