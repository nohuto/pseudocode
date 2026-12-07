/*
 * XREFs of ?GetRuntimeClassName@CContactManagerBroker@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall CContactManagerBroker::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::GetRuntimeClassName(
           (Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *)(a1 - 24),
           a2);
}
