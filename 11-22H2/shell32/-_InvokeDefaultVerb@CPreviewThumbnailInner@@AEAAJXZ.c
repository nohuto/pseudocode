/*
 * XREFs of ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ @ 0x18050ED60
 * Callers:
 *     ?OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1801CC440 (-OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x180016528 (-_HasSelection@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPreviewThumbnailInner::_InvokeDefaultVerb(IUnknown **this)
{
  HRESULT v2; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( (unsigned int)CPreviewThumbnailInner::_HasSelection((CPreviewThumbnailInner *)this) )
  {
    ppvOut = 0LL;
    v2 = IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 272LL))(ppvOut, 0LL);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  return (unsigned int)v2;
}
