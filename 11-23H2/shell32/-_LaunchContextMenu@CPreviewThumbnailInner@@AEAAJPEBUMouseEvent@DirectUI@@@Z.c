/*
 * XREFs of ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z @ 0x18050E788
 * Callers:
 *     ?OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801CC8B0 (-OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x18001A3F8 (-_HasSelection@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180642528 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPreviewThumbnailInner::_LaunchContextMenu(IUnknown **this, const struct DirectUI::MouseEvent *a2)
{
  HRESULT MouseEventAbsolutePos; // ebx
  __int64 v4; // rdx
  unsigned int v5; // edi
  struct tagPOINT v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  void *v9; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  MouseEventAbsolutePos = DUI_GetMouseEventAbsolutePos(
                            *(struct DirectUI::Element **)a2,
                            (const struct tagPOINT *)a2 + 4,
                            &v7);
  if ( MouseEventAbsolutePos >= 0 )
  {
    ppvOut = 0LL;
    MouseEventAbsolutePos = IUnknown_QueryService(
                              this[27],
                              &IID_IFolderView,
                              &GUID_000214e3_0000_0000_c000_000000000046,
                              &ppvOut);
    if ( MouseEventAbsolutePos >= 0 )
    {
      v9 = 0LL;
      MouseEventAbsolutePos = IUnknown_QueryService(
                                this[27],
                                &IID_IFolderView,
                                &GUID_0811aebe_0b87_4c54_9e72_548cf649016b,
                                &v9);
      if ( MouseEventAbsolutePos >= 0 )
      {
        if ( (unsigned int)CPreviewThumbnailInner::_HasSelection((CPreviewThumbnailInner *)this) )
        {
          v4 = 1LL;
          v5 = 144;
        }
        else
        {
          v4 = 0LL;
          v5 = 32;
        }
        v8 = 0LL;
        MouseEventAbsolutePos = (*(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)ppvOut + 120LL))(
                                  ppvOut,
                                  v4,
                                  &GUID_000214e4_0000_0000_c000_000000000046,
                                  &v8);
        if ( MouseEventAbsolutePos >= 0 )
          MouseEventAbsolutePos = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, struct tagPOINT))(*(_QWORD *)v9 + 24LL))(
                                    v9,
                                    v8,
                                    v5,
                                    v7);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  return (unsigned int)MouseEventAbsolutePos;
}
