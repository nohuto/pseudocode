/*
 * XREFs of ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x180398714
 * Callers:
 *     _lambda_2af603d0a1e9ddcdda021fedadba6951_::operator() @ 0x180063598 (_lambda_2af603d0a1e9ddcdda021fedadba6951_--operator().c)
 *     ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x180398160 (-AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x18039911C (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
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

  ppvOut->__vftable = 0LL;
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
                  (void **)&ppvOut->__vftable);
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
      (void *)v10,
      (int)"desktop\\internal\\Shell\\inc\\private\\TabletModePositionerHelpers.h",
      (const char *)(unsigned int)Service);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punka);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD,
      (int)"desktop\\internal\\Shell\\inc\\private\\TabletModePositionerHelpers.h",
      (const char *)(unsigned int)v5);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOuta);
  return v6;
}
