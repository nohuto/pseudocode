/*
 * XREFs of GetGlobalHashTable @ 0x18024855C
 * Callers:
 *     LookupItemInHashTable @ 0x1800C59A0 (LookupItemInHashTable.c)
 * Callees:
 *     CreateHashItemTable @ 0x1800C58B0 (CreateHashItemTable.c)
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
