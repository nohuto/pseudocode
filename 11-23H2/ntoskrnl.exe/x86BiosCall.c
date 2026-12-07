/*
 * XREFs of x86BiosCall
 * Callers:
 *     HalpBiosDisplayReset
 * Callees:
 *     x86BiosExecuteInterruptShadowed
 */

bool __fastcall x86BiosCall(unsigned __int8 a1, __int64 a2)
{
  bool v2; // r8

  v2 = 0;
  if ( HalpVideoBiosPresent )
  {
    if ( _InterlockedIncrement(&HalpBiosCallCount) == 1 || HalpBugcheckInProgress )
    {
      v2 = (unsigned int)x86BiosExecuteInterruptShadowed(a1, a2) == 1;
    }
    else
    {
      __int2c();
    }
    _InterlockedDecrement(&HalpBiosCallCount);
    return v2;
  }
  else
  {
    __int2c();
    return 0;
  }
}
