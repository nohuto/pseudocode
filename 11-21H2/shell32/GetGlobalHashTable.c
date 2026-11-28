/*
 * XREFs of GetGlobalHashTable @ 0x1801E7BB0
 * Callers:
 *     LookupItemInHashTable @ 0x1800AF640 (LookupItemInHashTable.c)
 * Callees:
 *     CreateHashItemTable @ 0x1800AF55C (CreateHashItemTable.c)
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
