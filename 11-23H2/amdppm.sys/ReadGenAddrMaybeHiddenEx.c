/*
 * XREFs of ReadGenAddrMaybeHiddenEx
 * Callers:
 *     CpcGuaranteedNotifyWorker
 *     CpcHighestNotifyWorker
 *     InitAcpiCpc
 *     InitCpcStatesInternal
 * Callees:
 *     ReadGenAddrEx
 *     ReadGenAddrHiddenEx
 */

unsigned __int64 __fastcall ReadGenAddrMaybeHiddenEx(__int64 a1, _BYTE *a2)
{
  if ( *(_DWORD *)(a1 + 80) )
  {
    return ReadGenAddrHiddenEx(*(unsigned int *)(a1 + 84), a2);
  }
  else
  {
    return ReadGenAddrEx(a2);
  }
}
