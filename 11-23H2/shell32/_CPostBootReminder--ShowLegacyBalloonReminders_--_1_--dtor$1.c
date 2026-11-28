/*
 * XREFs of _CPostBootReminder::ShowLegacyBalloonReminders_::_1_::dtor$1 @ 0x180185692
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPostBootReminder::ShowLegacyBalloonReminders_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(a2 + 48);
}
