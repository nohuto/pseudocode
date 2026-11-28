/*
 * XREFs of ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z @ 0x18012B9B8
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A7330 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800B5278 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??$SpotlightFlyoutPositionLogging@AEAJAEAJAEAJAEAJAEAJAEAJ_N@DesktopIconLayoutTelemetry@@SAXAEAJ00000$$QEA_N@Z @ 0x180117800 (--$SpotlightFlyoutPositionLogging@AEAJAEAJAEAJAEAJAEAJAEAJ_N@DesktopIconLayoutTelemetry@@SAXAEAJ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging@@@details@wil@@QEAA_NXZ @ 0x18011BB20 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLog.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick@@@details@wil@@QEAA_NXZ @ 0x18011BB9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIcon_ea_18011BB9C.c)
 *     GetSpotlightFlyoutPosition_0 @ 0x18012AAFC (GetSpotlightFlyoutPosition_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix@@@details@wil@@QEAA_NXZ @ 0x18012BFCC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverla.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024EC4C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z @ 0x1805608E0 (-GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::ShowContextMenuForSpotlight(
        CListViewHost *this,
        int a2,
        unsigned int a3,
        const char *a4)
{
  HWND Focus; // rax
  int ItemRect; // eax
  unsigned int v9; // edi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, struct IListControlHost **); // rcx
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  int Host; // eax
  __int64 v16; // rdx
  char v17[8]; // [rsp+40h] [rbp-40h] BYREF
  tagPOINT Points; // [rsp+48h] [rbp-38h] BYREF
  struct IListControlHost *v19[2]; // [rsp+50h] [rbp-30h] BYREF
  struct tagRECT v20; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  if ( (*((_BYTE *)this + 1016) & 0x20) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xB14,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      a4);
  if ( !IsWindowVisible(*((HWND *)this + 107)) )
    return 2147500037LL;
  Focus = GetFocus();
  if ( (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 107), Focus) )
    return 2147500037LL;
  v20 = 0LL;
  ItemRect = CListViewHost::GetItemRect((CListViewHost *)((char *)this + 56), a2, &v20);
  v9 = ItemRect;
  if ( ItemRect < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1A,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)ItemRect);
    return v9;
  }
  *(struct tagRECT *)v19 = v20;
  Points = (tagPOINT)GetSpotlightFlyoutPosition_0((int *)v19);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightFlyoutPositionLogging>::GetImpl'::`2'::impl) )
  {
    v17[0] = 1;
    DesktopIconLayoutTelemetry::SpotlightFlyoutPositionLogging<long &,long &,long &,long &,long &,long &,bool>(
      &v20.top,
      &v20.bottom,
      &v20.left,
      &v20.right,
      (int *)&Points,
      &Points.y,
      v17);
  }
  MapWindowPoints(*((HWND *)this + 107), 0LL, &Points, 1u);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick>::GetImpl'::`2'::impl) )
  {
    v19[0] = 0LL;
    v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IListControlHost **))*((_QWORD *)this + 19);
    if ( v11 )
    {
      v9 = (**v11)(v11, &GUID_b4f7ca20_c339_4a72_beb2_ee06ef8a9b2a, v19);
      if ( (v9 & 0x80000000) == 0 )
      {
        v12 = (*(__int64 (__fastcall **)(struct IListControlHost *, tagPOINT *, _QWORD))(*(_QWORD *)v19[0] + 24LL))(
                v19[0],
                &Points,
                a3);
        v9 = v12;
        if ( v12 < 0 )
        {
          v13 = (unsigned int)v12;
          v14 = 2866LL;
LABEL_17:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v14,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)v13);
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v19);
          return v9;
        }
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v19);
        goto LABEL_24;
      }
    }
    else
    {
      v9 = -2147467259;
    }
    v13 = v9;
    v14 = 2865LL;
    goto LABEL_17;
  }
  v19[0] = 0LL;
  Host = CListViewHost::_GetHost(this, v19);
  v9 = Host;
  if ( Host < 0 )
  {
    v16 = 2871LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)Host);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v19);
    return v9;
  }
  Host = (*(__int64 (__fastcall **)(struct IListControlHost *, tagPOINT *))(*(_QWORD *)v19[0] + 32LL))(v19[0], &Points);
  v9 = Host;
  if ( Host < 0 )
  {
    v16 = 2872LL;
    goto LABEL_22;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v19);
LABEL_24:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::GetImpl'::`2'::impl) )
    *((_BYTE *)this + 1131) = 0;
  return 0LL;
}
