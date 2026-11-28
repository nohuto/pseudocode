/*
 * XREFs of INETADDR_SETANY @ 0x1C00978F0
 * Callers:
 *     TcpEnumerateListeners @ 0x1C00973B8 (TcpEnumerateListeners.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C0141D5C (TcpEnumerateBoundEndpoints.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x1C0171350 (WfpAlepSetBindIfListCalloutClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall INETADDR_SETANY(__int64 a1)
{
  __int64 result; // rax

  *(_WORD *)(a1 + 2) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  if ( *(_WORD *)a1 == 23 )
  {
    *(_WORD *)a1 = 23;
    *(_OWORD *)(a1 + 8) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
  }
  else
  {
    *(_WORD *)a1 = 2;
    result = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
