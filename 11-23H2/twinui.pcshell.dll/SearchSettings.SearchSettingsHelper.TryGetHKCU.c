/*
 * XREFs of ?TryGetHKCU@SearchSettingsHelper@SearchSettings@@CAJPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?DoKeysExistAndCanAccess@SearchSettingsHelper@SearchSettings@@SA_NXZ
 *     ?SetIsIndividualWebSearchProviderEnabled@SearchSettingsHelper@SearchSettings@@SAJQEBG_N@Z
 *     ?SetWebSearchProviderInstalledDate@SearchSettingsHelper@SearchSettings@@SAJQEBGV?$time_point@Uclock@winrt@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@chrono@std@@@Z
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall SearchSettings::SearchSettingsHelper::TryGetHKCU(PHKEY phkResult)
{
  unsigned __int32 v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = RegOpenCurrentUser(0x20019u, phkResult);
  if ( v1 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             684LL,
             (__int64)"shellcommon\\internal\\shell\\inc\\Search\\SearchSettingsHelper.h",
             (const char *)v1);
  }
  else
  {
    return 0LL;
  }
}
