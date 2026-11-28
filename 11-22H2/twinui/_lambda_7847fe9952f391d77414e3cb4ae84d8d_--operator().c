/*
 * XREFs of _lambda_7847fe9952f391d77414e3cb4ae84d8d_::operator() @ 0x1800C03BC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_7847fe9952f391d77414e3cb4ae84d8d___::_ScopeExitFn__lambda_7847fe9952f391d77414e3cb4ae84d8d___ @ 0x1800C0108 (wil--details--ScopeExitFn__lambda_7847fe9952f391d77414e3cb4ae84d8d___--_ScopeExitFn__lambda_7847.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18005E434 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x180111424 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1801119A4 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x180111AFC (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802D7238 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 */

void __fastcall lambda_7847fe9952f391d77414e3cb4ae84d8d_::operator()(ModalWindowExperienceManager **a1)
{
  int v2; // eax
  unsigned __int8 v3; // cl
  ModalWindowExperienceManager **v4; // rbx
  unsigned __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rcx
  ModalExperienceManagerTelemetry *v8; // rcx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)*a1 + 344LL))(*(_QWORD *)*a1, 0LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7C8,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  v4 = a1 + 2;
  v5 = *(_QWORD *)a1[1];
  if ( v5 )
  {
    v6 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
           ((unsigned __int64)*v4 + 120) & -(__int64)(*v4 != 0LL),
           v5,
           0LL);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7CE,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
  }
  if ( ModalExperienceManagerTelemetry::IsEnabled(v3, v5) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v8, L"ViewCreated handling failed. Dismissing view.");
  }
  v9 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(*v4, *(struct EventRegistrationToken *)a1[3]);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7D1,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
}
