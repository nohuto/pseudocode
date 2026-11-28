/*
 * XREFs of ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x180530480
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x180059590 (-Notify@CDetailsContainer@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x180037990 (--$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800DE408 (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$test_watcher@U_tip_ApplyFilterTip@@@tip@@QEAA@XZ @ 0x18027EB2C (--1-$test_watcher@U_tip_ApplyFilterTip@@@tip@@QEAA@XZ.c)
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x180510D30 (-SetInitialSize@CDUISizerElement@@QEAAJH@Z.c)
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z @ 0x180510DA4 (-SetMinSize@CDUISizerElement@@QEAAJH@Z.c)
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_HostingDetailsPaneXamlIslandTest@@@tip@@@tip@@YA?A_PXZ @ 0x180530160 (--$start_and_watch_errors@V-$tip_test@U_tip_HostingDetailsPaneXamlIslandTest@@@tip@@@tip@@YA-A_P.c)
 *     ?DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ @ 0x1805302E4 (-DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ.c)
 *     ??$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180538A78 (--$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?CreateViewAdapter@DetailsPaneHwndHost@@QEAAJPEAUIUnknown@@@Z @ 0x180538C58 (-CreateViewAdapter@DetailsPaneHwndHost@@QEAAJPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDetailsContainer::InitDetailsPaneHWNDHost(struct IUnknown **this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // r14
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  DirectUI::Element **v8; // rsi
  int ViewAdapter; // eax
  int v10; // eax
  int v11; // eax
  struct IUnknown *v12; // rdx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  CDUISizerElement *v15; // rax
  CDUISizerElement *v16; // rbx
  int v17; // eax
  int v18; // eax
  _BYTE v20[48]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v21; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  tip::start_and_watch_errors<tip::tip_test<_tip_HostingDetailsPaneXamlIslandTest>>((struct wil::details::IFailureCallback *)v20);
  v2 = StrToID(L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  v4 = Descendent;
  if ( !Descendent )
  {
    v5 = -2147418113;
    v6 = 2147549183LL;
    v7 = 80LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\detailscontainer.cpp",
      (const char *)v6);
    goto LABEL_23;
  }
  v8 = (DirectUI::Element **)(this + 42);
  ViewAdapter = DirectUI::CreateAndInit<DetailsPaneHwndHost>(Descendent, 0LL);
  v5 = ViewAdapter;
  if ( ViewAdapter < 0 )
  {
    v7 = 83LL;
LABEL_5:
    v6 = (unsigned int)ViewAdapter;
    goto LABEL_6;
  }
  v10 = DirectUI::Element::SetLayoutPos(*v8, -1);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x54,
      (int)"shell\\shell32\\detailscontainer.cpp",
      (const char *)(unsigned int)v10);
  v11 = DirectUI::Element::SetID(*v8, L"detailspane");
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x55,
      (int)"shell\\shell32\\detailscontainer.cpp",
      (const char *)(unsigned int)v11);
  ViewAdapter = DirectUI::Element::Add(v4, *v8);
  v5 = ViewAdapter;
  if ( ViewAdapter < 0 )
  {
    v7 = 89LL;
    goto LABEL_5;
  }
  v12 = this[27];
  if ( !v12 )
  {
    v5 = -2147418113;
    v6 = 2147549183LL;
    v7 = 91LL;
    goto LABEL_6;
  }
  ViewAdapter = DetailsPaneHwndHost::CreateViewAdapter(*v8, v12);
  v5 = ViewAdapter;
  if ( ViewAdapter < 0 )
  {
    v7 = 92LL;
    goto LABEL_5;
  }
  v13 = StrToID(L"DetailsContainerSizer");
  v14 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v13);
  v15 = (CDUISizerElement *)element_cast<CDUISizerElement>((__int64)v14);
  v16 = v15;
  if ( v15 )
  {
    v17 = CDUISizerElement::SetInitialSize(v15, 0x12Eu);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x61,
        (int)"shell\\shell32\\detailscontainer.cpp",
        (const char *)(unsigned int)v17);
    v18 = CDUISizerElement::SetMinSize(v16, 0x12Eu);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x62,
        (int)"shell\\shell32\\detailscontainer.cpp",
        (const char *)(unsigned int)v18);
  }
  CDetailsContainer::DestroyDUIDetailsPane((CDetailsContainer *)this);
  tip::details::test_common_data<1>::complete(v21 + 8);
  v5 = 0;
LABEL_23:
  tip::test_watcher<_tip_ApplyFilterTip>::~test_watcher<_tip_ApplyFilterTip>((__int64)v20);
  return v5;
}
