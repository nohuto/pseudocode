/*
 * XREFs of ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x180064F08
 * Callers:
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z @ 0x180016CD0 (-Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z.c)
 *     ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x180064EC0 (-OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x1801CCF50 (-OnSelectionChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x180514D00 (-OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ @ 0x180514D20 (-OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180016694 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x1805105B4 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z @ 0x180516110 (-_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180516290 (-_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewTitleAreaInner::_RefreshMetadata(IUnknown **this, __int64 a2, __int64 a3)
{
  HRESULT Service; // esi
  _QWORD *v6; // r14
  __int64 v7; // rcx
  unsigned int v8; // r12d
  unsigned int v9; // r15d
  bool IsDifferentSelection; // al
  void **v11; // [rsp+20h] [rbp-40h]
  unsigned int v12; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-2Ch] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v11 = ppvOut;
    McGenEventWrite_EtwEventWriteTransfer(this, &PreviewPane_UpdateSelection_Start, a3, 1LL);
  }
  Service = 0;
  if ( IsPreviewPaneVisible(this[27]) )
  {
    v6 = this + 30;
    if ( !this[30] )
      IUnknown_QueryService(this[27], &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, (void **)this + 30);
    v7 = *v6;
    if ( *v6 && !*((_BYTE *)this + 249) )
    {
      *((_BYTE *)this + 249) = 1;
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD, void **))(*(_QWORD *)v7 + 24LL))(
        v7,
        L"PreviewTitleAreaInner",
        0LL,
        0LL,
        v11);
    }
    ppvOut[0] = 0LL;
    Service = IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, ppvOut);
    if ( Service < 0 )
      goto LABEL_18;
    punk = 0LL;
    Service = GetShellItemArray((struct IFolderView *)ppvOut[0], (struct IShellItemArray **)&punk, &v13, &v12);
    if ( Service >= 0 )
    {
      v8 = v12;
      v9 = v13;
      if ( *((_BYTE *)this + 248)
        || (IsDifferentSelection = CPreviewTitleAreaInner::_IsDifferentSelection(
                                     (CPreviewTitleAreaInner *)this,
                                     (struct IShellItemArray *)punk,
                                     v13,
                                     v12),
            (*((_BYTE *)this + 248) = IsDifferentSelection) != 0) )
      {
        IUnknown_Set(this + 33, punk);
        *((_DWORD *)this + 63) = v8;
      }
      *((_DWORD *)this + 64) = v9;
      if ( *((_BYTE *)this + 248) )
        CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(
          (CPreviewTitleAreaInner *)this,
          (struct IShellItemArray *)punk,
          v9,
          v8);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&punk);
    if ( Service < 0 )
LABEL_18:
      CPreviewTitleAreaInner::_QueueUpExtractionWorkItem((CPreviewTitleAreaInner *)this, 0LL, 0, 0);
    if ( *v6
      && *((_BYTE *)this + 249)
      && (*(int (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64))(*(_QWORD *)*v6 + 24LL))(
           *v6,
           L"PreviewTitleAreaInner",
           0LL,
           1LL) >= 0 )
    {
      *((_BYTE *)this + 249) = 0;
    }
    *((_BYTE *)this + 248) = 0;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppvOut);
  }
  return (unsigned int)Service;
}
