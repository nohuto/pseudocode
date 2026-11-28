/*
 * XREFs of ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x1804D1C14
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x180033C8C (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18003530C (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18002AAB0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix@@@details@wil@@QEAA_NXZ @ 0x180122338 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDi.c)
 *     ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z @ 0x180164ED4 (-DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialogUI::_CompleteSetExpanded(CProgressDialogUI *this, int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  void *v10; // r8
  const wchar_t *v11; // rcx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  void *v18; // r8
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  void *v21; // r8
  CProgressDialogUI *v23; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v24; // [rsp+28h] [rbp-20h] BYREF

  v23 = this;
  v24 = 0;
  DirectUI::Element::StartDefer(this, &v24);
  if ( a2 )
  {
    v4 = StrToID(L"ExpandedProgress");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    DirectUI::Element::SetAlpha(Descendent, 255);
    v6 = StrToID(L"ExpandedProgress");
    v7 = DirectUI::Element::FindDescendent(this, v6);
    DirectUI::Element::SetHeight(v7, *((_DWORD *)this + 108));
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix>::GetImpl'::`2'::impl) )
    {
      v8 = StrToID(L"ExpandedProgress");
      v9 = DirectUI::Element::FindDescendent(this, v8);
      DUI_WalkElements(v9, (int (*)(struct DirectUI::Element *, void *))DUI_MakeTreeAccessibleCB, v10);
      v11 = L"SummaryProgress";
LABEL_6:
      v19 = StrToID(v11);
      v20 = DirectUI::Element::FindDescendent(this, v19);
      DUI_WalkElements(v20, (int (*)(struct DirectUI::Element *, void *))DUI_MakeTreeInaccessibleCB, v21);
    }
  }
  else
  {
    v12 = StrToID(L"SummaryProgress");
    v13 = DirectUI::Element::FindDescendent(this, v12);
    DirectUI::Element::SetAlpha(v13, 255);
    v14 = StrToID(L"SummaryProgress");
    v15 = DirectUI::Element::FindDescendent(this, v14);
    DirectUI::Element::SetHeight(v15, *((_DWORD *)this + 109));
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix>::GetImpl'::`2'::impl) )
    {
      v16 = StrToID(L"SummaryProgress");
      v17 = DirectUI::Element::FindDescendent(this, v16);
      DUI_WalkElements(v17, (int (*)(struct DirectUI::Element *, void *))DUI_MakeTreeAccessibleCB, v18);
      v11 = L"ExpandedProgress";
      goto LABEL_6;
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v23);
  return 0LL;
}
