/*
 * XREFs of ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180034ABC
 * Callers:
 *     ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180034A80 (-OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x18004F4F0 (-Notify@CPreviewMetadataInner@@UEAAJPEBG@Z.c)
 *     ?OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180481690 (-OnFolderChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180481730 (-OnSelectedItemChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ @ 0x180481760 (-OnSelectionChanged@CPreviewMetadataInner@@UEAAJXZ.c)
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x180482B1C (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x1804841B8 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x1804844A0 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18004F440 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x1804812A4 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x1804837F0 (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_IsDifferentSelection@CPreviewMetadataInner@@AEAAHPEAUIShellItemArray@@KK@Z @ 0x180484030 (-_IsDifferentSelection@CPreviewMetadataInner@@AEAAHPEAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x180484D04 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewMetadataInner::_RefreshMetadata(CPreviewMetadataInner *this)
{
  HRESULT ShellItemArray; // esi
  __int64 v3; // r8
  __int64 v5; // rcx
  unsigned int v6; // r12d
  unsigned int v7; // r15d
  int IsDifferentSelection; // eax
  __int64 v9; // rcx
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-2Ch] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-20h] BYREF

  ShellItemArray = 0;
  if ( (unsigned int)IsPreviewPaneVisible(*((struct IUnknown **)this + 27)) )
  {
    if ( *((_QWORD *)this + 32) )
    {
      *((_DWORD *)this + 76) = 1;
      ShellItemArray = -2147467259;
    }
    else
    {
      v5 = *((_QWORD *)this + 40);
      if ( v5
        || (IUnknown_QueryService(
              *((IUnknown **)this + 27),
              &IID_ITrackEvents,
              &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
              (void **)this + 40),
            (v5 = *((_QWORD *)this + 40)) != 0) )
      {
        if ( !*((_DWORD *)this + 84) )
        {
          *((_DWORD *)this + 84) = 1;
          (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
            v5,
            L"PreviewMetadataInner",
            0LL,
            0LL);
        }
      }
      *((_DWORD *)this + 76) = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v5, &PreviewPane_UpdateSelection_Start, v3, 1LL, punk);
      ppvOut = 0LL;
      ShellItemArray = IUnknown_QueryService(
                         *((IUnknown **)this + 27),
                         &IID_IFolderView,
                         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                         &ppvOut);
      if ( ShellItemArray < 0 )
        goto LABEL_19;
      punk[0] = 0LL;
      ShellItemArray = GetShellItemArray((struct IFolderView *)ppvOut, (struct IShellItemArray **)punk, &v11, &v10);
      if ( ShellItemArray >= 0 )
      {
        v6 = v10;
        v7 = v11;
        if ( *((_DWORD *)this + 86)
          || (IsDifferentSelection = CPreviewMetadataInner::_IsDifferentSelection(
                                       this,
                                       (struct IShellItemArray *)punk[0],
                                       v11,
                                       v10),
              (*((_DWORD *)this + 86) = IsDifferentSelection) != 0) )
        {
          CPreviewMetadataInner::_SetItemsShowingMode(this, 0LL);
          IUnknown_Set((IUnknown **)this + 34, punk[0]);
          *((_DWORD *)this + 70) = v6;
          IsDifferentSelection = *((_DWORD *)this + 86);
        }
        *((_DWORD *)this + 71) = v7;
        if ( IsDifferentSelection || !*((_QWORD *)this + 30) )
          CPreviewMetadataInner::_FillPreviewPane(this, (struct IShellItemArray *)punk[0], v7, v6);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)punk);
      if ( ShellItemArray < 0 )
LABEL_19:
        CPreviewMetadataInner::_FillPreviewPane(this, 0LL, 0, 0);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&ppvOut);
    }
    v9 = *((_QWORD *)this + 40);
    if ( v9 && *((_DWORD *)this + 84) )
    {
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v9 + 24LL))(
        v9,
        L"PreviewMetadataInner",
        0LL,
        1LL);
      *((_DWORD *)this + 84) = 0;
    }
    *((_DWORD *)this + 86) = 0;
  }
  return (unsigned int)ShellItemArray;
}
