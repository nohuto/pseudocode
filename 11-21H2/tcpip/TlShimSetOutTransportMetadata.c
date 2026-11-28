/*
 * XREFs of TlShimSetOutTransportMetadata @ 0x1C014DDB0
 * Callers:
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00CE732 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C00ADE30 (TlShimGetRemoteScopeIdForSend.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     FwppGetPacketInfo @ 0x1C00CD630 (FwppGetPacketInfo.c)
 */

char *__fastcall TlShimSetOutTransportMetadata(
        unsigned __int16 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        char a5,
        __int64 *a6,
        int *a7)
{
  int *v7; // rbx
  int v12; // eax
  int v13; // eax
  __int64 inserted; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  int RemoteScopeIdForSend; // eax
  __int64 *v19; // rax
  char *result; // rax
  __int64 v21; // [rsp+48h] [rbp+10h] BYREF

  v7 = a7;
  v21 = 0LL;
  memset(a7, 0, 0x290uLL);
  v12 = 0;
  if ( *(_DWORD *)(a2 + 680) == 1 )
  {
    v12 = *v7;
    v7[1] = 0x80000;
  }
  v13 = v12 | 0x400;
  v7[11] = a4;
  if ( a5 )
    v7[1] |= 8u;
  *v7 = v13 | 0x880;
  v7[20] = ***(_DWORD ***)(*a3 + 8);
  inserted = WfpAleQueryOrInsertEndpointHandle(a2);
  if ( inserted )
  {
    *v7 |= 0x8000u;
    *((_QWORD *)v7 + 14) = inserted;
    v15 = *(_QWORD *)(a2 + 544);
    if ( v15 )
    {
      v16 = WfpAleQueryOrInsertEndpointHandle(v15);
      if ( v16 )
      {
        *v7 |= 0x4000000u;
        *((_QWORD *)v7 + 24) = v16;
      }
    }
  }
  if ( !KfdAleAcquireFlowHandleForFlow(a2, 0LL, &v21) )
  {
    v17 = v21;
    *v7 |= 2u;
    *((_QWORD *)v7 + 4) = v17;
    KfdAleReleaseFlowHandleForFlow(a2);
  }
  RemoteScopeIdForSend = TlShimGetRemoteScopeIdForSend(a1, (__int64)a3);
  if ( RemoteScopeIdForSend )
  {
    *v7 |= 0x20000u;
    v7[30] = RemoteScopeIdForSend;
  }
  v19 = a6;
  *a6 = a2;
  *((_QWORD *)v7 + 1) = v19;
  result = (char *)FwppGetPacketInfo(a3[6]);
  if ( result )
  {
    if ( result != MmBadPointer )
      *((_OWORD *)v7 + 23) = *(_OWORD *)(result + 344);
  }
  return result;
}
