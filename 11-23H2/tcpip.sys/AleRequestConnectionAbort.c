/*
 * XREFs of AleRequestConnectionAbort
 * Callers:
 *     <none>
 * Callees:
 *     AleRequestTcpConnectionAbort
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall AleRequestConnectionAbort(__int64 a1)
{
  __int64 v1; // rbx
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 v3; // eax
  __int64 v4; // rax

  v1 = 0LL;
  v2 = (volatile signed __int32 *)(a1 + 48);
  if ( *(_DWORD *)(a1 + 40) != 6 || (v3 = *v2, (*v2 & 0x10) != 0) )
  {
    if ( (*v2 & 0x800) != 0 )
    {
      v4 = WfpReportSysErrorAsNtStatus(a1, "AleRequestConnectionAbort", -1073741823);
      v1 = v4;
      if ( v4 )
      {
        WfpReportError(v4, "AleRequestConnectionAbort");
      }
    }
    else
    {
      WfpAleCloseRemoteEndpointConnection(a1);
    }
  }
  else if ( (v3 & 0x800) == 0 && (v3 & 0x20) != 0 )
  {
    AleRequestTcpConnectionAbort(
      *(_WORD *)(a1 + 60),
      *(_QWORD *)(a1 + 472),
      *(_WORD *)(a1 + 62),
      *(_DWORD **)(a1 + 32),
      *(_DWORD *)(a1 + 44),
      *(_WORD *)(a1 + 64));
    _InterlockedOr(v2, 0x800u);
  }
  return v1;
}
