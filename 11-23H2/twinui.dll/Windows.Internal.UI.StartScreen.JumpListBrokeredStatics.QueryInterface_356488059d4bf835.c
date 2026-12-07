/*
 * XREFs of ?QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        Windows::Internal::UI::StartScreen::JumpListBrokeredStatics **a3)
{
  return Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::QueryInterface(
           (Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *)(a1 - 8),
           a2,
           a3);
}
