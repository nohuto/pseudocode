/*
 * XREFs of _winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop$_ResumeCoro$1_::_1_::catch$82
 * Callers:
 *     <none>
 * Callees:
 *     ??$FailureTrace@AEAY0BE@$$CBDJ@DragDropSimulatorTelemetryProvider@@SAXAEAY0BE@$$CBD$$QEAJ@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::SimulateDrop__ResumeCoro_1_::_1_::catch_82(
        wil *a1,
        __int64 a2)
{
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  v4 = *(_QWORD *)(a2 + 56);
  *(_DWORD *)(v4 + 1384) = v3;
  DragDropSimulatorTelemetryProvider::FailureTrace<char const (&)[20],long>(v5, (_DWORD *)(v4 + 1384));
  throw;
}
