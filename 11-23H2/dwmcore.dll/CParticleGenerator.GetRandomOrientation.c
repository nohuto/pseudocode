/*
 * XREFs of ?GetRandomOrientation@CParticleGenerator@@QEBA?AUfloat4@Numerics@Foundation@Windows@@AEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@Z
 * Callers:
 *     ?SpawnParticles@CParticleEmitterVisual@@IEAAJHAEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$generate_canonical@M$0?0V?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@std@@YAMAEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@0@@Z
 *     ?GetRandomUnitDir@@YA?AUfloat3@Numerics@Foundation@Windows@@AEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@AEBU1234@1_N@Z
 */

__int64 __fastcall CParticleGenerator::GetRandomOrientation(__int64 a1, struct D2D_MATRIX_3X2_F *a2, unsigned int *a3)
{
  float v4; // xmm1_4
  float v6; // xmm6_4
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm7_4
  float v10; // xmm0_4
  int v11; // xmm1_4
  FLOAT v12; // xmm8_4
  float *RandomUnitDir; // rax
  __int64 v14; // xmm0_8
  __int64 result; // rax
  float v16[2]; // [rsp+38h] [rbp-9h] BYREF
  int v17; // [rsp+40h] [rbp-1h]
  float v18[4]; // [rsp+48h] [rbp+7h] BYREF
  float v19[6]; // [rsp+58h] [rbp+17h] BYREF

  v4 = *(float *)(a1 + 128);
  v6 = *(float *)(a1 + 152);
  v18[0] = *(float *)(a1 + 124);
  v7 = *(float *)(a1 + 132);
  v18[1] = v4;
  v8 = *(float *)(a1 + 140);
  v9 = *(float *)(a1 + 136);
  v18[2] = v7;
  v10 = *(float *)(a1 + 144);
  v16[0] = v8;
  v11 = *(_DWORD *)(a1 + 148);
  v16[1] = v10;
  v17 = v11;
  v12 = (float)(std::generate_canonical<float,-1,std::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>>(a3)
              * (float)(v6 - v9))
      + v9;
  RandomUnitDir = GetRandomUnitDir(v19, a3, v18, v16, 1);
  v14 = *(_QWORD *)RandomUnitDir;
  *(float *)&RandomUnitDir = RandomUnitDir[2];
  LODWORD(a2->m11) = v14;
  v17 = (int)RandomUnitDir;
  result = (__int64)a2;
  LODWORD(v14) = v17;
  a2->m22 = v12;
  LODWORD(a2->m21) = v14;
  a2->m12 = *((FLOAT *)&v14 + 1);
  return result;
}
