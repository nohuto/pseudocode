/*
 * XREFs of PciFpbGetFirstMemoryRange @ 0x1C0021B18
 * Callers:
 *     PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1C006D828 (PciFpbArbMem_TraceDumpCurrentDecoding.c)
 *     PciFpbPdoGetCurrentResourceList @ 0x1C006EB50 (PciFpbPdoGetCurrentResourceList.c)
 *     PciFpbAddMemoryRange @ 0x1C00704BC (PciFpbAddMemoryRange.c)
 *     PciFpbCopyMemoryRange @ 0x1C0070618 (PciFpbCopyMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x1C00706A8 (PciFpbDeleteMemoryRange.c)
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
