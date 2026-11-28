/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x18035535C
 * Callers:
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a____::_1_::dtor$1 @ 0x1800F9896 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dca200d5c2344c5574b87787_ea_1800F9896.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a____::_1_::dtor$2 @ 0x1800F98A8 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dca200d5c2344c5574b87787_ea_1800F98A8.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911____::_1_::dtor$1 @ 0x180115137 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0de_ea_180115137.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911____::_1_::dtor$2 @ 0x180115143 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0de_ea_180115143.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_325102eee1d98565c0b42945d3bbb5df____::_1_::dtor$1 @ 0x18011527B (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_325102eee1d98565c0b42945_ea_18011527B.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_325102eee1d98565c0b42945d3bbb5df____::_1_::dtor$2 @ 0x180115287 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_325102eee1d98565c0b42945_ea_180115287.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::~Iterator(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)(a1 + 8));
}
