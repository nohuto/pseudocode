/*
 * XREFs of ?AddRef@?$implements@UDragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@Windows@winrt@@Uimmersive_shell_component@7@UIDragDropSimulator@34567@@winrt@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$implements@VTouchGestureComponent@@Uimmersive_shell_component@winrt@@@winrt@@UEAAKXZ
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent,winrt::immersive_shell_component,winrt::Windows::Internal::Shell::DragDropSimulator::IDragDropSimulator>::AddRef(
        __int64 a1)
{
  return winrt::implements<TouchGestureComponent,winrt::immersive_shell_component>::AddRef(a1 - 8);
}
