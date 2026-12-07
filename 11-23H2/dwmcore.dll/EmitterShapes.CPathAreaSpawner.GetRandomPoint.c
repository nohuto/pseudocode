/*
 * XREFs of ?GetRandomPoint@CPathAreaSpawner@EmitterShapes@@UEBA?AUfloat2@Numerics@Foundation@Windows@@AEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@M@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRandomPoint@CPathEmitterArea@EmitterShapes@@QEAA?AUfloat2@Numerics@Foundation@Windows@@AEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@Z
 */

float *__fastcall EmitterShapes::CPathAreaSpawner::GetRandomPoint(__int64 a1, float *a2, unsigned int *a3)
{
  EmitterShapes::CPathEmitterArea::GetRandomPoint(*(_QWORD *)(a1 + 8), a2, a3);
  return a2;
}
