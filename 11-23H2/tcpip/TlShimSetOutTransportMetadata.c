/*
 * XREFs of TlShimSetOutTransportMetadata @ 0x1C00B06D0
 * Callers:
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AF8F8 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004E454 (WfpAleQueryOrInsertEndpointHandle.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C005A734 (TlShimGetRemoteScopeIdForSend.c)
 *     FwppGetPacketInfo @ 0x1C00B07FC (FwppGetPacketInfo.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

_OWORD *__fastcall TlShimSetOutTransportMetadata(
        unsigned __int16 a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        char a5,
        __int64 *a6,
        int *a7)
{
  int *v7; // rbx
  int v12; // ecx
  __int64 inserted; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  int RemoteScopeIdForSend; // eax
  __int64 *v18; // rax
  _OWORD *result; // rax
  __int64 v20; // [rsp+48h] [rbp+10h] BYREF

  v7 = a7;
  v20 = 0LL;
  memset(a7, 0, 0x290uLL);
  if ( *(_DWORD *)(a2 + 680) == 1 )
    v7[1] = 0x80000;
  v12 = *v7 | 0x400;
  v7[11] = a4;
  if ( a5 )
    v7[1] |= 8u;
  *v7 = v12 | 0x880;
  v7[20] = ***(_DWORD ***)(*a3 + 8LL);
  inserted = WfpAleQueryOrInsertEndpointHandle(a2);
  if ( inserted )
  {
    *v7 |= 0x8000u;
    *((_QWORD *)v7 + 14) = inserted;
    v14 = *(_QWORD *)(a2 + 544);
    if ( v14 )
    {
      v15 = WfpAleQueryOrInsertEndpointHandle(v14);
      if ( v15 )
      {
        *v7 |= 0x4000000u;
        *((_QWORD *)v7 + 24) = v15;
      }
    }
  }
  if ( !KfdAleAcquireFlowHandleForFlow(a2, 0LL, &v20) )
  {
    v16 = v20;
    *v7 |= 2u;
    *((_QWORD *)v7 + 4) = v16;
    KfdAleReleaseFlowHandleForFlow(a2);
  }
  RemoteScopeIdForSend = TlShimGetRemoteScopeIdForSend(a1, (__int64)a3);
  if ( RemoteScopeIdForSend )
  {
    *v7 |= 0x20000u;
    v7[30] = RemoteScopeIdForSend;
  }
  v18 = a6;
  *a6 = a2;
  *((_QWORD *)v7 + 1) = v18;
  result = (_OWORD *)FwppGetPacketInfo(a3[6]);
  if ( result )
  {
    if ( result != MmBadPointer )
      *((_OWORD *)v7 + 23) = result[22];
  }
  return result;
}
