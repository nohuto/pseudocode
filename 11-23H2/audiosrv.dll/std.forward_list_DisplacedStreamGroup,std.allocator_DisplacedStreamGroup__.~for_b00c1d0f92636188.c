/*
 * XREFs of ??1?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _CBtAudioResourceManagerBase::CBtAudioResourceManagerBase_::_1_::dtor$4
 *     _CBtLeAudioResourceManager::RefreshStreamsOnDevice_::_1_::dtor$11
 *     _CBtLeAudioResourceManager::RefreshStreamsOnDevice_::_1_::dtor$12
 * Callees:
 *     ?clear@?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@QEAAXXZ
 */

// attributes: thunk
void __fastcall std::forward_list<DisplacedStreamGroup>::~forward_list<DisplacedStreamGroup>(_QWORD **a1)
{
  std::forward_list<DisplacedStreamGroup>::clear(a1);
}
