/*
 * XREFs of ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1805325C0
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z @ 0x180531C44 (-DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x18011E18C (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 *     ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ @ 0x180126F9C (-UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x180533D88 (-_InitMainUI@CConflictResolutionDlg@@AEAAJXZ.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnInitDialog(CConflictResolutionDlg *this)
{
  int inited; // ebx
  DirectUI::DUIXmlParser **v3; // rsi
  char IsEnabled; // al
  DirectUI::DUIXmlParser *v5; // rcx
  HWND Parent; // rax
  unsigned int v7; // edx
  DirectUI::DUIXmlParser *v8; // rcx
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  DirectUI::Element *v24; // rbx
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  DirectUI::Element *v27; // rbx
  unsigned __int16 v28; // ax
  struct DirectUI::Element *v29; // rax
  DirectUI::Element *v30; // rbx
  unsigned __int16 v31; // ax
  HWND v32; // rcx
  struct DirectUI::Element *v34; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v35; // [rsp+38h] [rbp-20h] BYREF

  inited = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 32), 1, 0, 0LL, &v35);
  if ( inited >= 0 )
  {
    v3 = (DirectUI::DUIXmlParser **)((char *)this + 264);
    inited = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)this + 33, 0LL, 0LL, 0LL, 0LL);
    if ( inited >= 0 )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl);
      v5 = *v3;
      if ( IsEnabled )
      {
        DirectUI::DUIXmlParser::SetRootWindowForTheming(v5, *((HWND *)this + 25));
        AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
          (CConflictResolutionDlg *)((char *)this + 408),
          *((HWND *)this + 25));
        Parent = GetParent(*((HWND *)this + 25));
        AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
          (CConflictResolutionDlg *)((char *)this + 408),
          Parent);
        v5 = *v3;
        v7 = 37;
      }
      else
      {
        v7 = 22;
      }
      inited = DirectUI::DUIXmlParser::SetXMLFromResource(v5, v7, g_hinst, (HINSTANCE)&_ImageBase);
      if ( inited >= 0 )
      {
        v8 = *v3;
        v34 = 0LL;
        inited = DirectUI::DUIXmlParser::CreateElement(v8, L"main", this, 0LL, 0LL, &v34);
        if ( inited >= 0 )
        {
          v9 = v34;
          *((_QWORD *)this + 34) = v34;
          v10 = StrToID(L"elmRegularTiles");
          Descendent = DirectUI::Element::FindDescendent(v9, v10);
          v12 = (DirectUI::Element *)*((_QWORD *)this + 34);
          *((_QWORD *)this + 35) = Descendent;
          v13 = StrToID(L"elmSpecialTiles");
          v14 = DirectUI::Element::FindDescendent(v12, v13);
          v15 = (DirectUI::Element *)*((_QWORD *)this + 34);
          *((_QWORD *)this + 36) = v14;
          v16 = StrToID(L"chkForAll");
          v17 = DirectUI::Element::FindDescendent(v15, v16);
          v18 = (DirectUI::Element *)*((_QWORD *)this + 34);
          *((_QWORD *)this + 37) = v17;
          v19 = StrToID(L"btnSkip");
          v20 = DirectUI::Element::FindDescendent(v18, v19);
          v21 = (DirectUI::Element *)*((_QWORD *)this + 34);
          *((_QWORD *)this + 38) = v20;
          v22 = StrToID(L"btnCancel");
          v23 = DirectUI::Element::FindDescendent(v21, v22);
          v24 = (DirectUI::Element *)*((_QWORD *)this + 34);
          *((_QWORD *)this + 39) = v23;
          v25 = StrToID(L"lnkResolve");
          v26 = DirectUI::Element::FindDescendent(v24, v25);
          v27 = (DirectUI::Element *)*((_QWORD *)this + 34);
          *((_QWORD *)this + 40) = v26;
          v28 = StrToID(L"lnkHelp");
          v29 = DirectUI::Element::FindDescendent(v27, v28);
          v30 = (DirectUI::Element *)*((_QWORD *)this + 34);
          *((_QWORD *)this + 41) = v29;
          v31 = StrToID(L"svTiles");
          *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(v30, v31);
          inited = CConflictResolutionDlg::_InitMainUI(this);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
            CConflictResolutionDlg::UpdateMainElementWidth((DirectUI::Element **)this);
        }
      }
    }
    DirectUI::Element::EndDefer(this, v35);
  }
  v32 = (HWND)*((_QWORD *)this + 32);
  if ( inited < 0 )
    EndDialog(v32, inited);
  else
    ShowWindow(v32, 5);
  return 0LL;
}
