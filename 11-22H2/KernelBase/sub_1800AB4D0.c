/*
 * XREFs of sub_1800AB4D0 @ 0x1800AB4D0
 * Callers:
 *     GetTempPathA @ 0x1800AB4C0 (GetTempPathA.c)
 *     GetTempPath2A @ 0x180180B60 (GetTempPath2A.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AB4D0(ULONG a1, __int64 a2, int a3)
{
  __int64 (__fastcall *v5)(_QWORD, PVOID); // rdi
  PVOID Heap; // rax
  int v7; // ebx
  NTSTATUS v9; // ecx
  PVOID v10; // rax
  NTSTATUS v11; // edi
  unsigned __int16 v12; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 v13; // [rsp+22h] [rbp-1Eh]
  PVOID P; // [rsp+28h] [rbp-18h]
  _WORD v15[4]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h]
  ULONG BytesInMultiByteString; // [rsp+70h] [rbp+30h] BYREF

  if ( !a3 )
  {
    v5 = (__int64 (__fastcall *)(_QWORD, PVOID))GetTempPathW;
LABEL_3:
    v13 = 2 * (a1 + 1);
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, v13);
    P = Heap;
    if ( !Heap )
      goto LABEL_15;
    v12 = 2 * v5(((unsigned int)v13 - 2) >> 1, Heap);
    if ( v12 <= (unsigned __int16)(v13 - 2) )
    {
LABEL_5:
      v16 = a2;
      v15[1] = a1 + 1;
      v7 = ((__int64 (__fastcall *)(_WORD *, unsigned __int16 *, _QWORD))off_180380E90)(v15, &v12, 0LL);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( v7 >= 0 )
        return v15[0];
      v9 = v7;
      goto LABEL_16;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v10 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, v12 + 2LL);
    P = v10;
    if ( v10 )
    {
      v12 = 2 * v5(v12 >> 1, v10);
      v11 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, (PWCH)P, v12);
      if ( v11 >= 0 )
      {
        if ( a1 <= BytesInMultiByteString )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          return BytesInMultiByteString + 1;
        }
        goto LABEL_5;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v9 = v11;
    }
    else
    {
LABEL_15:
      v9 = -1073741801;
    }
LABEL_16:
    sub_18002BF60(v9);
    return 0LL;
  }
  if ( a3 == 1 )
  {
    v5 = (__int64 (__fastcall *)(_QWORD, PVOID))GetTempPath2W;
    goto LABEL_3;
  }
  return 0LL;
}
