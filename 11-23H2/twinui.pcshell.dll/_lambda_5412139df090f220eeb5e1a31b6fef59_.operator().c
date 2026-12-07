/*
 * XREFs of ??R_lambda_5412139df090f220eeb5e1a31b6fef59_@@QEBA@XZ
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_5412139df090f220eeb5e1a31b6fef59_@@@details@wil@@QEAA@XZ
 *     winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop$_ResumeCoro$1
 * Callees:
 *     ??1OnSimulateDrop@DragDropSimulatorTelemetryProvider@@QEAA@XZ
 *     ??4OnSimulateDrop@DragDropSimulatorTelemetryProvider@@QEAAAEAV01@$$QEAV01@@Z
 *     ?TransferToCurrentThread@OnSimulateDrop@DragDropSimulatorTelemetryProvider@@QEAA?AV12@XZ
 *     __security_check_cookie
 */

void __fastcall _lambda_5412139df090f220eeb5e1a31b6fef59_::operator()(__int64 *a1)
{
  struct wil::details::IFailureCallback *v2; // rax
  volatile signed __int32 *v3[40]; // [rsp+20h] [rbp-158h] BYREF

  v2 = DragDropSimulatorTelemetryProvider::OnSimulateDrop::TransferToCurrentThread(
         a1[1],
         (struct wil::details::IFailureCallback *)v3);
  DragDropSimulatorTelemetryProvider::OnSimulateDrop::operator=(*a1, (__int64)v2);
  DragDropSimulatorTelemetryProvider::OnSimulateDrop::~OnSimulateDrop(v3);
}
