/*
 * XREFs of SHAddSparseIcon @ 0x1801AAFFE
 * Callers:
 *     ?_ShellImageListPreload@@YAHXZ @ 0x1801AA8A8 (-_ShellImageListPreload@@YAHXZ.c)
 *     SHELL32_SHAddSparseIcon @ 0x1801B47D0 (SHELL32_SHAddSparseIcon.c)
 * Callees:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180012028 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x1800139B4 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800D0A48 (-IconCacheReady@@YAHXZ.c)
 */

__int64 __fastcall SHAddSparseIcon(const ITEMIDLIST *a1, int a2, __int16 a3)
{
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int16 v10; // ax
  _RTL_CRITICAL_SECTION *v11; // rax

  v6 = -1;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v7);
  if ( (unsigned int)IconCacheReady(v8) )
  {
    v10 = CRecoveryTable::ConvertGILtoRE(a3);
    v6 = CIconCache::AddSparseIcon(g_pIconCache, 0LL, 0, a1, a2, v10 | 1u);
  }
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9);
  LeaveCriticalSection(v11);
  return v6;
}
