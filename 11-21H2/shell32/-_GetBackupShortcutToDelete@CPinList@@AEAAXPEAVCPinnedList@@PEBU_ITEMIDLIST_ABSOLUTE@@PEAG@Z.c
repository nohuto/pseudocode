/*
 * XREFs of ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180501138
 * Callers:
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18008E500 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804F8CF4 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x1804FC430 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804FE898 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180029C00 (SHGetPathFromIDListEx.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180080F3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x1804F8CBC (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804FD298 (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804FD5A4 (-IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

void __fastcall CPinList::_GetBackupShortcutToDelete(
        CPinList *this,
        struct CPinnedList *a2,
        ITEMIDLIST *a3,
        unsigned __int16 *a4)
{
  LPWSTR *v6; // rax
  LPWSTR *v7; // rbx
  WCHAR psz[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( (*(int (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a2 + 96LL))(a2, psz, 260LL) >= 0 )
  {
    v6 = (LPWSTR *)operator new(8uLL);
    v7 = v6;
    if ( v6 )
    {
      *v6 = 0LL;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
        1u);
      if ( SHStrDupW(psz, v7) >= 0
        && (!(unsigned int)CBackupLocationManager::IsBackupLink((PCWSTR *)v7, a3)
         || !(unsigned int)CBackupLocationManager::IsTombstoneLink((char **)v7, a3)) )
      {
        SHGetPathFromIDListEx(a3, a4, 0x104u, 2);
      }
      CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v7);
    }
  }
}
