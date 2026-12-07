/*
 * XREFs of HalpInitializeCmc
 * Callers:
 *     HalpInitializeErrSrc
 * Callees:
 *     HalpCmciInitializeErrorPacket
 *     HalpCmciInitProcessor
 *     HalpCmcInitializePolling
 *     HalpCmcStartPolling
 *     HalpIsCmciImplemented
 */

__int64 __fastcall HalpInitializeCmc(int a1, _DWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // [rsp+40h] [rbp+18h]

  HIDWORD(v5) = 0;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      HalpCmcErrorSourceId = a2[7];
      HalpCmcErrorSource = a2;
      if ( HalpIsCmciImplemented() )
      {
        HalpCmciEnabled = 1;
        _InterlockedIncrement(&HalpCmciRevertToPolledMode);
      }
      HalpCmcInitializePolling((__int64)a2);
      HalpCmcStartPolling(v4);
    }
    else
    {
      LODWORD(v5) = KeGetPcr()->Prcb.Number;
      if ( HalpIsCmciImplemented() )
      {
        HalpCmciInitializeErrorPacket((__int64)a2, v5);
        HalpCmciInitProcessor((__int64)a2, v5);
      }
    }
  }
  else
  {
    HalpCmcErrorSourceId = a2[7];
    HalpCmcErrorSource = a2;
  }
  return 0LL;
}
