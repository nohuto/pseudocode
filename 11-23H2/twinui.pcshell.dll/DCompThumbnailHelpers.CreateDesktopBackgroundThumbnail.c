/*
 * XREFs of ?CreateDesktopBackgroundThumbnail@DCompThumbnailHelpers@@YAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUtagRECT@@PEBUtagSIZE@@PEAPEAU3@@Z
 * Callers:
 *     ?_CreateDesktopBackgroundThumbnail@CMultitaskingViewFrameElement@@AEAAJAEBUCRect@Geometry@@PEAPEAUIDCompThumbnail@@@Z
 *     ?CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJK@Z
 *     ?RuntimeClassInitialize@CDropFeedback@@QEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@@Z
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
  HWND Window; // rbx
  __int64 v10; // r8
  int *v11; // r9
  bool v12; // si
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(DCompThumbnailHelpers *, struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, const struct tagSIZE *); // rdi
  DWORD SysColor; // eax
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v20; // [rsp+50h] [rbp-B0h]
  _DWORD v21[4]; // [rsp+58h] [rbp-A8h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-98h] BYREF
  _WORD pvParam[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  Window = 0LL;
  *a5 = 0LL;
  memset_0(pvParam, 0, 0x208uLL);
  SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
  if ( IsPPIEdition() )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_EmptyStageBackgroundImage_SC>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_Hub_EmptyStageBackgroundImage_SC>::GetImpl'::`2'::impl,
      1u,
      v10,
      v11);
    Window = FindWindowExW(0LL, 0LL, L"Windows.UI.Core.CoreWindow", L"PPIEmptyStage");
    v12 = Window != 0LL;
  }
  else
  {
    v12 = 0;
  }
  if ( pvParam[0] && (unsigned int)_o__wcsicmp((__int64)pvParam, (__int64)L"(None)") && !IsPPIEdition() || v12 )
  {
    if ( !Window )
    {
      Window = GetShellWindow();
      if ( !Window )
      {
        v16 = -2147019873;
        v17 = 269LL;
        goto LABEL_18;
      }
    }
    Rect = 0LL;
    GetWindowRect(Window, &Rect);
    v18 = *(_QWORD *)this;
    v21[0] = *(_DWORD *)a3 - Rect.left;
    v21[2] = *((_DWORD *)a3 + 2) - Rect.left;
    v21[3] = *((_DWORD *)a3 + 3) - Rect.top;
    v21[1] = *((_DWORD *)a3 + 1) - Rect.top;
    v16 = (*(__int64 (__fastcall **)(DCompThumbnailHelpers *, struct ISwitchThumbnailFactory *, HWND, _QWORD, const struct tagRECT *, _DWORD *, GUID *, const struct tagSIZE *))(v18 + 64))(
            this,
            a2,
            Window,
            0LL,
            a4,
            v21,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            a5);
    if ( v16 < 0 )
    {
      v17 = 284LL;
      goto LABEL_18;
    }
  }
  else
  {
    if ( a4 )
    {
      v13 = *(_QWORD *)&a4->left;
    }
    else
    {
      LODWORD(v20) = *((_DWORD *)a3 + 2) - *(_DWORD *)a3;
      HIDWORD(v20) = *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
      v13 = v20;
    }
    v14 = *(__int64 (__fastcall **)(DCompThumbnailHelpers *, struct ISwitchThumbnailFactory *, _QWORD, __int64, GUID *, const struct tagSIZE *))(*(_QWORD *)this + 112LL);
    SysColor = GetSysColor(1);
    v16 = v14(this, a2, SysColor, v13, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, a5);
    if ( v16 < 0 )
    {
      v17 = 265LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"desktop\\internal\\shell\\inc\\DCompThumbnailFactory\\DCompThumbnailHelpers.h",
        (const char *)(unsigned int)v16);
    }
  }
  return (unsigned int)v16;
}
