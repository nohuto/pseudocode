/*
 * XREFs of ?_Buynode0@?$_Tree_buy@KV?$allocator@K@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@XZ
 * Callers:
 *     ??$_Buynode@AEBK@?$_Tree_buy@KV?$allocator@K@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@1@AEBK@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 */

_QWORD *__fastcall std::_Tree_buy<unsigned long>::_Buynode0(_QWORD *a1)
{
  _QWORD *result; // rax

  result = operator new(0x20uLL);
  if ( !result )
  {
    std::_Xbad_alloc();
  }
  *result = *a1;
  result[1] = *a1;
  result[2] = *a1;
  return result;
}
