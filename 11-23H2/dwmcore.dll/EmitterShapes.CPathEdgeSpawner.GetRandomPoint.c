/*
 * XREFs of ?GetRandomPoint@CPathEdgeSpawner@EmitterShapes@@UEBA?AUfloat2@Numerics@Foundation@Windows@@AEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@M@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$generate_canonical@M$0?0V?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@std@@YAMAEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@0@@Z
 *     ?GetPointOnEdge@CPathEmitterEdge@EmitterShapes@@QEBA?AUfloat2@Numerics@Foundation@Windows@@MM@Z
 */

_DWORD *__fastcall EmitterShapes::CPathEdgeSpawner::GetRandomPoint(__int64 a1, _DWORD *a2, unsigned int *a3, float a4)
{
  __int64 v4; // rdi
  float v7; // xmm7_4
  float v8; // xmm0_4

  v4 = *(_QWORD *)(a1 + 8);
  v7 = (float)(std::generate_canonical<float,-1,std::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>>(a3)
             * (float)((float)(a4 * 0.5) - COERCE_FLOAT(COERCE_UNSIGNED_INT(a4 * 0.5) ^ _xmm)))
     + COERCE_FLOAT(COERCE_UNSIGNED_INT(a4 * 0.5) ^ _xmm);
  v8 = std::generate_canonical<float,-1,std::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>>(a3);
  EmitterShapes::CPathEmitterEdge::GetPointOnEdge(v4, a2, v8 + 0.0, v7);
  return a2;
}
