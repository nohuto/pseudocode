/*
 * XREFs of ??$_Uninitialized_move@PEAVJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@YAPEAVJsonIterator@@QEAV1@0PEAV1@AEAV?$allocator@VJsonIterator@@@0@@Z @ 0x18014D6C0
 * Callers:
 *     ??$_Emplace_reallocate@AEBVJsonIterator@@@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAAPEAVJsonIterator@@QEAV2@AEBV2@@Z @ 0x18014D590 (--$_Emplace_reallocate@AEBVJsonIterator@@@-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@s.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move<JsonIterator *>(_OWORD *a1, _OWORD *a2, _OWORD *a3)
{
  while ( a1 != a2 )
    *a3++ = *a1++;
  return a3;
}
