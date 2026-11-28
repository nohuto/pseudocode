/*
 * XREFs of PciFpbGetFirstMemoryRange @ 0x1C002413C
 * Callers:
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1C0071258 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 *     PciFpbPdoGetCurrentResourceList @ 0x1C00725B0 (PciFpbPdoGetCurrentResourceList.c)
 *     PciFpbAddMemoryRange @ 0x1C00740F8 (PciFpbAddMemoryRange.c)
 *     PciFpbCopyMemoryRange @ 0x1C0074254 (PciFpbCopyMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x1C00742E4 (PciFpbDeleteMemoryRange.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PciFpbGetFirstMemoryRange(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 == a1 )
    result = 0LL;
  *a2 = result;
  return result;
}
