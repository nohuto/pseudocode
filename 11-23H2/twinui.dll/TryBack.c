/*
 * XREFs of ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTInAppBackHandler@@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall TryBack(
        int (__fastcall ***a1)(struct IApplicationView *, GUID *, __int64 *),
        struct IInAppBackHandlerNotifications *a2)
{
  int (__fastcall **v2)(struct IApplicationView *, GUID *, __int64 *); // rax
  int (__fastcall *v5)(struct IApplicationView *, GUID *, __int64 *); // rbx
  int v6; // eax
  int v7; // ebx
  int (__fastcall ***v9)(struct IApplicationView *, GUID *, __int64 *); // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  WinRTInAppBackHandler *v11; // [rsp+50h] [rbp+20h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  struct IInAppBackHandlerNotifications *v13; // [rsp+68h] [rbp+38h] BYREF

  v2 = *a1;
  v12 = 0LL;
  v5 = *v2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  if ( v5((struct IApplicationView *)a1, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v12) < 0 )
  {
    v7 = -2147467259;
  }
  else
  {
    v11 = 0LL;
    v13 = a2;
    v9 = a1;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler,WinRTInAppBackHandler,IApplicationView * &,IInAppBackHandlerNotifications * &>(
           &v11,
           (struct IApplicationView **)&v9,
           &v13);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        123LL,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    if ( v7 >= 0 )
    {
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        14LL,
        (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\inappbackhandler.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  return (unsigned int)v7;
}
