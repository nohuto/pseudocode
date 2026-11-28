/*
 * XREFs of LookupFrontIconIndex @ 0x1800D09BC
 * Callers:
 *     SHELL32_LookupFrontIconIndex @ 0x1800D09B0 (SHELL32_LookupFrontIconIndex.c)
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x1800D0A48 (-IconCacheReady@@YAHXZ.c)
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1800D0A8C (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 */

__int64 __fastcall LookupFrontIconIndex(unsigned __int16 *a1, int a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rax
  unsigned int v7; // ebx
  CIconCache *v8; // rcx
  _RTL_CRITICAL_SECTION *v9; // rax

  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v6);
  v7 = -1;
  if ( (unsigned int)IconCacheReady() )
    v7 = CIconCache::LookupFrontIconIndex(v8, a1, a2, a3);
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v9);
  return v7;
}
