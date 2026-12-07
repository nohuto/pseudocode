/*
 * XREFs of Fl4tStart
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState
 */

int Fl4tStart()
{
  int result; // eax

  result = FlpInitializeProviderState((__int64)&Fl4tpProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_1C021ABD8, &stru_1C021ABD8, &qword_1C021AC20);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlStartedModules |= 0x40uLL;
      return 0;
    }
  }
  return result;
}
