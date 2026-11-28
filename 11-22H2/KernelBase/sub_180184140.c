/*
 * XREFs of sub_180184140 @ 0x180184140
 * Callers:
 *     sub_18002CA70 @ 0x18002CA70 (sub_18002CA70.c)
 * Callees:
 *     sub_18002F4C0 @ 0x18002F4C0 (sub_18002F4C0.c)
 *     sub_18018436C @ 0x18018436C (sub_18018436C.c)
 */

__int64 __fastcall sub_180184140(
        void *a1,
        void *a2,
        char a3,
        __int64 a4,
        _OWORD *a5,
        _DWORD *a6,
        __int64 a7,
        _QWORD *a8,
        __int64 a9)
{
  unsigned int v10; // ebx
  __int64 result; // rax
  int v12; // edi
  __int128 v13; // xmm0
  HANDLE Handle; // [rsp+40h] [rbp-28h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-20h] BYREF

  v10 = 1;
  result = sub_18002F4C0(a4, a1, a2, 0x2000000, 2, a3, &Handle, a9);
  if ( (int)result >= 0 )
  {
    v10 = 0;
    NtClose(Handle);
  }
  else if ( (_DWORD)result != -1073741772 )
  {
    return result;
  }
  WORD1(P[0]) = **(_WORD **)(a4 + 16) + 362;
  P[1] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, WORD1(P[0]));
  if ( !P[1] )
    return 3221225495LL;
  v12 = sub_18018436C(a4, a7, P, v10, a9);
  if ( v12 >= 0 )
  {
    if ( *a6 )
    {
      if ( !v10 )
        *a6 = 0;
    }
    v13 = *(_OWORD *)P;
    *a8 = a5;
    result = 0LL;
    *a5 = v13;
  }
  else
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    return (unsigned int)v12;
  }
  return result;
}
