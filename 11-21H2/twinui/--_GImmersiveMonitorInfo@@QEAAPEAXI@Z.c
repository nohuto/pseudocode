/*
 * XREFs of ??_GImmersiveMonitorInfo@@QEAAPEAXI@Z @ 0x180015470
 * Callers:
 *     ??$DPA_DeleteCB@UImmersiveMonitorInfo@@@@YAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180015450 (--$DPA_DeleteCB@UImmersiveMonitorInfo@@@@YAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x180046B98 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

ImmersiveMonitorInfo *__fastcall ImmersiveMonitorInfo::`scalar deleting destructor'(ImmersiveMonitorInfo *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  operator delete(this);
  return this;
}
