/*
 * XREFs of LockExchangeW32Thread
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ExchangeW32ThreadLock
 */

__int64 __fastcall LockExchangeW32Thread(__int64 a1, __int64 a2)
{
  if ( a1 )
  {
    ReferenceW32Thread(a1);
  }
  return ExchangeW32ThreadLock(a1, a2);
}
