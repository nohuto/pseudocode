/*
 * XREFs of ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180598F20
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805922BC (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z @ 0x1805982F0 (-_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180598134 (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CBackupLocationManager::_PersistLnk(
        PCWSTR *this,
        struct IShellLinkW *a2,
        const unsigned __int16 *a3,
        LPITEMIDLIST *a4)
{
  int KnownFolderPidl; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  KnownFolderPidl = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                      a2,
                      &GUID_0000010b_0000_0000_c000_000000000046,
                      &v9);
  if ( KnownFolderPidl >= 0 )
  {
    KnownFolderPidl = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v9 + 48LL))(
                        v9,
                        a3,
                        0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( KnownFolderPidl >= 0 )
    {
      KnownFolderPidl = CBackupLocationManager::_CreateKnownFolderPidl(this, a3, a4);
      if ( KnownFolderPidl < 0 )
        return (unsigned int)SHParseDisplayName(a3, 0LL, a4, 0, 0LL);
    }
  }
  return (unsigned int)KnownFolderPidl;
}
