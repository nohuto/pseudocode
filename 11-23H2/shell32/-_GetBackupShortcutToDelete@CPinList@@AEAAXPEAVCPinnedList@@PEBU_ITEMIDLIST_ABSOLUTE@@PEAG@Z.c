/*
 * XREFs of ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180598B70
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180092A00 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805915C4 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x1805945E0 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180596688 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x18000FA50 (SHGetPathFromIDListEx.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x18059158C (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180595238 (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805955B0 (-IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __fastcall CPinList::_GetBackupShortcutToDelete(
        CPinList *this,
        struct CPinnedList *a2,
        ITEMIDLIST *a3,
        unsigned __int16 *a4)
{
  LPWSTR *v6; // rax
  PCWSTR *v7; // rbx
  WCHAR psz[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( (*(int (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a2 + 96LL))(a2, psz, 260LL) >= 0 )
  {
    v6 = (LPWSTR *)operator new(8uLL);
    v7 = (PCWSTR *)v6;
    if ( v6 )
    {
      *v6 = 0LL;
      if ( SHStrDupW(psz, v6) >= 0
        && (!(unsigned int)CBackupLocationManager::IsBackupLink(v7, a3)
         || !(unsigned int)CBackupLocationManager::IsTombstoneLink((char **)v7, a3)) )
      {
        SHGetPathFromIDListEx(a3, a4, 0x104u, 2);
      }
      CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v7);
    }
  }
}
