/*
 * XREFs of QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0164D3C
 * Callers:
 *     TcpInspectListenerReceive @ 0x1C0010800 (TcpInspectListenerReceive.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00327D0 (IppInspectLocalDatagramsOut.c)
 *     TcpContinueCreateAndConnect @ 0x1C0049870 (TcpContinueCreateAndConnect.c)
 *     QimInspectBindEndpoint @ 0x1C005A0AC (QimInspectBindEndpoint.c)
 *     QimUDPFindExactMatch @ 0x1C0165114 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0165208 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 */

__int64 __fastcall QimCaptureSecurityInfoFromAleEndpoint(__int64 a1, _QWORD *a2, __int64 *a3, _QWORD *a4)
{
  __int64 result; // rax
  bool v9; // zf

  if ( (*(_DWORD *)(a1 + 48) & 0x200) == 0 )
    InitializeEndpointContextFromParentContext((char *)a1);
  *a2 = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 488) + 184LL) + 8LL);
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
