/*
 * XREFs of AleAcceptRedirectRecordDereference @ 0x1C0163158
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C007CDB0 (WfpAlepEndpointCleanup.c)
 *     TcpCleanupSynTcb @ 0x1C008DB84 (TcpCleanupSynTcb.c)
 *     TcpInspectListenerReceive @ 0x1C00A4A20 (TcpInspectListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1C00A5030 (TcpInspectListenerRedirect.c)
 * Callees:
 *     AleAcceptRedirectRecordFree @ 0x1C01636CC (AleAcceptRedirectRecordFree.c)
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
