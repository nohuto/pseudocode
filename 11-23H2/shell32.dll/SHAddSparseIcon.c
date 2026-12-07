/*
 * XREFs of SHAddSparseIcon
 * Callers:
 *     ?_ShellImageListPreload@@YAHXZ
 *     SHELL32_SHAddSparseIcon
 * Callees:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z
 *     ?IconCacheReady@@YAHXZ
 */

__int64 __fastcall SHAddSparseIcon(unsigned __int16 *a1, int a2, __int16 a3)
{
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // rax
  int v8; // eax
  _RTL_CRITICAL_SECTION *v9; // rax

  v6 = -1;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v7);
  if ( (unsigned int)IconCacheReady() )
  {
    v8 = CRecoveryTable::ConvertGILtoRE(a3);
    v6 = CIconCache::AddSparseIcon(g_pIconCache, 0LL, 0, a1, a2, v8 | 1u);
  }
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v9);
  return v6;
}
