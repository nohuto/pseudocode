/*
 * XREFs of _CBtLeAudioResourceManager::RefreshStreamsOnDevice_::_1_::dtor$12
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@QEAA@XZ
 */

void __fastcall CBtLeAudioResourceManager::RefreshStreamsOnDevice_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  std::forward_list<DisplacedStreamGroup>::~forward_list<DisplacedStreamGroup>((_QWORD **)(a2 + 88));
}
