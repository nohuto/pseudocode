/*
 * XREFs of TlShimSetStreamPacketLayerMetadata @ 0x1C014DEF8
 * Callers:
 *     WfpTlShimInspectStreamPacket @ 0x1C014E37C (WfpTlShimInspectStreamPacket.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C00ADE30 (TlShimGetRemoteScopeIdForSend.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall TlShimSetStreamPacketLayerMetadata(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int *a6)
{
  int *v6; // rbx
  __int64 result; // rax
  int *v12; // rax
  int v13; // ecx
  __int64 v14; // rcx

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
  v13 = *v6;
  if ( a3 )
  {
    v13 |= 4u;
    *v6 = v13;
    result = (unsigned int)(*(_DWORD *)(a3 + 48) - a4);
    v6[10] = result;
  }
  v6[11] = a4;
  *v6 = v13 | 0x400;
  if ( a2 )
  {
    result = WfpAleQueryOrInsertEndpointHandle(a2);
    if ( result )
    {
      *v6 |= 0x8000u;
      *((_QWORD *)v6 + 14) = result;
      v14 = *(_QWORD *)(a2 + 544);
      if ( v14 )
      {
        result = WfpAleQueryOrInsertEndpointHandle(v14);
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
