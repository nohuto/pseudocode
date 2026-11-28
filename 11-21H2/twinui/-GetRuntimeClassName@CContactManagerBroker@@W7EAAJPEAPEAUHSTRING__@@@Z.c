/*
 * XREFs of ?GetRuntimeClassName@CContactManagerBroker@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C0880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactManagerBroker::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::GetRuntimeClassName(
           (Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *)(a1 - 8),
           a2);
}
