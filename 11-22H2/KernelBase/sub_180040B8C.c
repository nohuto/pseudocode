/*
 * XREFs of sub_180040B8C @ 0x180040B8C
 * Callers:
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     sub_180040A60 @ 0x180040A60 (sub_180040A60.c)
 *     sub_180081C20 @ 0x180081C20 (sub_180081C20.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_180040B8C(int a1)
{
  _DWORD *result; // rax

  result = 0LL;
  if ( !byte_180381F88 )
  {
    result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x70uLL);
    if ( result )
      *result = a1;
  }
  return result;
}
