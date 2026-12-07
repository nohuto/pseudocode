/*
 * XREFs of ProcessIcmpErrorClassify
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     IppInspectSkipNetworkLayerHeaders
 *     IsICMPError
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     WfpGetTLInfoForReceiveOnRawEndpoint
 *     WfpInspectReceiveControlShimV4
 *     WfpInspectReceiveControlShimV6
 *     WfpReportInetAction
 */

unsigned int __fastcall ProcessIcmpErrorClassify(
        __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int *a7)
{
  _NET_BUFFER *v7; // r12
  __int16 v8; // di
  __int64 v11; // r8
  unsigned int result; // eax
  int v13; // esi
  int v14; // esi
  _BYTE v15[4]; // [rsp+80h] [rbp-41h] BYREF
  __int16 v16; // [rsp+84h] [rbp-3Dh] BYREF
  __int16 v17[2]; // [rsp+88h] [rbp-39h] BYREF
  ULONG v18; // [rsp+8Ch] [rbp-35h] BYREF
  __int64 v19; // [rsp+90h] [rbp-31h] BYREF
  unsigned int v20; // [rsp+98h] [rbp-29h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-21h]
  __int64 v22; // [rsp+A8h] [rbp-19h]
  __int128 v23; // [rsp+B0h] [rbp-11h] BYREF

  v7 = *(_NET_BUFFER **)(a4 + 8);
  v8 = 0;
  v22 = a2;
  v21 = a4;
  v19 = 0LL;
  v15[0] = 0;
  v18 = 0;
  v17[0] = 0;
  v16 = 0;
  v23 = 0LL;
  v20 = 0;
  IsICMPError(a1, 0LL, a4, 1, (__int64)&v19);
  LOBYTE(v11) = 1;
  result = IppInspectSkipNetworkLayerHeaders(a1 != 2 ? 0x29 : 0, v7, v11, 0, 0LL, (__int64)&v23, v15, &v18);
  v13 = result;
  if ( v18 )
  {
    result = NetioRetreatNetBuffer(v7, v18, 0);
  }
  if ( v13 < 0 )
  {
    *a7 = 0;
    return (unsigned int)WfpReportInetAction(0, "ProcessIcmpErrorClassify", 7398);
  }
  v14 = v15[0];
  if ( v15[0] == 6 || v15[0] == 17 )
  {
    NetioAdvanceNetBuffer(v7, v18);
    WfpGetTLInfoForReceiveOnRawEndpoint(v21, v14, &v20, v17, &v16);
    result = NetioRetreatNetBuffer(v7, v18, 0);
    v8 = v17[0];
  }
  if ( a1 == 2 )
  {
    result = WfpInspectReceiveControlShimV4(
               v14,
               v8,
               v16,
               *(_QWORD *)(a3 + 32),
               (char *)&v23,
               *(unsigned int **)(a3 + 24),
               *(_QWORD *)(a3 + 56),
               *(_DWORD *)(a3 + 64),
               BYTE4(v19),
               BYTE5(v19),
               v21,
               a5,
               a6,
               *(_BYTE *)(a3 + 16) & 1,
               1,
               v22);
  }
  else
  {
    if ( a1 != 23 )
    {
      *a7 = 1;
      return result;
    }
    result = WfpInspectReceiveControlShimV6(
               v14,
               v8,
               v16,
               *(_QWORD *)(a3 + 32),
               (char *)&v23,
               *(_QWORD *)(a3 + 24),
               *(int ***)(a3 + 56),
               *(_DWORD *)(a3 + 64),
               BYTE4(v19),
               BYTE5(v19),
               v21,
               a5,
               a6,
               *(_BYTE *)(a3 + 16) & 1,
               1,
               v22);
  }
  *a7 = result;
  return result;
}
