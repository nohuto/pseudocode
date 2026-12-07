/*
 * XREFs of ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix@@@details@wil@@QEAA_NXZ
 *     ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialogUI::_CompleteSetExpanded(CProgressDialogUI *this, int a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  void *v10; // r8
  const wchar_t *v11; // rcx
  unsigned __int16 v12; // ax
  __int64 v13; // rax
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  void *v18; // r8
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  void *v21; // r8
  CProgressDialogUI *v23; // [rsp+20h] [rbp-28h] BYREF
  int v24; // [rsp+28h] [rbp-20h] BYREF

  v23 = this;
  v24 = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)&v24);
  if ( a2 )
  {
    v4 = StrToID((__int64)L"ExpandedProgress");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
    DirectUI::Element::SetAlpha(Descendent, 255LL);
    v6 = StrToID((__int64)L"ExpandedProgress");
    v7 = DirectUI::Element::FindDescendent((__int64)this, v6);
    DirectUI::Element::SetHeight(v7, *((unsigned int *)this + 108));
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix>::GetImpl'::`2'::impl) )
    {
      v8 = StrToID((__int64)L"ExpandedProgress");
      v9 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v8);
      DUI_WalkElements(v9, (int (*)(struct DirectUI::Element *, void *))DUI_MakeTreeAccessibleCB, v10);
      v11 = L"SummaryProgress";
LABEL_6:
      v19 = StrToID((__int64)v11);
      v20 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v19);
      DUI_WalkElements(v20, (int (*)(struct DirectUI::Element *, void *))DUI_MakeTreeInaccessibleCB, v21);
    }
  }
  else
  {
    v12 = StrToID((__int64)L"SummaryProgress");
    v13 = DirectUI::Element::FindDescendent((__int64)this, v12);
    DirectUI::Element::SetAlpha(v13, 255LL);
    v14 = StrToID((__int64)L"SummaryProgress");
    v15 = DirectUI::Element::FindDescendent((__int64)this, v14);
    DirectUI::Element::SetHeight(v15, *((unsigned int *)this + 109));
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_ProgressDialogNarratorFix>::GetImpl'::`2'::impl) )
    {
      v16 = StrToID((__int64)L"SummaryProgress");
      v17 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v16);
      DUI_WalkElements(v17, (int (*)(struct DirectUI::Element *, void *))DUI_MakeTreeAccessibleCB, v18);
      v11 = L"ExpandedProgress";
      goto LABEL_6;
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v23);
  return 0LL;
}
