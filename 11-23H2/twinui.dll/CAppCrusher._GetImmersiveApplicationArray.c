/*
 * XREFs of ?_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z
 * Callers:
 *     ?CloseAllApps@CAppCrusher@@UEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppCrusher::_GetImmersiveApplicationArray(IUnknown **this, struct IImmersiveApplicationArray **a2)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         this[4],
         (const GUID *const)&SID_ImmersiveApplicationArrayService,
         &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
         &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplicationArray **))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           a2);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
