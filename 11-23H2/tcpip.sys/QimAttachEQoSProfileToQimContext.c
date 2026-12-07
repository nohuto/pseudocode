/*
 * XREFs of QimAttachEQoSProfileToQimContext
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     QimInspectBindEndpoint
 *     QimUpdateUDPEndpointOnPolicyChange
 *     TcpContinueCreateAndConnect
 *     TcpInspectListenerReceive
 * Callees:
 *     <none>
 */

char __fastcall QimAttachEQoSProfileToQimContext(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *Pool2; // rax

  if ( *(_QWORD *)(a1 + 24) )
  {
    goto LABEL_4;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'eSQE');
  *(_QWORD *)(a1 + 24) = Pool2;
  if ( Pool2 )
  {
    *(_OWORD *)Pool2 = 0LL;
    Pool2[2] = 0LL;
LABEL_4:
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = a2;
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = a3;
    LOBYTE(Pool2) = 1;
  }
  return (char)Pool2;
}
