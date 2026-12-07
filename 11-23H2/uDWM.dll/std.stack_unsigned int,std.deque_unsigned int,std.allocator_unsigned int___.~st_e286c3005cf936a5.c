/*
 * XREFs of ??1?$stack@IV?$deque@IV?$allocator@I@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _cereal::JSONOutputArchive::JSONOutputArchive_::_1_::dtor$2
 *     _cereal::JSONOutputArchive::JSONOutputArchive_::_1_::dtor$3
 * Callees:
 *     ??1?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@QEAA@XZ
 */

// attributes: thunk
__int64 __fastcall std::stack<unsigned int>::~stack<unsigned int,std::deque<unsigned int>>(__int64 a1)
{
  return std::deque<enum cereal::JSONOutputArchive::NodeType>::~deque<enum cereal::JSONOutputArchive::NodeType>(a1);
}
