/*
 * XREFs of PciEarlyRestoreResources @ 0x1C0016200
 * Callers:
 *     <none>
 * Callees:
 *     PciEarlyRestoreResourcesInternal @ 0x1C0016258 (PciEarlyRestoreResourcesInternal.c)
 */

__int64 __fastcall PciEarlyRestoreResources(int a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx

  if ( a1 <= 2 )
    return 0LL;
  PciEarlyRestoreInProgress = 1;
  if ( a1 == 5 )
    *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) = 1;
  v4 = 3LL;
  LOBYTE(a2) = 1;
  if ( a1 != 5 )
    v4 = 1LL;
  result = PciEarlyRestoreResourcesInternal(v4, a2);
  if ( a1 == 5 )
    *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) = 0;
  PciEarlyRestoreInProgress = 0;
  return result;
}
