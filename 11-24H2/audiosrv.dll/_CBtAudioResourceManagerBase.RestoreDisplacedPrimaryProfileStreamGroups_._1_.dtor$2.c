/*
 * XREFs of _CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$forward_list@UDisplacedStreamGroup@@V?$allocator@UDisplacedStreamGroup@@@std@@@std@@QEAA@XZ
 */

void __fastcall CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  std::forward_list<DisplacedStreamGroup>::~forward_list<DisplacedStreamGroup>((SaDeviceParams ***)(a2 + 104));
}
