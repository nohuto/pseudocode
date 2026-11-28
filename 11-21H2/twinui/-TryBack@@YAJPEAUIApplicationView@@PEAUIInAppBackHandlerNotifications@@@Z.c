/*
 * XREFs of ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803A02D0
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x18039DA30 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTInAppBackHandler@@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Z @ 0x1803A05E4 (--$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandle.c)
 */

__int64 __fastcall TryBack(
        int (__fastcall ***a1)(struct IApplicationView *, GUID *, __int64 *),
        struct IInAppBackHandlerNotifications *a2)
{
  int (__fastcall **v2)(struct IApplicationView *, GUID *, __int64 *); // rax
  int (__fastcall *v5)(struct IApplicationView *, GUID *, __int64 *); // rbx
  int v6; // eax
  int v7; // ebx
  struct IApplicationView *v9; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v11; // [rsp+50h] [rbp+20h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  struct IInAppBackHandlerNotifications *v13; // [rsp+68h] [rbp+38h] BYREF

  v2 = *a1;
  v12 = 0LL;
  v5 = *v2;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
  if ( v5((struct IApplicationView *)a1, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v12) < 0 )
  {
    v7 = -2147467259;
  }
  else
  {
    v11 = 0LL;
    v13 = a2;
    v9 = (struct IApplicationView *)a1;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler,WinRTInAppBackHandler,IApplicationView * &,IInAppBackHandlerNotifications * &>(
           &v11,
           &v9,
           &v13);
    v7 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7B,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    if ( v7 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\inappbackhandler.cpp",
        (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
  return (unsigned int)v7;
}
