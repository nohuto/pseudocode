/*
 * XREFs of QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00BDEE0
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 *     QimInspectBindEndpoint @ 0x1C0069BE4 (QimInspectBindEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1C006A990 (TcpContinueCreateAndConnect.c)
 *     TcpInspectListenerReceive @ 0x1C00A4A20 (TcpInspectListenerReceive.c)
 *     QimUDPFindExactMatch @ 0x1C01734D0 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C01735C4 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0059160 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall QimCaptureSecurityInfoFromAleEndpoint(__int64 a1, _QWORD *a2, __int64 *a3, _QWORD *a4)
{
  __int64 result; // rax
  bool v9; // zf

  if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
    InitializeEndpointContextFromParentContext((char *)a1);
  *a2 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 488) + 208LL) + 8LL);
  result = *(_QWORD *)(a1 + 480) + 8LL;
  v9 = (*(_DWORD *)(a1 + 648) & 0x40000000) == 0;
  *a3 = result;
  if ( !v9 )
  {
    result = a1 + 664;
    *a4 = a1 + 664;
  }
  return result;
}
