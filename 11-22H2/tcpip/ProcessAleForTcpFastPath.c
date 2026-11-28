/*
 * XREFs of ProcessAleForTcpFastPath @ 0x1C00BFD60
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     IpSecTlPacketsInProcessing @ 0x1C001DA30 (IpSecTlPacketsInProcessing.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A40 (TlShimOptionalReauthorizeConnection.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C005D530 (IpSecTlPacketsOutProcessing.c)
 *     WfpReportInetAction @ 0x1C005DB24 (WfpReportInetAction.c)
 *     WfpGetEpochContext @ 0x1C00B0578 (WfpGetEpochContext.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C00DD3A4 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 */

__int64 __fastcall ProcessAleForTcpFastPath(
        __int64 a1,
        int a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned int *a5,
        __int16 a6,
        __int16 a7,
        char a8,
        char a9,
        int a10,
        int a11,
        __int64 a12,
        int a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        int a17,
        char a18,
        _QWORD *a19)
{
  __int64 v19; // rsi
  int v22; // r10d
  unsigned int v24; // ebx
  __int64 v26; // rdx
  unsigned int v27; // eax

  v19 = a15;
  v22 = a2;
  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x800) != 0 )
    {
      v24 = 0;
      WfpReportInetAction(0, (int)"ProcessAleForTcpFastPath", 215);
    }
    else
    {
      a15 = 0LL;
      WfpGetEpochContext(a1, a3, 6, 0LL, &a15);
      v26 = a15;
      if ( a19 )
        *a19 = a15;
      v24 = TlShimOptionalReauthorizeConnection(
              (KSPIN_LOCK *)a1,
              a3,
              a1,
              a17,
              v26,
              6,
              a6,
              a7,
              0LL,
              a4,
              (__int64)a5,
              a14,
              v19,
              a12,
              a13,
              a8 == 0,
              a10,
              a11,
              a16,
              *(_QWORD *)(a1 + 448));
    }
    v22 = a2;
  }
  else
  {
    v24 = 1;
  }
  if ( a9 )
  {
    if ( a8 )
    {
      v27 = IpSecTlPacketsOutProcessing(v22, a4, a5, 6, a6, a7, v19, v24, a1);
    }
    else
    {
      if ( v24 != 1 )
        goto LABEL_4;
      v27 = IpSecTlPacketsInProcessing(v22, a4, a5, 6, a6, a7, a1, a18, v19);
    }
    v24 = v27;
  }
LABEL_4:
  if ( v19 )
    *(_DWORD *)(v19 + 136) &= ~0x800000u;
  if ( a1 )
  {
    if ( v24 == 1 )
    {
      WfpAleCheckAndMarkTcpFlowEdgeTraversed(a12, a1);
      return v24;
    }
LABEL_22:
    WfpReportInetAction(v24, (int)"ProcessAleForTcpFastPath", 47);
    return v24;
  }
  if ( v24 != 1 )
    goto LABEL_22;
  return v24;
}
