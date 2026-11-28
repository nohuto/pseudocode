/*
 * XREFs of AleAcceptRedirectRecordDereference @ 0x1C0163DC8
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C007D750 (WfpAlepEndpointCleanup.c)
 *     TcpCleanupSynTcb @ 0x1C008E304 (TcpCleanupSynTcb.c)
 *     TcpInspectListenerReceive @ 0x1C00A51A0 (TcpInspectListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1C00A57B0 (TcpInspectListenerRedirect.c)
 * Callees:
 *     AleAcceptRedirectRecordFree @ 0x1C016433C (AleAcceptRedirectRecordFree.c)
 */

__int64 __fastcall AleAcceptRedirectRecordDereference(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return AleAcceptRedirectRecordFree(&v2);
  return result;
}
