/*
 * XREFs of ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ
 * Callers:
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z
 *     ?OnContentsChanged@CPreviewTitleAreaInner@@UEAAJXZ
 *     ?OnFolderChanged@CPreviewTitleAreaInner@@UEAAJXZ
 *     ?OnSelectedItemChanged@CPreviewTitleAreaInner@@UEAAJXZ
 *     ?OnSelectionChanged@CPreviewTitleAreaInner@@UEAAJXZ
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_IsDifferentSelection@CPreviewTitleAreaInner@@AEAA_NPEAUIShellItemArray@@KK@Z
 *     ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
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
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-2Ch] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR ppvOut; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &PreviewPane_UpdateSelection_Start, a3, 1u, &ppvOut);
  }
  Service = 0;
  if ( IsPreviewPaneVisible(this[27]) )
  {
    v6 = this + 30;
    if ( !this[30] )
    {
      IUnknown_QueryService(this[27], &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, (void **)this + 30);
    }
    v7 = *v6;
    if ( *v6 && !*((_BYTE *)this + 249) )
    {
      *((_BYTE *)this + 249) = 1;
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
        v7,
        L"PreviewTitleAreaInner",
        0LL,
        0LL);
    }
    ppvOut.Ptr = 0LL;
    Service = IUnknown_QueryService(
                this[27],
                &IID_IFolderView,
                &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                (void **)&ppvOut);
    if ( Service < 0 )
    {
      goto LABEL_18;
    }
    punk = 0LL;
    Service = GetShellItemArray((struct IFolderView *)ppvOut.Ptr, (struct IShellItemArray **)&punk, &v12, &v11);
    if ( Service >= 0 )
    {
      v8 = v11;
      v9 = v12;
      if ( *((_BYTE *)this + 248)
        || (IsDifferentSelection = CPreviewTitleAreaInner::_IsDifferentSelection(
                                     (CPreviewTitleAreaInner *)this,
                                     (struct IShellItemArray *)punk,
                                     v12,
                                     v11),
            (*((_BYTE *)this + 248) = IsDifferentSelection) != 0) )
      {
        IUnknown_Set(this + 33, punk);
        *((_DWORD *)this + 63) = v8;
      }
      *((_DWORD *)this + 64) = v9;
      if ( *((_BYTE *)this + 248) )
      {
        CPreviewTitleAreaInner::_QueueUpExtractionWorkItem((CPreviewTitleAreaInner *)this, punk, v9, v8);
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&punk);
    if ( Service < 0 )
    {
LABEL_18:
      CPreviewTitleAreaInner::_QueueUpExtractionWorkItem((CPreviewTitleAreaInner *)this, 0LL, 0, 0);
    }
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
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  return (unsigned int)Service;
}
