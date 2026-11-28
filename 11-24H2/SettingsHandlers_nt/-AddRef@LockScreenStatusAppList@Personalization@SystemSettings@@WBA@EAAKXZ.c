/*
 * XREFs of ?AddRef@LockScreenStatusAppList@Personalization@SystemSettings@@WBA@EAAKXZ @ 0x18006BB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::AddRef(__int64 a1)
{
  return SystemSettings::WindowsDefender::DefenderProviderList::AddRef((SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 16));
}
