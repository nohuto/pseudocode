/*
 * XREFs of SearchAppExperienceManager_CreateInstance @ 0x18002BD70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UndockDesktopSearchIntegrations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18002C78C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UndockDesktopSearchIntegrations@@@details.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SearchAppExperienceManager_CreateInstance(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, __int64, __int64 *); // rdi
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  IID rclsid; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a2 = 0LL;
  v2 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockDesktopSearchIntegrations>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_UndockDesktopSearchIntegrations>::GetImpl'::`2'::impl,
    a2);
  ppv = 0LL;
  rclsid = GUID_c84471ec_fd16_4832_aa65_7dd197da6f2f;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&rclsid, 0LL, 0x17u, &GUID_18368aef_0ed2_4f7a_94a5_20e6988c5224, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A0,
      (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v6 = ppv;
    v10 = 0LL;
    v7 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v10);
    v8 = v7(v6, a1, &v10);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A3,
        (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)(unsigned int)v8);
    }
    else
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
      v5 = 0;
      *v2 = v10;
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  return v5;
}
