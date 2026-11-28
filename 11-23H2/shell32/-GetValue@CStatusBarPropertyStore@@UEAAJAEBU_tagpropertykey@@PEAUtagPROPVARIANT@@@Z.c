/*
 * XREFs of ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000C1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18000ADF4 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18000AF58 (-_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18000AFB8 (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801CFFB0 (-_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CStatusBarPropertyStore::GetValue(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 v4; // r8
  CStatusBarPropertyStore *v5; // r9
  struct tagPROPVARIANT *v6; // r11
  __int64 v7; // r8
  CStatusBarPropertyStore *v8; // r9
  struct tagPROPVARIANT *v9; // r11
  __int64 v10; // r8
  CStatusBarPropertyStore *v11; // r9
  struct tagPROPVARIANT *v12; // r11
  __int64 v13; // r8
  CStatusBarPropertyStore *v14; // r9
  struct tagPROPVARIANT *v15; // r11
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // r10d
  __int64 v19; // r11

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( (unsigned int)operator==(a2, &PKEY_StatusBarViewItemCount, a3, this) )
    return (unsigned int)CStatusBarPropertyStore::_GetViewItemCount(v5, v6);
  if ( (unsigned int)operator==(a2, &PKEY_StatusBarSelectedItemCount, v4, v5) )
    return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemCountAndSize(v8, v9);
  if ( (unsigned int)operator==(a2, &PKEY_StatusBarItemAvailability, v7, v8) )
    return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemsAvailability(v11, v12);
  if ( (unsigned int)operator==(a2, &PKEY_StatusBarStorageProviderError, v10, v11) )
    return (unsigned int)CStatusBarPropertyStore::_GetFolderStorageProviderError(v14, v15);
  if ( !(unsigned int)operator==(a2, &PKEY_Sync_LastSyncedMessage, v13, v14)
    && !(unsigned int)operator==(a2, &PKEY_Sync_GlobalActivityMessage, v16, v17)
    || !*(_QWORD *)(v17 + 48)
    || !*(_DWORD *)(v17 + 56) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, __int64))(**(_QWORD **)(v17 + 24) + 40LL))(
                           *(_QWORD *)(v17 + 24),
                           a2,
                           v19);
  }
  return v18;
}
