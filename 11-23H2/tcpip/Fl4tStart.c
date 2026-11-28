/*
 * XREFs of Fl4tStart @ 0x1C00D29A0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C00CBA58 (FlpInitializeProviderState.c)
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
