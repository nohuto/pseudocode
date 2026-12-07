/*
 * XREFs of ?GetPointOnEdge@CPathEmitterEdge@EmitterShapes@@QEBA?AUfloat2@Numerics@Foundation@Windows@@MM@Z
 * Callers:
 *     ?GetRandomPoint@CPathEdgeSpawner@EmitterShapes@@UEBA?AUfloat2@Numerics@Foundation@Windows@@AEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@M@Z
 * Callees:
 *     ?GetPointOnEdge@Figure@CPathEmitterEdge@EmitterShapes@@QEBA?AUfloat2@Numerics@Foundation@Windows@@MM@Z
 */

_DWORD *__fastcall EmitterShapes::CPathEmitterEdge::GetPointOnEdge(__int64 a1, _DWORD *a2, float a3, float a4)
{
  float v4; // xmm2_4
  __int64 v6; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0

  v4 = a3 * *(float *)(a1 + 16);
  v6 = *(_QWORD *)(a1 + 24);
  v7 = 0LL;
  while ( 1 )
  {
    if ( v6 == *(_QWORD *)(a1 + 32) )
    {
      *a2 = 0;
      a2[1] = 0;
      return a2;
    }
    v8 = v7;
    *(float *)&v8 = *(float *)&v7 + *(float *)(v6 + 48);
    if ( *(float *)&v8 >= v4 )
    {
      break;
    }
    v7 = v8;
    v6 += 56LL;
  }
  EmitterShapes::CPathEmitterEdge::Figure::GetPointOnEdge((char **)v6, (__int64)a2, v4 - *(float *)&v7, a4);
  return a2;
}
