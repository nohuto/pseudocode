/*
 * XREFs of ??1?$stack@IV?$deque@IV?$allocator@I@std@@@std@@@std@@QEAA@XZ @ 0x18027EB20
 * Callers:
 *     _cereal::JSONOutputArchive::JSONOutputArchive_::_1_::dtor$2 @ 0x180185F1F (_cereal--JSONOutputArchive--JSONOutputArchive_--_1_--dtor$2.c)
 *     _cereal::JSONOutputArchive::JSONOutputArchive_::_1_::dtor$3 @ 0x180185F38 (_cereal--JSONOutputArchive--JSONOutputArchive_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::stack<unsigned int>::~stack<unsigned int,std::deque<unsigned int>>(void **a1)
{
  std::deque<enum cereal::JSONOutputArchive::NodeType>::~deque<enum cereal::JSONOutputArchive::NodeType>(a1);
}
