/*
 * XREFs of ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x180081F80
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a___ @ 0x180081C04 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_dca200d5c2344c5574b877877a4db59a___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911___ @ 0x1800A15C8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e3e8e67a7902c6d9660894283b7359e___ @ 0x1800A24B0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_7e3e8e67a7902c6d9660894283b7359e___.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)(a1 + 8) = 0;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10,
      (int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v4);
  return a1;
}
