/*
 * XREFs of ReadGenAddrMaybeHiddenEx
 * Callers:
 *     CpcGuaranteedNotifyWorker
 *     CpcHighestNotifyWorker
 *     EnableCpcResourcePriorityRegisters
 *     InitAcpiCpc
 *     InitCpcStatesInternal
 * Callees:
 *     ReadGenAddrEx
 *     ReadGenAddrHiddenEx
 */

unsigned __int64 __fastcall ReadGenAddrMaybeHiddenEx(__int64 a1, unsigned __int8 *a2)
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
