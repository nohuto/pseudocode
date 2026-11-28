/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x1800B6B08
 * Callers:
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a____::_1_::dtor$1 @ 0x1800DC242 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a____-.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a____::_1_::dtor$2 @ 0x1800DC254 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dca200d5c2344c5574b87787_ea_1800DC254.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e3e8e67a7902c6d9660894283b7359e____::_1_::dtor$2 @ 0x1800DE5CA (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_7e3e8e67a7902c6d96608942_ea_1800DE5CA.c)
 *     _CPenWorkspaceExperienceManager::OnEventQueued_::_1_::dtor$38 @ 0x180221E40 (_CPenWorkspaceExperienceManager--OnEventQueued_--_1_--dtor$38.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x1802BA6C4 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::~Iterator(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)(a1 + 8));
}
