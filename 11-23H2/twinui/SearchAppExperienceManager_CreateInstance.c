/*
 * XREFs of SearchAppExperienceManager_CreateInstance @ 0x180049B50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UndockDesktopSearchIntegrations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18004C610 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UndockDesktopSearchIntegrations@@@details.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SearchAppExperienceManager_CreateInstance(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, __int64, __int64 *); // rdi
  int v8; // eax
  int ppv; // [rsp+20h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v12; // [rsp+38h] [rbp-28h] BYREF
  IID rclsid; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a2 = 0LL;
  v2 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockDesktopSearchIntegrations>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_UndockDesktopSearchIntegrations>::GetImpl'::`2'::impl,
    a2);
  v12 = 0LL;
  rclsid = GUID_c84471ec_fd16_4832_aa65_7dd197da6f2f;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v12);
  v4 = CoCreateInstance(&rclsid, 0LL, 0x17u, &GUID_18368aef_0ed2_4f7a_94a5_20e6988c5224, &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19B,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v4,
      ppv);
  }
  else
  {
    v6 = v12;
    v11 = 0LL;
    v7 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)v12 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    v8 = v7(v6, a1, &v11);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19E,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)(unsigned int)v8,
        ppv);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    }
    else
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
      *v2 = v11;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
      v5 = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v12);
  return v5;
}
