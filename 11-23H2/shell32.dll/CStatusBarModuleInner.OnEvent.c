/*
 * XREFs of ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z
 *     ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z
 *     ??8@YA_NAEBVUID@@0@Z
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z
 *     ?_SetViewMode@CStatusBarModuleInner@@AEAAXW4FOLDERVIEWMODE@@H@Z
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ
 */

void __fastcall CStatusBarModuleInner::OnEvent(IUnknown **this, struct DirectUI::Event *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rcx
  const unsigned __int16 *v6; // rbx
  int v7; // edi
  CMetadataElement *v8; // rax
  __int64 v9; // rcx
  __int16 v10; // bx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int16 v13; // bx
  __int16 ID; // bx
  __int64 v15; // rax
  _QWORD *v16; // rbx
  enum DEVICE_SCALE_FACTOR v17; // edx
  struct DirectUI::DUIXmlParser *v18; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v4 = (_QWORD *)((char *)a2 + 8);
    if ( operator==((_QWORD *)a2 + 1, &CMetadataElement::MetadataInteraction) )
    {
      v6 = (const unsigned __int16 *)*((_QWORD *)a2 + 5);
      v7 = *((_DWORD *)a2 + 8);
      v8 = (CMetadataElement *)element_cast<CMetadataElement>(*(_QWORD *)a2);
      CStatusBarModuleInner::_OnMetadataInteractionEvent((__int64)this, v8, v7, v6);
    }
    else
    {
      v18 = (struct DirectUI::DUIXmlParser *)DirectUI::Selector::SelectionChange;
      if ( !operator==(v5, (__int64 (__fastcall **)(char *))&v18) || *((_BYTE *)this + 329) )
      {
        v18 = (struct DirectUI::DUIXmlParser *)DirectUI::Button::Click;
        if ( !operator==(v4, (__int64 (__fastcall **)(char *))&v18) )
        {
          goto LABEL_27;
        }
        ID = DirectUI::Element::GetID(*(_QWORD *)a2);
        if ( ID != (unsigned __int16)StrToID((__int64)L"PropertyButton") )
        {
          goto LABEL_27;
        }
        v15 = element_cast<CPropertyButton>(*(_QWORD *)a2);
        CStatusBarModuleInner::_InvokeVerb(this, *(const unsigned __int16 **)(v15 + 208));
        v11 = 8278LL;
      }
      else
      {
        v9 = *((_QWORD *)a2 + 5);
        *((_BYTE *)a2 + 16) = 1;
        if ( v9 && (v10 = DirectUI::Element::GetID(v9), v10 == (unsigned __int16)StrToID((__int64)L"ViewMode_Details")) )
        {
          CStatusBarModuleInner::_SetViewMode(this, 4u, 0x10u);
          v11 = 8276LL;
        }
        else
        {
          v12 = *((_QWORD *)a2 + 5);
          if ( !v12 )
          {
            goto LABEL_27;
          }
          v13 = DirectUI::Element::GetID(v12);
          if ( v13 != (unsigned __int16)StrToID((__int64)L"ViewMode_LargeIcons") )
          {
            goto LABEL_27;
          }
          CStatusBarModuleInner::_SetViewMode(this, 5u, 0x60u);
          v11 = 8277LL;
        }
      }
      WinSqmIncrementDWORD(0LL, v11, 1LL);
    }
  }
  else
  {
    if ( *((_DWORD *)a2 + 5) != 4 )
    {
      goto LABEL_27;
    }
    v16 = (_QWORD *)((char *)a2 + 8);
    v18 = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v18) )
    {
      if ( (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)g_resmgrStatusBarDUI, v17, &v18) >= 0 )
      {
        DirectUI::DUIXmlParser::UpdateSheets((__int64)v18, (__int64)this);
        CStatusBarModuleInner::UpdateThemeOnViewIcons((CStatusBarModuleInner *)this);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
        {
          CStatusBarModuleInner::ScaleTextSizeAndBarHeight((CStatusBarModuleInner *)this);
        }
        *((_BYTE *)a2 + 16) = 1;
      }
    }
    else
    {
      v18 = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::WindowDpiChanged;
      if ( operator==(v16, (__int64 (__fastcall **)(char *))&v18) )
      {
        CStatusBarModuleInner::UpdateThemeOnViewIcons((CStatusBarModuleInner *)this);
      }
      else if ( !operator==(v16, &CHWNDView::TextSizeChangedId) )
      {
        goto LABEL_27;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
      {
        CStatusBarModuleInner::ScaleTextSizeAndBarHeight((CStatusBarModuleInner *)this);
      }
    }
  }
LABEL_27:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
