/*
 * XREFs of ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x18006672C
 * Callers:
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x180016C70 (-Notify@CPreviewMetadataInner@@UEAAJPEBG@Z.c)
 *     ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1800666F0 (-OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1801CCC60 (-OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x1805109A0 (-OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180510A40 (-OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x180511D90 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x18051338C (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x180513674 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180016694 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x1805105B4 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180512A18 (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_IsDifferentSelection@CPreviewMetadataInner@@AEAAHPEAUIShellItemArray@@KK@Z @ 0x180513204 (-_IsDifferentSelection@CPreviewMetadataInner@@AEAAHPEAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x180513E80 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewMetadataInner::_RefreshMetadata(CPreviewMetadataInner *this)
{
  HRESULT ShellItemArray; // esi
  __int64 v3; // r8
  _QWORD *v5; // r14
  __int64 v6; // rcx
  unsigned int v7; // r13d
  unsigned int v8; // r12d
  int IsDifferentSelection; // eax
  IUnknown **v10; // [rsp+20h] [rbp-40h]
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-2Ch] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-20h] BYREF

  ShellItemArray = 0;
  if ( IsPreviewPaneVisible(*((struct IUnknown **)this + 27)) )
  {
    v5 = (_QWORD *)((char *)this + 320);
    if ( *((_QWORD *)this + 32) )
    {
      *((_DWORD *)this + 76) = 1;
      ShellItemArray = -2147467259;
    }
    else
    {
      if ( !*v5 )
        IUnknown_QueryService(
          *((IUnknown **)this + 27),
          &IID_ITrackEvents,
          &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
          (void **)this + 40);
      v6 = *v5;
      if ( *v5 && !*((_DWORD *)this + 84) )
      {
        *((_DWORD *)this + 84) = 1;
        (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v6 + 24LL))(
          v6,
          L"PreviewMetadataInner",
          0LL,
          0LL);
      }
      *((_DWORD *)this + 76) = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v10 = punk;
        McGenEventWrite_EtwEventWriteTransfer(v6, &PreviewPane_UpdateSelection_Start, v3, 1LL);
      }
      ppvOut = 0LL;
      ShellItemArray = IUnknown_QueryService(
                         *((IUnknown **)this + 27),
                         &IID_IFolderView,
                         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                         &ppvOut);
      if ( ShellItemArray < 0 )
        goto LABEL_20;
      punk[0] = 0LL;
      ShellItemArray = GetShellItemArray((struct IFolderView *)ppvOut, (struct IShellItemArray **)punk, &v12, &v11);
      if ( ShellItemArray >= 0 )
      {
        v7 = v11;
        v8 = v12;
        if ( *((_DWORD *)this + 86)
          || (IsDifferentSelection = CPreviewMetadataInner::_IsDifferentSelection(
                                       this,
                                       (struct IShellItemArray *)punk[0],
                                       v12,
                                       v11),
              (*((_DWORD *)this + 86) = IsDifferentSelection) != 0) )
        {
          CPreviewMetadataInner::_SetItemsShowingMode(this, 0LL);
          IUnknown_Set((IUnknown **)this + 34, punk[0]);
          *((_DWORD *)this + 70) = v7;
        }
        *((_DWORD *)this + 71) = v8;
        if ( *((_DWORD *)this + 86) || !*((_QWORD *)this + 30) )
          CPreviewMetadataInner::_FillPreviewPane(this, (struct IShellItemArray *)punk[0], v8, v7);
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(punk);
      if ( ShellItemArray < 0 )
LABEL_20:
        CPreviewMetadataInner::_FillPreviewPane(this, 0LL, 0, 0);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    }
    if ( *v5 && *((_DWORD *)this + 84) )
    {
      (*(void (__fastcall **)(_QWORD, const wchar_t *, _QWORD, __int64, IUnknown **))(*(_QWORD *)*v5 + 24LL))(
        *v5,
        L"PreviewMetadataInner",
        0LL,
        1LL,
        v10);
      *((_DWORD *)this + 84) = 0;
    }
    *((_DWORD *)this + 86) = 0;
  }
  return (unsigned int)ShellItemArray;
}
