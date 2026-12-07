/*
 * XREFs of ??$SafeRelease@UIStorage@@@@YAXPEAPEAUIStorage@@@Z
 * Callers:
 *     ??1CLibrarySaveOperation@@EEAA@XZ
 *     ??1CMergedFolder@@MEAA@XZ
 *     ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ
 *     ?_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IStorage>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
