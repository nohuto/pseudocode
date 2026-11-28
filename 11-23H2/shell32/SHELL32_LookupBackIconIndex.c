/*
 * XREFs of SHELL32_LookupBackIconIndex @ 0x18009B400
 * Callers:
 *     <none>
 * Callees:
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18009B4D0 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 */

__int64 __fastcall SHELL32_LookupBackIconIndex(unsigned __int16 *a1, int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rcx
  CIconCache *v9; // rcx
  _RTL_CRITICAL_SECTION *v10; // rax
  _DWORD *v12; // rbx

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v6);
  v7 = -1;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v8)
    || (v12 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v12 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
      v7 = CIconCache::LookupBackIconIndex(v9, a1, a2, a3);
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9);
  LeaveCriticalSection(v10);
  return v7;
}
