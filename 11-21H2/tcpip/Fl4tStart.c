/*
 * XREFs of Fl4tStart @ 0x1C00C6110
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C00BF768 (FlpInitializeProviderState.c)
 */

int Fl4tStart()
{
  int result; // eax

  result = FlpInitializeProviderState((__int64)&Fl4tpProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C0210C28, &stru_1C0210C28, &qword_1C0210C70);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlStartedModules |= 0x40uLL;
      return 0;
    }
  }
  return result;
}
