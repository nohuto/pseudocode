/*
 * XREFs of IopInitDumpCapsuleSupport
 * Callers:
 *     IoConfigureCrashDump
 *     IoInitializeCrashDump
 *     IoInitSystemPreDrivers
 * Callees:
 *     ExAllocatePool2
 *     IopIsBitlockerOn
 */

__int64 IopInitDumpCapsuleSupport()
{
  if ( CapsuleTriageDumpBlockInitialized || IopIsBitlockerOn() )
  {
    return 0LL;
  }
  CapsuleTriageDumpBlock = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x41800uLL, 'pmDC');
  if ( CapsuleTriageDumpBlock )
  {
    CapsuleTriageDumpBlockInitialized = 1;
    return 0LL;
  }
  return 3221225626LL;
}
