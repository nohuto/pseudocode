/*
 * XREFs of ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180510E30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1801B7698 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x180510C44 (-GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z.c)
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x180512420 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ @ 0x180512480 (-_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x180513A1C (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x180513D04 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180514024 (-_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x180514510 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CPreviewMetadataInner::OnEvent(IUnknown **this, struct DirectUI::Event *a2)
{
  unsigned __int16 ID; // bx
  CPreviewMetadataInner *v5; // rcx
  unsigned __int16 v6; // bx
  unsigned __int16 v7; // bx
  unsigned int v8; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+34h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItemArray *v11; // [rsp+40h] [rbp-10h] BYREF

  if ( *((_QWORD *)a2 + 1) == CMetadataElement::MetadataInteraction && *((_DWORD *)a2 + 5) == 2 )
  {
    CPreviewMetadataInner::_OnMetadataInteractionEvent(this, *(_QWORD *)a2, *((unsigned int *)a2 + 8));
    goto LABEL_18;
  }
  ppvOut = (void *)DirectUI::Button::Click;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&ppvOut) && *((_DWORD *)a2 + 5) == 2 )
  {
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID == (unsigned __int16)StrToID(L"PreviewSaveMetadata") )
    {
      v5 = (CPreviewMetadataInner *)this;
      if ( this[30] )
      {
        CPreviewMetadataInner::_Persist((CPreviewMetadataInner *)this);
        goto LABEL_18;
      }
LABEL_11:
      CPreviewMetadataInner::_CancelEdits(v5);
      goto LABEL_18;
    }
    v6 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v6 == (unsigned __int16)StrToID(L"PreviewCancelMetadata") )
    {
      v5 = (CPreviewMetadataInner *)this;
      goto LABEL_11;
    }
    v7 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( v7 == (unsigned __int16)StrToID(L"PreviewForceLoadMetadata") )
    {
      CPreviewMetadataInner::_SetItemsShowingMode(this, 2LL);
      CPreviewMetadataInner::_ClearPaneAndSetDefaults((CPreviewMetadataInner *)this);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
      {
        v11 = 0LL;
        if ( (int)GetShellItemArray((struct IFolderView *)ppvOut, &v11, &v9, &v8) >= 0 )
          CPreviewMetadataInner::_QueueUpExtractionWorkItem((CPreviewMetadataInner *)this, v11, v9, v8);
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v11);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    }
  }
LABEL_18:
  DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}
