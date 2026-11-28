/*
 * XREFs of ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801CFCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x180126534 (-ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ @ 0x180126778 (-UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1801B7B08 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1801DB8D6 (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ??8@YA_NAEBVUID@@0@Z @ 0x1803F4798 (--8@YA_NAEBVUID@@0@Z.c)
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z @ 0x18051447C (--$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z @ 0x18052F31C (--$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z @ 0x18052F85C (-_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x18052F954 (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x18052FFD4 (-_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 */

void __fastcall CStatusBarModuleInner::OnEvent(CStatusBarModuleInner *this, struct DirectUI::Event *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // rbx
  unsigned int v7; // edi
  __int64 v8; // rax
  DirectUI::Element *v9; // rcx
  unsigned __int16 v10; // bx
  __int64 v11; // rdx
  DirectUI::Element *v12; // rcx
  unsigned __int16 v13; // bx
  unsigned __int16 ID; // bx
  __int64 v15; // rax
  _QWORD *v16; // rbx
  enum DEVICE_SCALE_FACTOR v17; // edx
  struct DirectUI::DUIXmlParser *v18; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v4 = (_QWORD *)((char *)a2 + 8);
    if ( (unsigned __int8)operator==((char *)a2 + 8, &CMetadataElement::MetadataInteraction) )
    {
      v6 = *((_QWORD *)a2 + 5);
      v7 = *((_DWORD *)a2 + 8);
      v8 = element_cast<CMetadataElement>(*(_QWORD *)a2);
      CStatusBarModuleInner::_OnMetadataInteractionEvent(this, v8, v7, v6);
    }
    else
    {
      v18 = (struct DirectUI::DUIXmlParser *)DirectUI::Selector::SelectionChange;
      if ( !operator==(v5, (__int64 (__fastcall **)(char *))&v18) || *((_BYTE *)this + 329) )
      {
        v18 = (struct DirectUI::DUIXmlParser *)DirectUI::Button::Click;
        if ( !operator==(v4, (__int64 (__fastcall **)(char *))&v18) )
          goto LABEL_27;
        ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
        if ( ID != (unsigned __int16)StrToID(L"PropertyButton") )
          goto LABEL_27;
        v15 = element_cast<CPropertyButton>(*(_QWORD *)a2);
        CStatusBarModuleInner::_InvokeVerb(this, *(const unsigned __int16 **)(v15 + 208));
        v11 = 8278LL;
      }
      else
      {
        v9 = (DirectUI::Element *)*((_QWORD *)a2 + 5);
        *((_BYTE *)a2 + 16) = 1;
        if ( v9 && (v10 = DirectUI::Element::GetID(v9), v10 == (unsigned __int16)StrToID(L"ViewMode_Details")) )
        {
          CStatusBarModuleInner::_SetViewMode(this, FVM_DETAILS, 16);
          v11 = 8276LL;
        }
        else
        {
          v12 = (DirectUI::Element *)*((_QWORD *)a2 + 5);
          if ( !v12 )
            goto LABEL_27;
          v13 = DirectUI::Element::GetID(v12);
          if ( v13 != (unsigned __int16)StrToID(L"ViewMode_LargeIcons") )
            goto LABEL_27;
          CStatusBarModuleInner::_SetViewMode(this, FVM_THUMBNAIL, 96);
          v11 = 8277LL;
        }
      }
      WinSqmIncrementDWORD(0LL, v11, 1LL);
    }
  }
  else
  {
    if ( *((_DWORD *)a2 + 5) != 4 )
      goto LABEL_27;
    v16 = (_QWORD *)((char *)a2 + 8);
    v18 = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v18) )
    {
      if ( (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)&g_resmgrStatusBarDUI, v17, &v18) >= 0 )
      {
        DirectUI::DUIXmlParser::UpdateSheets(v18, this);
        CStatusBarModuleInner::UpdateThemeOnViewIcons(this);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
          CStatusBarModuleInner::ScaleTextSizeAndBarHeight(this);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
    else
    {
      v18 = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::WindowDpiChanged;
      if ( operator==(v16, (__int64 (__fastcall **)(char *))&v18) )
      {
        CStatusBarModuleInner::UpdateThemeOnViewIcons(this);
      }
      else if ( !(unsigned __int8)operator==(v16, &CHWNDView::TextSizeChangedId) )
      {
        goto LABEL_27;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
        CStatusBarModuleInner::ScaleTextSizeAndBarHeight(this);
    }
  }
LABEL_27:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
