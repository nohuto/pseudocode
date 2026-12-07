/*
 * XREFs of HalpFreeDrsPool
 * Callers:
 *     HalpErrorDeferredHandler
 *     HalpMemoryErrorDeferredRecovery
 *     HalpPmemErrorDeferredRecovery
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall HalpFreeDrsPool(_DWORD *a1)
{
  if ( a1 )
  {
    if ( *a1 == -1 )
    {
      ExFreePoolWithTag(a1, 'aehW');
    }
    else if ( *a1 == 1 )
    {
      *a1 = 0;
    }
  }
}
