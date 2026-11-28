/*
 * XREFs of _lambda_20927cf183b1e0b40e5d23070d60fd61_::operator() @ 0x1800B6CB0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_20927cf183b1e0b40e5d23070d60fd61___::_ScopeExitFn__lambda_20927cf183b1e0b40e5d23070d60fd61___ @ 0x1800B6BD0 (wil--details--ScopeExitFn__lambda_20927cf183b1e0b40e5d23070d60fd61___--_ScopeExitFn__lambda_2092.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002E944 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x1800EBC26 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802B8648 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802BD214 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802BEC34 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

void __fastcall lambda_20927cf183b1e0b40e5d23070d60fd61_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned __int8 v3; // cl
  unsigned __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // rcx
  ModalExperienceManagerTelemetry *v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)**a1 + 344LL))(**a1, 0LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x780,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  v4 = *a1[1];
  if ( v4 )
  {
    v5 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
           (unsigned __int64)(a1[2] + 15) & -(__int64)(a1[2] != 0LL),
           v4,
           0LL);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x786,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
  }
  if ( ModalExperienceManagerTelemetry::IsEnabled(v3, v4) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v6,
      _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v7, L"ViewCreated handling failed. Dismissing view.");
  }
  v8 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
         (ModalWindowExperienceManager *)a1[2],
         *(struct EventRegistrationToken *)a1[3]);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x789,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
}
