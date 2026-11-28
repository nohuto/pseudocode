/*
 * XREFs of ?_Xlen@?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@AEBAXXZ @ 0x1800B4E34
 * Callers:
 *     ?_Growmap@?$deque@IV?$allocator@I@std@@@std@@AEAAX_K@Z @ 0x1800B4BD0 (-_Growmap@-$deque@IV-$allocator@I@std@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

void __noreturn std::deque<enum cereal::JSONOutputArchive::NodeType>::_Xlen()
{
  std::_Xlength_error("deque<T> too long");
}
