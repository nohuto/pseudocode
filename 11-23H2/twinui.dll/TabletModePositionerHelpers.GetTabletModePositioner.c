/*
 * XREFs of ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z
 * Callers:
 *     ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ
 *     _lambda_2af603d0a1e9ddcdda021fedadba6951_::operator()
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall TabletModePositionerHelpers::GetTabletModePositioner(
        IUnknown *punk,
        struct IUnknown *ppvOut,
        struct ITabletModePositioner **a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, _QWORD, GUID *, GUID *, IUnknown **); // rdi
  HRESULT Service; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  IUnknown *punka; // [rsp+58h] [rbp+28h] BYREF
  void *ppvOuta; // [rsp+60h] [rbp+30h] BYREF

  ppvOut->lpVtbl = 0LL;
  ppvOuta = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOuta);
  v5 = IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         &ppvOuta);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = ppvOuta;
    punka = 0LL;
    v8 = *(__int64 (__fastcall **)(void *, _QWORD, GUID *, GUID *, IUnknown **))(*(_QWORD *)ppvOuta + 72LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punka);
    Service = v8(
                v7,
                0LL,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &punka);
    v6 = Service;
    if ( Service >= 0 )
    {
      Service = IUnknown_QueryService(
                  punka,
                  &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                  &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
                  (void **)&ppvOut->lpVtbl);
      v6 = Service;
      if ( Service >= 0 )
      {
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punka);
        v6 = 0;
        goto LABEL_9;
      }
      v10 = 17LL;
    }
    else
    {
      v10 = 16LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"desktop\\internal\\Shell\\inc\\private\\TabletModePositionerHelpers.h",
      (const char *)(unsigned int)Service);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punka);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      13LL,
      (__int64)"desktop\\internal\\Shell\\inc\\private\\TabletModePositionerHelpers.h",
      (const char *)(unsigned int)v5);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOuta);
  return v6;
}
