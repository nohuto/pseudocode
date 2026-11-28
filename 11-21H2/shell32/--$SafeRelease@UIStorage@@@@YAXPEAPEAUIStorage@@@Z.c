/*
 * XREFs of ??$SafeRelease@UIStorage@@@@YAXPEAPEAUIStorage@@@Z @ 0x1803CBD44
 * Callers:
 *     ??1CMergedFolder@@MEAA@XZ @ 0x1803CC218 (--1CMergedFolder@@MEAA@XZ.c)
 *     ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ @ 0x180417BA0 (-_EnsureDirectory@CDynamicStorage@@AEAAJXZ.c)
 *     ??1CLibrarySaveOperation@@EEAA@XZ @ 0x18057FD98 (--1CLibrarySaveOperation@@EEAA@XZ.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1805809A4 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 *     ?_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z @ 0x1805A5B48 (-_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IStorage>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
