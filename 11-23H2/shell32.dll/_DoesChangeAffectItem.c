/*
 * XREFs of _DoesChangeAffectItem
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 * Callees:
 *     _ILIsParent
 */

bool __fastcall DoesChangeAffectItem(ITEMIDLIST *Src, ITEMIDLIST *pidl2, char a3)
{
  char v3; // bl

  v3 = 0;
  if ( (a3 & 1) != 0 && ILIsParent(Src, pidl2, 0) )
  {
    return 1;
  }
  if ( (a3 & 2) != 0 )
  {
    return ILIsParent(pidl2, Src, 0) != 0;
  }
  return v3;
}
