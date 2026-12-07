/*
 * XREFs of FinalizeBootLogo
 * Callers:
 *     StartFirstUserProcess
 * Callees:
 *     InbvAcquireLock
 *     InbvGetDisplayState
 *     InbvReleaseLock
 */

__int64 (*FinalizeBootLogo())(void)
{
  __int64 v1; // [rsp+20h] [rbp-18h]

  InbvAcquireLock();
  if ( !(unsigned int)InbvGetDisplayState() )
  {
    LODWORD(v1) = 0;
    VidSolidColorFill(0LL, 0LL, 639LL, 479LL, v1);
  }
  PltRotBarStatus = 3;
  return InbvReleaseLock();
}
