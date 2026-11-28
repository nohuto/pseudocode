/*
 * XREFs of ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x18008E754
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x18003BF50 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x18008E700 (-Refresh@CQuietHoursManager@@UEAAJXZ.c)
 *     ?SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z @ 0x180357500 (-SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z.c)
 *     ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z @ 0x180357580 (-SetEntryTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetExitTime@CQuietHoursManager@@UEAAJG@Z @ 0x180357600 (-SetExitTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z @ 0x180357680 (-SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x1803576F0 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 * Callees:
 *     ?_CancelTimers@CQuietHoursManager@@AEAAXXZ @ 0x18008E7CC (-_CancelTimers@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ @ 0x18008E8AC (-_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x18035787C (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x1803579A0 (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 */

void __fastcall CQuietHoursManager::_RefreshInternal(CQuietHoursManager *this, char a2)
{
  if ( a2 )
    CQuietHoursManager::_ReadRegistryValues(this);
  if ( !*((_BYTE *)this + 173)
    || (CQuietHoursManager::_UpdateQuietHoursWindow(this), *((_WORD *)this + 96) == *((_WORD *)this + 97)) )
  {
    CQuietHoursManager::_CancelTimers(this);
  }
  else
  {
    CQuietHoursManager::_UpdateTimers(this, 4LL);
  }
  CQuietHoursManager::_EvaluatePolicy(this);
}
