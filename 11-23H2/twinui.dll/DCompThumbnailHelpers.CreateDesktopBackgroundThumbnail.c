/*
 * XREFs of ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z
 * Callers:
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_EmptyStageBackgroundImage_SC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall DCompThumbnailHelpers::CreateDesktopBackgroundThumbnail(
        DCompThumbnailHelpers *this,
        struct ISwitchThumbnailFactory *a2,
        struct IDCompThumbnail *a3,
        const struct tagRECT *a4,
        const struct tagSIZE *a5)
{
  __int64 v7; // r8
  int *v8; // r9
  HWND Window; // rbx
  bool v10; // di
  __int64 (__fastcall *v11)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, const struct tagSIZE *); // rbx
  DWORD SysColor; // eax
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v17; // [rsp+50h] [rbp-B0h]
  _DWORD v18[4]; // [rsp+58h] [rbp-A8h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-98h] BYREF
  wchar_t pvParam[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  *a5 = 0LL;
  memset_0(pvParam, 0, 0x208uLL);
  SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
  if ( IsPPIEdition() )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_EmptyStageBackgroundImage_SC>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_Hub_EmptyStageBackgroundImage_SC>::GetImpl'::`2'::impl,
      1u,
      v7,
      v8);
    Window = FindWindowExW(0LL, 0LL, L"Windows.UI.Core.CoreWindow", L"PPIEmptyStage");
    v10 = Window != 0LL;
  }
  else
  {
    v10 = 0;
    Window = 0LL;
  }
  if ( pvParam[0] && _wcsicmp(pvParam, L"(None)") && !IsPPIEdition() || v10 )
  {
    if ( !Window )
    {
      Window = GetShellWindow();
      if ( !Window )
      {
        v13 = -2147019873;
        v14 = 269LL;
        goto LABEL_15;
      }
    }
    Rect = 0LL;
    GetWindowRect(Window, &Rect);
    v15 = *(_QWORD *)this;
    v18[0] = *(_DWORD *)a3 - Rect.left;
    v18[2] = *((_DWORD *)a3 + 2) - Rect.left;
    v18[3] = *((_DWORD *)a3 + 3) - Rect.top;
    v18[1] = *((_DWORD *)a3 + 1) - Rect.top;
    v13 = (*(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, HWND, _QWORD, _QWORD, _DWORD *, GUID *, const struct tagSIZE *))(v15 + 64))(
            this,
            0LL,
            Window,
            0LL,
            0LL,
            v18,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            a5);
    if ( v13 < 0 )
    {
      v14 = 284LL;
      goto LABEL_15;
    }
  }
  else
  {
    LODWORD(v17) = *((_DWORD *)a3 + 2) - *(_DWORD *)a3;
    HIDWORD(v17) = *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
    v11 = *(__int64 (__fastcall **)(DCompThumbnailHelpers *, _QWORD, _QWORD, __int64, GUID *, const struct tagSIZE *))(*(_QWORD *)this + 112LL);
    SysColor = GetSysColor(1);
    v13 = v11(this, 0LL, SysColor, v17, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, a5);
    if ( v13 < 0 )
    {
      v14 = 265LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\DCompThumbnailFactory\\inc\\DCompThumbnailHelpers.h",
        (const char *)(unsigned int)v13);
    }
  }
  return (unsigned int)v13;
}
