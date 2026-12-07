/*
 * XREFs of WfpAleAuthorizePort
 * Callers:
 *     InetInspectBindEndpoint
 *     UdpBindEndpointRequestInspectComplete
 *     WfpAleAuthorizeConnect
 *     WfpAlepAuthorizePortCompletion
 *     WfpAlepAuthorizePortSecureCompletion
 * Callees:
 *     WfpAleInsertEndpoint
 *     WfpAlepAuthorizePortByFamily
 *     WfpReportStatus
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleAuthorizePort(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int16 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v12; // edi
  int v13; // eax
  __int64 v14; // rcx

  v12 = 0;
  if ( a4 )
  {
    v13 = WfpAlepAuthorizePortByFamily(a1, a2, a3, a4, a4, 0, a6, a7, a8);
    if ( !v13 )
    {
      if ( a4 == 23 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 8u);
      }
      goto LABEL_5;
    }
LABEL_13:
    v12 = WfpReportSysErrorAsNtStatus(v14, "WfpAlepAuthorizePortByFamily", v13);
    goto LABEL_8;
  }
  v13 = WfpAlepAuthorizePortByFamily(a1, a2, a3, 2, 23, 0, a6, a7, a8);
  if ( v13 )
  {
    goto LABEL_13;
  }
  v13 = WfpAlepAuthorizePortByFamily(a1, a2, a3, 23, 23, 0, a6, a7, a8);
  if ( v13 )
  {
    goto LABEL_13;
  }
LABEL_5:
  if ( *(_DWORD *)(a1 + 40) == 17 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x40u);
    if ( !*(_QWORD *)(a1 + 536) )
    {
      WfpAleInsertEndpoint(a1);
    }
  }
LABEL_8:
  if ( v12 < 0 )
  {
    WfpReportStatus(v12, "WfpAleAuthorizePort", 747LL);
  }
  return (unsigned int)v12;
}
