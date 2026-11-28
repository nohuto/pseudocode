/*
 * XREFs of ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z @ 0x1803E18B0
 * Callers:
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ @ 0x1803E2088 (-RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x18001E33C (-IsPPIEdition@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_EmptyStageBackgroundImage_SC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803E238C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Hub_EmptyStageBackgroundImage_SC@@@detail.c)
 */

__int64 __fastcall DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
        DCompThumbnailHelpers *this,
        struct ISwitchThumbnailFactory *a2,
        struct IDCompThumbnail *a3,
        const struct tagRECT *a4,
        const struct tagSIZE *a5)
{
  __int64 v7; // rdx
  HWND Window; // rbx
  bool v9; // di
  __int64 (__fastcall *v10)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, const struct tagSIZE *); // rbx
  DWORD SysColor; // eax
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v16; // [rsp+50h] [rbp-B0h]
  _DWORD v17[4]; // [rsp+58h] [rbp-A8h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-98h] BYREF
  wchar_t pvParam[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  *a5 = 0LL;
  memset_0(pvParam, 0, 0x208uLL);
  SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
  if ( IsPPIEdition() )
  {
    LOBYTE(v7) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_EmptyStageBackgroundImage_SC>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_Hub_EmptyStageBackgroundImage_SC>::GetImpl'::`2'::impl,
      v7);
    Window = FindWindowExW(0LL, 0LL, L"Windows.UI.Core.CoreWindow", L"PPIEmptyStage");
    v9 = Window != 0LL;
  }
  else
  {
    v9 = 0;
    Window = 0LL;
  }
  if ( pvParam[0] && _wcsicmp(pvParam, L"(None)") && !IsPPIEdition() || v9 )
  {
    if ( !Window )
    {
      Window = GetShellWindow();
      if ( !Window )
      {
        v12 = -2147019873;
        v13 = 268LL;
        goto LABEL_15;
      }
    }
    Rect = 0LL;
    GetWindowRect(Window, &Rect);
    v14 = *(_QWORD *)this;
    v17[0] = *(_DWORD *)a3 - Rect.left;
    v17[2] = *((_DWORD *)a3 + 2) - Rect.left;
    v17[3] = *((_DWORD *)a3 + 3) - Rect.top;
    v17[1] = *((_DWORD *)a3 + 1) - Rect.top;
    v12 = (*(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, HWND, _QWORD, _QWORD, _DWORD *, GUID *, const struct tagSIZE *))(v14 + 64))(
            this,
            0LL,
            Window,
            0LL,
            0LL,
            v17,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            a5);
    if ( v12 < 0 )
    {
      v13 = 283LL;
      goto LABEL_15;
    }
  }
  else
  {
    LODWORD(v16) = *((_DWORD *)a3 + 2) - *(_DWORD *)a3;
    HIDWORD(v16) = *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
    v10 = *(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, const struct tagSIZE *))(*(_QWORD *)this + 112LL);
    SysColor = GetSysColor(1);
    v12 = v10(this, 0LL, SysColor, v16, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, a5);
    if ( v12 < 0 )
    {
      v13 = 264LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"Shell\\twinui\\DCompThumbnailFactory\\inc\\DCompThumbnailHelpers.h",
        (const char *)(unsigned int)v12);
    }
  }
  return (unsigned int)v12;
}
