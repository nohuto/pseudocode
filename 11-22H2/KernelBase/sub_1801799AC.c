/*
 * XREFs of sub_1801799AC @ 0x1801799AC
 * Callers:
 *     sub_180179A50 @ 0x180179A50 (sub_180179A50.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1801799AC(int a1, int a2, __int64 a3)
{
  _QWORD *result; // rax

  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
  if ( result )
  {
    result[2] = 0LL;
    result[1] = a3;
    *((_DWORD *)result + 6) = a1;
    *((_DWORD *)result + 7) = a2;
    *((_BYTE *)result + 32) = 0;
    *result = NtCurrentTeb()->DbgSsReserved[0];
    NtCurrentTeb()->DbgSsReserved[0] = result;
  }
  return result;
}
