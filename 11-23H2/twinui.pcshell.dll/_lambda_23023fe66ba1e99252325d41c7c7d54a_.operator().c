/*
 * XREFs of _lambda_23023fe66ba1e99252325d41c7c7d54a_::operator()
 * Callers:
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z
 * Callees:
 *     ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSurfaceHubWithWin32VtcEnabled@@YA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
bool __fastcall lambda_23023fe66ba1e99252325d41c7c7d54a_::operator()(TabletModePositioner **a1, __int64 a2)
{
  TabletModePositioner *v4; // rbx
  bool v5; // bl
  int v7; // [rsp+50h] [rbp+18h] BYREF
  void *v8; // [rsp+58h] [rbp+20h] BYREF

  if ( IsSurfaceHubWithWin32VtcEnabled() )
  {
    v7 = 0;
    v8 = 0LL;
    v4 = *a1;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v8);
    if ( (int)TabletModePositioner::InitLayoutOperationHelper(
                v4,
                &CLSID_PPIWin32VtcLayoutOperation,
                &GUID_7f4d2785_4b93_429e_9250_0e9670706fba,
                &v8) >= 0
      && (*(int (__fastcall **)(void *, __int64, __int64, int *))(*(_QWORD *)v8 + 56LL))(v8, a2, 1LL, &v7) >= 0 )
    {
      v5 = v7 != 0;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v8);
      return v5;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v8);
  }
  return 0;
}
