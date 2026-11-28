/*
 * XREFs of DeleteExclusionsByKey @ 0x1C00DCB9A
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     InetReleasePortReservationsByKey @ 0x1C00DCA72 (InetReleasePortReservationsByKey.c)
 * Callees:
 *     DeleteExclusion @ 0x1C0141070 (DeleteExclusion.c)
 */

__int64 __fastcall DeleteExclusionsByKey(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  unsigned int v5; // esi
  _QWORD **v6; // rdi
  __int64 v7; // rbx
  _QWORD *v12; // rdx

  v5 = 0;
  v6 = (_QWORD **)(a1 + 136);
  v7 = 0LL;
  while ( 1 )
  {
    v12 = *v6;
    if ( !*v6 )
      break;
    if ( v12[3] == a2 )
    {
      if ( a3 && (_DWORD)v7 == a4 )
      {
        v5 = 261;
        break;
      }
      *v6 = (_QWORD *)*v12;
      if ( a3 && (unsigned int)v7 < a4 )
      {
        *(_QWORD *)(a3 + 8 * v7) = v12[4];
        v7 = (unsigned int)(v7 + 1);
      }
      DeleteExclusion(a1, v12);
    }
    else
    {
      v6 = (_QWORD **)*v6;
    }
  }
  if ( a5 )
    *a5 = v7;
  return v5;
}
