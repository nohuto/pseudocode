/*
 * XREFs of GetGlobalHashTable
 * Callers:
 *     LookupItemInHashTable
 * Callees:
 *     CreateHashItemTable
 */

HLOCAL GetGlobalHashTable()
{
  HLOCAL result; // rax

  result = hMem;
  if ( !hMem )
  {
    EnterCriticalSection(&g_csHashTable);
    if ( !hMem )
    {
      hMem = CreateHashItemTable();
    }
    LeaveCriticalSection(&g_csHashTable);
    return hMem;
  }
  return result;
}
