/*
 * XREFs of QimAttachEQoSProfileToQimContext @ 0x1C00BE908
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C003DE50 (IppInspectLocalDatagramsOut.c)
 *     QimInspectBindEndpoint @ 0x1C006A464 (QimInspectBindEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1C006B210 (TcpContinueCreateAndConnect.c)
 *     TcpInspectListenerReceive @ 0x1C00A51A0 (TcpInspectListenerReceive.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0174234 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     <none>
 */

char __fastcall QimAttachEQoSProfileToQimContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Pool2; // rax

  if ( *(_QWORD *)(a1 + 24) )
    goto LABEL_4;
  Pool2 = ExAllocatePool2(64LL, 24LL, 1699959109LL);
  *(_QWORD *)(a1 + 24) = Pool2;
  if ( Pool2 )
  {
    *(_OWORD *)Pool2 = 0LL;
    *(_QWORD *)(Pool2 + 16) = 0LL;
LABEL_4:
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = a2;
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = a3;
    LOBYTE(Pool2) = 1;
  }
  return Pool2;
}
