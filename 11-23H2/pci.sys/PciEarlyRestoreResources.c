/*
 * XREFs of PciEarlyRestoreResources
 * Callers:
 *     <none>
 * Callees:
 *     PciEarlyRestoreResourcesInternal
 */

__int64 __fastcall PciEarlyRestoreResources(int a1)
{
  __int64 result; // rax
  unsigned int v3; // ecx

  if ( a1 <= 2 )
  {
    return 0LL;
  }
  PciEarlyRestoreInProgress = 1;
  if ( a1 == 5 )
  {
    PciSkipWppTracing[0] = 1;
  }
  v3 = 3;
  if ( a1 != 5 )
  {
    v3 = 1;
  }
  result = PciEarlyRestoreResourcesInternal(v3, 1);
  if ( a1 == 5 )
  {
    PciSkipWppTracing[0] = 0;
  }
  PciEarlyRestoreInProgress = 0;
  return result;
}
