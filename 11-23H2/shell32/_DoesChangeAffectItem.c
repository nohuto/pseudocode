/*
 * XREFs of _DoesChangeAffectItem @ 0x1801E223C
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18069C430 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 * Callees:
 *     _ILIsParent @ 0x180057BD0 (_ILIsParent.c)
 */

bool __fastcall DoesChangeAffectItem(ITEMIDLIST *Src, ITEMIDLIST *pidl2, char a3)
{
  char v3; // bl

  v3 = 0;
  if ( (a3 & 1) != 0 && ILIsParent(Src, pidl2, 0) )
    return 1;
  if ( (a3 & 2) != 0 )
    return ILIsParent(pidl2, Src, 0) != 0;
  return v3;
}
