/*
 * XREFs of sub_180179930 @ 0x180179930
 * Callers:
 *     sub_180179A50 @ 0x180179A50 (sub_180179A50.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180179930(int a1, __int64 a2)
{
  _QWORD *result; // rax

  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
  if ( result )
  {
    result[2] = a2;
    result[1] = 0LL;
    *((_DWORD *)result + 6) = a1;
    *((_DWORD *)result + 7) = 0;
    *((_BYTE *)result + 32) = 0;
    *result = NtCurrentTeb()->DbgSsReserved[0];
    NtCurrentTeb()->DbgSsReserved[0] = result;
  }
  return result;
}
