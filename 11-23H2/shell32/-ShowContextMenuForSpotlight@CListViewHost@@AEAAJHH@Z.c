/*
 * XREFs of ?ShowContextMenuForSpotlight@CListViewHost@@AEAAJHH@Z @ 0x18012C8E0
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A3EB0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??$SpotlightFlyoutPositionLogging@AEAJAEAJAEAJAEAJAEAJAEAJ_N@DesktopIconLayoutTelemetry@@SAXAEAJ00000$$QEA_N@Z @ 0x1801192CC (--$SpotlightFlyoutPositionLogging@AEAJAEAJAEAJAEAJAEAJAEAJ_N@DesktopIconLayoutTelemetry@@SAXAEAJ.c)
 *     GetSpotlightFlyoutPosition_0 @ 0x18012BB80 (GetSpotlightFlyoutPosition_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix@@@details@wil@@QEAA_NXZ @ 0x18012CE0C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverla.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024EBDC (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z @ 0x180560000 (-GetItemRect@CListViewHost@@UEAAJHPEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::ShowContextMenuForSpotlight(CListViewHost *this, int a2, __int64 a3, const char *a4)
{
  HWND Focus; // rax
  int ItemRect; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  char v14[16]; // [rsp+40h] [rbp+7h] BYREF
  struct tagRECT v15; // [rsp+50h] [rbp+17h] BYREF
  tagPOINT Points; // [rsp+60h] [rbp+27h] BYREF
  __int64 v17; // [rsp+68h] [rbp+2Fh] BYREF
  struct tagRECT v18; // [rsp+70h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  if ( (*((_BYTE *)this + 1016) & 0x20) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xB01,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      a4);
  if ( IsWindowVisible(*((HWND *)this + 107)) )
  {
    Focus = GetFocus();
    if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 107), Focus) )
    {
      v18 = 0LL;
      ItemRect = CListViewHost::GetItemRect((CListViewHost *)((char *)this + 56), a2, &v18);
      v8 = ItemRect;
      if ( ItemRect < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB07,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ItemRect);
        return v8;
      }
      v15 = v18;
      Points = (tagPOINT)GetSpotlightFlyoutPosition_0(&v15.left);
      v14[0] = 1;
      DesktopIconLayoutTelemetry::SpotlightFlyoutPositionLogging<long &,long &,long &,long &,long &,long &,bool>(
        &v18.top,
        &v18.bottom,
        &v18.left,
        &v18.right,
        (int *)&Points,
        &Points.y,
        v14);
      MapWindowPoints(*((HWND *)this + 107), 0LL, &Points, 1u);
      v17 = 0LL;
      v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 19);
      if ( v10 )
      {
        v8 = (**v10)(v10, &GUID_b4f7ca20_c339_4a72_beb2_ee06ef8a9b2a, &v17);
        if ( (v8 & 0x80000000) == 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, tagPOINT *, __int64))(*(_QWORD *)v17 + 24LL))(v17, &Points, 1LL);
          v8 = v11;
          if ( v11 >= 0 )
          {
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightHoverFlyoutOverlapBugFix>::GetImpl'::`2'::impl) )
              *((_BYTE *)this + 1131) = 0;
            v8 = 0;
            goto LABEL_17;
          }
          v12 = (unsigned int)v11;
          v13 = 2841LL;
LABEL_16:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (int)"shell\\shell32\\listviewhost.cpp",
            (const char *)v12);
LABEL_17:
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v17);
          return v8;
        }
      }
      else
      {
        v8 = -2147467259;
      }
      v12 = v8;
      v13 = 2840LL;
      goto LABEL_16;
    }
  }
  return 2147500037LL;
}
