/*
 * XREFs of AleRequestConnectionAbort @ 0x1C01650D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0165178 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0169518 (WfpAleCloseRemoteEndpointConnection.c)
 */

__int64 __fastcall AleRequestConnectionAbort(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 v4; // eax
  __int64 v5; // rax

  v2 = 0LL;
  v3 = (volatile signed __int32 *)(a1 + 48);
  if ( *(_DWORD *)(a1 + 40) != 6 || (v4 = *v3, (*v3 & 0x10) != 0) )
  {
    if ( (*v3 & 0x800) != 0 )
    {
      v5 = WfpReportSysErrorAsNtStatus(a1, (int)"AleRequestConnectionAbort", -1073741823);
      v2 = v5;
      if ( v5 )
        WfpReportError(v5, (int)"AleRequestConnectionAbort");
    }
    else
    {
      WfpAleCloseRemoteEndpointConnection(a1, a2);
    }
  }
  else if ( (v4 & 0x800) == 0 && (v4 & 0x20) != 0 )
  {
    AleRequestTcpConnectionAbort(
      *(unsigned __int16 *)(a1 + 60),
      *(_QWORD *)(a1 + 472),
      *(unsigned __int16 *)(a1 + 62),
      *(_QWORD *)(a1 + 32),
      *(_DWORD *)(a1 + 44),
      *(_WORD *)(a1 + 64));
    _InterlockedOr(v3, 0x800u);
  }
  return v2;
}
