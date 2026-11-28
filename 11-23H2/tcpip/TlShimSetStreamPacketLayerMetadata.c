/*
 * XREFs of TlShimSetStreamPacketLayerMetadata @ 0x1C00DE218
 * Callers:
 *     WfpTlShimInspectStreamPacket @ 0x1C015E718 (WfpTlShimInspectStreamPacket.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004E454 (WfpAleQueryOrInsertEndpointHandle.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C005A734 (TlShimGetRemoteScopeIdForSend.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

__int64 __fastcall TlShimSetStreamPacketLayerMetadata(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        _DWORD *a6)
{
  _DWORD *v6; // rbx
  __int64 result; // rax
  void *v12; // rax
  __int64 v13; // rcx

  v6 = a6;
  result = (__int64)memset(a6, 0, 0x290uLL);
  if ( a2 )
  {
    if ( *(_DWORD *)(a2 + 680) == 1 )
      v6[1] = 0x80000;
    a6 = 0LL;
    result = KfdAleAcquireFlowHandleForFlow(a2, 0LL, &a6);
    if ( !result )
    {
      v12 = a6;
      *v6 |= 2u;
      *((_QWORD *)v6 + 4) = v12;
      result = KfdAleReleaseFlowHandleForFlow(a2);
    }
  }
  if ( a3 )
  {
    *v6 |= 4u;
    result = (unsigned int)(*(_DWORD *)(a3 + 48) - a4);
    v6[10] = result;
  }
  *v6 |= 0x400u;
  v6[11] = a4;
  if ( a2 )
  {
    result = WfpAleQueryOrInsertEndpointHandle(a2);
    if ( result )
    {
      *v6 |= 0x8000u;
      *((_QWORD *)v6 + 14) = result;
      v13 = *(_QWORD *)(a2 + 544);
      if ( v13 )
      {
        result = WfpAleQueryOrInsertEndpointHandle(v13);
        if ( result )
        {
          *v6 |= 0x4000000u;
          *((_QWORD *)v6 + 24) = result;
        }
      }
    }
  }
  if ( a5 )
  {
    result = TlShimGetRemoteScopeIdForSend(a1, a5);
    if ( (_DWORD)result )
    {
      *v6 |= 0x20000u;
      v6[30] = result;
    }
  }
  return result;
}
