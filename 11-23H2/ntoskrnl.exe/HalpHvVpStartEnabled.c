/*
 * XREFs of HalpHvVpStartEnabled
 * Callers:
 *     HalpInterruptBuildGlobalStartupStub
 *     HalpInterruptStartProcessor
 * Callees:
 *     _guard_dispatch_icall
 *     HalpIsXboxNanovisorPresent
 */

char HalpHvVpStartEnabled()
{
  if ( qword_140C62610 )
  {
    return qword_140C62610();
  }
  else
  {
    return HalpIsXboxNanovisorPresent() != 0;
  }
}
