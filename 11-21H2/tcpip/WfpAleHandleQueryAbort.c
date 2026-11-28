/*
 * XREFs of WfpAleHandleQueryAbort @ 0x1C015932C
 * Callers:
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C0158848 (WfpAleReauthorizeConnectionFromContext.c)
 *     WfpAleUpdateEndpointSaIds @ 0x1C0159708 (WfpAleUpdateEndpointSaIds.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0156508 (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall WfpAleHandleQueryAbort(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40000000u);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40000000u);
    v2 = AleRequestTcpConnectionAbort(
           *(_WORD *)(a1 + 60),
           *(_QWORD *)(a1 + 472),
           *(_WORD *)(a1 + 62),
           *(_DWORD **)(a1 + 32),
           *(_DWORD *)(a1 + 44),
           *(_WORD *)(a1 + 64));
    v1 = v2;
    if ( v2 )
      WfpReportError(v2, (int)"WfpAleHandleQueryAbort");
  }
  return v1;
}
