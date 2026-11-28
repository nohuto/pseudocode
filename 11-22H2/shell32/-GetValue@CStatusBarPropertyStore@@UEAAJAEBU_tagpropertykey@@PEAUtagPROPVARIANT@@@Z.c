/*
 * XREFs of ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800295A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180025F10 (-_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180025F70 (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18006BA94 (-_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801CFB40 (-_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CStatusBarPropertyStore::GetValue(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  CStatusBarPropertyStore *v4; // r9
  struct tagPROPVARIANT *v5; // r11
  CStatusBarPropertyStore *v6; // r9
  struct tagPROPVARIANT *v7; // r11
  CStatusBarPropertyStore *v8; // r9
  struct tagPROPVARIANT *v9; // r11
  CStatusBarPropertyStore *v10; // r9
  struct tagPROPVARIANT *v11; // r11
  __int64 v12; // r9
  unsigned int v13; // r10d
  __int64 v14; // r11

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( (unsigned int)operator==(a2, &PKEY_StatusBarViewItemCount) )
    return (unsigned int)CStatusBarPropertyStore::_GetViewItemCount(v4, v5);
  if ( (unsigned int)operator==(a2, &PKEY_StatusBarSelectedItemCount) )
    return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemCountAndSize(v6, v7);
  if ( (unsigned int)operator==(a2, &PKEY_StatusBarItemAvailability) )
    return (unsigned int)CStatusBarPropertyStore::_GetSelectedItemsAvailability(v8, v9);
  if ( (unsigned int)operator==(a2, &PKEY_StatusBarStorageProviderError) )
    return (unsigned int)CStatusBarPropertyStore::_GetFolderStorageProviderError(v10, v11);
  if ( !(unsigned int)operator==(a2, &PKEY_Sync_LastSyncedMessage)
    && !(unsigned int)operator==(a2, &PKEY_Sync_GlobalActivityMessage)
    || !*(_QWORD *)(v12 + 48)
    || !*(_DWORD *)(v12 + 56) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, __int64))(**(_QWORD **)(v12 + 24) + 40LL))(
                           *(_QWORD *)(v12 + 24),
                           a2,
                           v14);
  }
  return v13;
}
