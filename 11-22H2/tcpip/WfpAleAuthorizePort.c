/*
 * XREFs of WfpAleAuthorizePort @ 0x1C004BC98
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004B680 (UdpBindEndpointRequestInspectComplete.c)
 *     WfpAleAuthorizeConnect @ 0x1C0069D88 (WfpAleAuthorizeConnect.c)
 *     InetInspectBindEndpoint @ 0x1C013D0BC (InetInspectBindEndpoint.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C016B430 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C016B580 (WfpAlepAuthorizePortSecureCompletion.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C0050F14 (WfpAleInsertEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1C0068E9C (WfpAlepAuthorizePortByFamily.c)
 *     WfpReportStatus @ 0x1C00D1A28 (WfpReportStatus.c)
 */

__int64 __fastcall WfpAleAuthorizePort(
        __int64 a1,
        int a2,
        __int16 a3,
        __int16 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v12; // edi
  unsigned int v13; // eax
  __int64 v14; // rcx

  v12 = 0;
  if ( a4 )
  {
    v13 = WfpAlepAuthorizePortByFamily(a1, a2, a3, a4, a4, 0, a6, a7, a8);
    if ( !v13 )
    {
      if ( a4 == 23 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 8u);
      goto LABEL_5;
    }
LABEL_13:
    v12 = WfpReportSysErrorAsNtStatus(v14, "WfpAlepAuthorizePortByFamily", v13);
    goto LABEL_8;
  }
  v13 = WfpAlepAuthorizePortByFamily(a1, a2, a3, 2, 23, 0, a6, a7, a8);
  if ( v13 )
    goto LABEL_13;
  v13 = WfpAlepAuthorizePortByFamily(a1, a2, a3, 23, 23, 0, a6, a7, a8);
  if ( v13 )
    goto LABEL_13;
LABEL_5:
  if ( *(_DWORD *)(a1 + 40) == 17 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x40u);
    if ( !*(_QWORD *)(a1 + 536) )
      WfpAleInsertEndpoint(a1);
  }
LABEL_8:
  if ( v12 < 0 )
    WfpReportStatus((unsigned int)v12, "WfpAleAuthorizePort", 747LL);
  return (unsigned int)v12;
}
