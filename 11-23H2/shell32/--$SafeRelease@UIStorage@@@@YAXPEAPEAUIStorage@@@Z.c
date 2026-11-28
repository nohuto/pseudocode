/*
 * XREFs of ??$SafeRelease@UIStorage@@@@YAXPEAPEAUIStorage@@@Z @ 0x1801C2AB4
 * Callers:
 *     ??1CMergedFolder@@MEAA@XZ @ 0x1801C2B20 (--1CMergedFolder@@MEAA@XZ.c)
 *     ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ @ 0x18049D240 (-_EnsureDirectory@CDynamicStorage@@AEAAJXZ.c)
 *     ??1CLibrarySaveOperation@@EEAA@XZ @ 0x18062DF60 (--1CLibrarySaveOperation@@EEAA@XZ.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x18062EB64 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 *     ?_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z @ 0x180653198 (-_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
