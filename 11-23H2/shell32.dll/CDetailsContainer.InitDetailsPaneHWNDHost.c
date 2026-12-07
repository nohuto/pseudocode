/*
 * XREFs of ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ
 * Callers:
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z
 * Callees:
 *     ??$CreateAndInit@VDetailsPaneHwndHost@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_HostingDetailsPaneXamlIslandTest@@@tip@@@tip@@YA?A_PXZ
 *     ??1?$test_watcher@U_tip_ApplyFilterTip@@@tip@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?CreateViewAdapter@DetailsPaneHwndHost@@QEAAJPEAUIUnknown@@@Z
 *     ?DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDetailsContainer::InitDetailsPaneHWNDHost(DetailsPaneHwndHost **this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // r14
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 *v8; // rsi
  int ViewAdapter; // eax
  int v10; // eax
  int v11; // eax
  struct IUnknown *v12; // rdx
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  CDUISizerElement *v15; // rax
  CDUISizerElement *v16; // rbx
  int v17; // eax
  int v18; // eax
  _BYTE v20[48]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v21; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  tip::start_and_watch_errors<tip::tip_test<_tip_HostingDetailsPaneXamlIslandTest>>((struct wil::details::IFailureCallback *)v20);
  v2 = StrToID((__int64)L"PreviewContainer");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v2);
  v4 = (__int64)Descendent;
  if ( !Descendent )
  {
    v5 = -2147418113;
    v6 = 2147549183LL;
    v7 = 80LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(retaddr, v7, (__int64)"shell\\shell32\\detailscontainer.cpp", (const char *)v6);
    goto LABEL_23;
  }
  v8 = (__int64 *)(this + 42);
  ViewAdapter = DirectUI::CreateAndInit<DetailsPaneHwndHost>(Descendent, 0LL, this + 42);
  v5 = ViewAdapter;
  if ( ViewAdapter < 0 )
  {
    v7 = 83LL;
LABEL_5:
    v6 = (unsigned int)ViewAdapter;
    goto LABEL_6;
  }
  v10 = DirectUI::Element::SetLayoutPos(*v8, 0xFFFFFFFFLL);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      84LL,
      (__int64)"shell\\shell32\\detailscontainer.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = DirectUI::Element::SetID(*v8, (__int64)L"detailspane");
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      85LL,
      (__int64)"shell\\shell32\\detailscontainer.cpp",
      (const char *)(unsigned int)v11);
  }
  ViewAdapter = DirectUI::Element::Add(v4, *v8);
  v5 = ViewAdapter;
  if ( ViewAdapter < 0 )
  {
    v7 = 89LL;
    goto LABEL_5;
  }
  v12 = (struct IUnknown *)this[27];
  if ( !v12 )
  {
    v5 = -2147418113;
    v6 = 2147549183LL;
    v7 = 91LL;
    goto LABEL_6;
  }
  ViewAdapter = DetailsPaneHwndHost::CreateViewAdapter((DetailsPaneHwndHost *)*v8, v12);
  v5 = ViewAdapter;
  if ( ViewAdapter < 0 )
  {
    v7 = 92LL;
    goto LABEL_5;
  }
  v13 = StrToID((__int64)L"DetailsContainerSizer");
  v14 = DirectUI::Element::FindDescendent((__int64)this, v13);
  v15 = (CDUISizerElement *)element_cast<CDUISizerElement>(v14);
  v16 = v15;
  if ( v15 )
  {
    v17 = CDUISizerElement::SetInitialSize(v15, 0x12Eu);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        97LL,
        (__int64)"shell\\shell32\\detailscontainer.cpp",
        (const char *)(unsigned int)v17);
    }
    v18 = CDUISizerElement::SetMinSize(v16, 0x12Eu);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        98LL,
        (__int64)"shell\\shell32\\detailscontainer.cpp",
        (const char *)(unsigned int)v18);
    }
  }
  CDetailsContainer::DestroyDUIDetailsPane((CDetailsContainer *)this);
  tip::details::test_common_data<1>::complete(v21 + 8);
  v5 = 0;
LABEL_23:
  tip::test_watcher<_tip_ApplyFilterTip>::~test_watcher<_tip_ApplyFilterTip>((__int64)v20);
  return v5;
}
