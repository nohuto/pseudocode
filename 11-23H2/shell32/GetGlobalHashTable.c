/*
 * XREFs of GetGlobalHashTable @ 0x1802484EC
 * Callers:
 *     LookupItemInHashTable @ 0x180071FA0 (LookupItemInHashTable.c)
 * Callees:
 *     CreateHashItemTable @ 0x180072510 (CreateHashItemTable.c)
 */

HLOCAL GetGlobalHashTable()
{
  HLOCAL result; // rax

  result = hMem;
  if ( !hMem )
  {
    EnterCriticalSection(&g_csHashTable);
    if ( !hMem )
      hMem = CreateHashItemTable();
    LeaveCriticalSection(&g_csHashTable);
    return hMem;
  }
  return result;
}
