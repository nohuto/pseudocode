/*
 * XREFs of ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ @ 0x18003C880
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18003A320 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x18004C7D0 (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx
  _QWORD *result; // rax

  *a2 = 0LL;
  a2[1] = 0LL;
  v2 = qword_180383678;
  if ( qword_180383678 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(qword_180383678 + 8));
    v2 = qword_180383678;
  }
  *a2 = qword_180383670;
  result = a2;
  a2[1] = v2;
  return result;
}
