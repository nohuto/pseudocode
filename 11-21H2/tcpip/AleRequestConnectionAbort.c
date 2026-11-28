/*
 * XREFs of AleRequestConnectionAbort @ 0x1C0156460
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0156508 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C015AF0C (WfpAleCloseRemoteEndpointConnection.c)
 */

__int64 __fastcall AleRequestConnectionAbort(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // eax
  __int64 v5; // rax

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 40) != 6 || (v4 = *(_DWORD *)(a1 + 48), (v4 & 0x10) != 0) )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x800) != 0 )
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
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x800u);
  }
  return v2;
}
