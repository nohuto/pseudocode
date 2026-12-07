/*
 * XREFs of ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z
 *     ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CConflictResolutionDlg::OnInitDialog(CConflictResolutionDlg *this, __int64 a2, __int64 a3)
{
  int Element; // ebx
  __int64 *v5; // rsi
  char IsEnabled; // al
  __int64 v7; // rcx
  HWND Parent; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned __int16 v12; // ax
  __int64 Descendent; // rax
  __int64 v14; // rbx
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  __int64 v17; // rbx
  unsigned __int16 v18; // ax
  __int64 v19; // rax
  __int64 v20; // rbx
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  __int64 v23; // rbx
  unsigned __int16 v24; // ax
  __int64 v25; // rax
  __int64 v26; // rbx
  unsigned __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rbx
  unsigned __int16 v30; // ax
  __int64 v31; // rax
  __int64 v32; // rbx
  unsigned __int16 v33; // ax
  HWND v34; // rcx
  __int64 v36; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v37; // [rsp+38h] [rbp-20h] BYREF

  LOBYTE(a3) = 1;
  Element = DirectUI::HWNDElement::Initialize((__int64)this, *((_QWORD *)this + 32), a3, 0LL, 0LL, (__int64)&v37);
  if ( Element >= 0 )
  {
    v5 = (__int64 *)((char *)this + 264);
    Element = DirectUI::DUIXmlParser::Create((__int64)this + 264, 0LL, 0LL, 0LL, 0LL);
    if ( Element >= 0 )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl);
      v7 = *v5;
      if ( IsEnabled )
      {
        DirectUI::DUIXmlParser::SetRootWindowForTheming(v7, *((_QWORD *)this + 25));
        AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
          (CConflictResolutionDlg *)((char *)this + 408),
          *((HWND *)this + 25));
        Parent = GetParent(*((HWND *)this + 25));
        AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
          (CConflictResolutionDlg *)((char *)this + 408),
          Parent);
        v7 = *v5;
        v9 = 37LL;
      }
      else
      {
        v9 = 22LL;
      }
      Element = DirectUI::DUIXmlParser::SetXMLFromResource(v7, v9, (__int64)g_hinst, &_ImageBase);
      if ( Element >= 0 )
      {
        v10 = *v5;
        v36 = 0LL;
        Element = DirectUI::DUIXmlParser::CreateElement(v10, (__int64)L"main", (__int64)this, 0LL, 0LL, (__int64)&v36);
        if ( Element >= 0 )
        {
          v11 = v36;
          *((_QWORD *)this + 34) = v36;
          v12 = StrToID((__int64)L"elmRegularTiles");
          Descendent = DirectUI::Element::FindDescendent(v11, v12);
          v14 = *((_QWORD *)this + 34);
          *((_QWORD *)this + 35) = Descendent;
          v15 = StrToID((__int64)L"elmSpecialTiles");
          v16 = DirectUI::Element::FindDescendent(v14, v15);
          v17 = *((_QWORD *)this + 34);
          *((_QWORD *)this + 36) = v16;
          v18 = StrToID((__int64)L"chkForAll");
          v19 = DirectUI::Element::FindDescendent(v17, v18);
          v20 = *((_QWORD *)this + 34);
          *((_QWORD *)this + 37) = v19;
          v21 = StrToID((__int64)L"btnSkip");
          v22 = DirectUI::Element::FindDescendent(v20, v21);
          v23 = *((_QWORD *)this + 34);
          *((_QWORD *)this + 38) = v22;
          v24 = StrToID((__int64)L"btnCancel");
          v25 = DirectUI::Element::FindDescendent(v23, v24);
          v26 = *((_QWORD *)this + 34);
          *((_QWORD *)this + 39) = v25;
          v27 = StrToID((__int64)L"lnkResolve");
          v28 = DirectUI::Element::FindDescendent(v26, v27);
          v29 = *((_QWORD *)this + 34);
          *((_QWORD *)this + 40) = v28;
          v30 = StrToID((__int64)L"lnkHelp");
          v31 = DirectUI::Element::FindDescendent(v29, v30);
          v32 = *((_QWORD *)this + 34);
          *((_QWORD *)this + 41) = v31;
          v33 = StrToID((__int64)L"svTiles");
          *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(v32, v33);
          Element = CConflictResolutionDlg::_InitMainUI(this);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
          {
            CConflictResolutionDlg::UpdateMainElementWidth(this);
          }
        }
      }
    }
    DirectUI::Element::EndDefer((__int64)this, v37);
  }
  v34 = (HWND)*((_QWORD *)this + 32);
  if ( Element < 0 )
  {
    EndDialog(v34, Element);
  }
  else
  {
    ShowWindow(v34, 5);
  }
  return 0LL;
}
