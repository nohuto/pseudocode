/*
 * XREFs of ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        void **a3)
{
  return Windows::Internal::UI::StartScreen::JumpListBrokered::QueryInterface(
           (Windows::Internal::UI::StartScreen::JumpListBrokered *)(a1 - 16),
           a2,
           a3);
}
