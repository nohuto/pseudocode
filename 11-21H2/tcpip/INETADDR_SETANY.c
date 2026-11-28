/*
 * XREFs of INETADDR_SETANY @ 0x1C012F85C
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x1C012FF6C (TcpEnumerateBoundEndpoints.c)
 *     WfpAlepSetBindIfListCalloutClassify @ 0x1C0162FB0 (WfpAlepSetBindIfListCalloutClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall INETADDR_SETANY(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 4) = 0;
  *(_WORD *)(a1 + 2) = 0;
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
