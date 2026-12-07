/*
 * XREFs of ?SpawnParticles@CParticleEmitterVisual@@IEAAJHAEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?EmitParticles@CParticleEmitterVisual@@IEAAJMAEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBM@?$vector@MV?$allocator@M@std@@@std@@QEAAPEAMQEAMAEBM@Z
 *     ??$_Emplace_reallocate@AEBUfloat2@Numerics@Foundation@Windows@@@?$vector@Ufloat2@Numerics@Foundation@Windows@@V?$allocator@Ufloat2@Numerics@Foundation@Windows@@@std@@@std@@QEAAPEAUfloat2@Numerics@Foundation@Windows@@QEAU2345@AEBU2345@@Z
 *     ??$_Emplace_reallocate@AEBUfloat3@Numerics@Foundation@Windows@@@?$vector@Ufloat3@Numerics@Foundation@Windows@@V?$allocator@Ufloat3@Numerics@Foundation@Windows@@@std@@@std@@QEAAPEAUfloat3@Numerics@Foundation@Windows@@QEAU2345@AEBU2345@@Z
 *     ??$_Emplace_reallocate@AEBUfloat4@Numerics@Foundation@Windows@@@?$vector@Ufloat4@Numerics@Foundation@Windows@@V?$allocator@Ufloat4@Numerics@Foundation@Windows@@@std@@@std@@QEAAPEAUfloat4@Numerics@Foundation@Windows@@QEAU2345@AEBU2345@@Z
 *     ??$_Emplace_reallocate@M@?$vector@MV?$allocator@M@std@@@std@@QEAAPEAMQEAM$$QEAM@Z
 *     ??$_Emplace_reallocate@Ufloat2@Numerics@Foundation@Windows@@@?$vector@Ufloat2@Numerics@Foundation@Windows@@V?$allocator@Ufloat2@Numerics@Foundation@Windows@@@std@@@std@@QEAAPEAUfloat2@Numerics@Foundation@Windows@@QEAU2345@$$QEAU2345@@Z
 *     ??$generate_canonical@M$0?0V?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@std@@YAMAEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@0@@Z
 *     ?EnsureSpawner@CParticleEmitterVisual@@IEAAJXZ
 *     ?GetRandomDirection@CParticleGenerator@@QEBA?AUfloat3@Numerics@Foundation@Windows@@AEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@Z
 *     ?GetRandomOrientation@CParticleGenerator@@QEBA?AUfloat4@Numerics@Foundation@Windows@@AEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@Z
 *     ?GetRandomSize@CParticleGenerator@@QEBA?AUfloat2@Numerics@Foundation@Windows@@AEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@Z
 *     ?GetRandomTint@CParticleGenerator@@QEBA?AUfloat3@Numerics@Foundation@Windows@@AEAV?$mersenne_twister_engine@I$0CA@$0CHA@$0BIN@$0BP@$0JJAILANP@$0L@$0PPPPPPPP@$06$0JNCMFGIA@$0P@$0OPMGAAAA@$0BC@$0GMAHIJGF@@std@@@Z
 *     ?GetRealization@CViewBox@@UEBAXAEBUD2D_SIZE_F@@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CParticleEmitterVisual::SpawnParticles(
        CParticleEmitterVisual *this,
        unsigned int a2,
        const struct D2D_SIZE_F *a3)
{
  unsigned __int64 v5; // r12
  signed __int32 v6; // eax
  __int64 v7; // rcx
  unsigned __int32 v8; // esi
  const struct D2D_SIZE_F *v10; // rcx
  float m11; // xmm6_4
  float m12; // xmm7_4
  float m21; // xmm8_4
  float m22; // xmm9_4
  float dx; // xmm10_4
  float dy; // xmm11_4
  unsigned __int64 v17; // rdi
  float v18; // xmm1_4
  float v19; // xmm2_4
  __int64 v20; // rdx
  unsigned __int64 v21; // xmm1_8
  int v22; // eax
  __int64 v23; // rdx
  unsigned __int64 v24; // rdi
  _BYTE *v25; // rdx
  __int128 v26; // xmm0
  _BYTE *v27; // rdx
  __int64 v28; // rax
  float v29; // xmm7_4
  float v30; // xmm6_4
  float v31; // xmm0_4
  float *v32; // rdx
  float v33; // xmm8_4
  float *v34; // rdx
  __int64 v35; // rdx
  FLOAT v36; // eax
  __int64 v37; // rdx
  __int64 v38; // xmm1_8
  int v39; // eax
  __int64 v40; // rdx
  unsigned __int64 v41; // r15
  unsigned __int64 v42; // rdi
  __int64 v43; // rax
  float v44; // xmm7_4
  float v45; // xmm6_4
  float v46; // xmm0_4
  float *v47; // rdx
  float v48; // xmm0_4
  float *v49; // rdx
  unsigned __int64 v50; // rsi
  __int64 v51; // rax
  float v52; // xmm7_4
  float v53; // xmm6_4
  unsigned int v54; // xmm8_4
  _BYTE *v55; // rdx
  __int128 v56; // xmm0
  _BYTE *v57; // rdx
  unsigned __int64 v58; // rdi
  _BYTE *v59; // rdx
  __int64 v60; // xmm0_8
  _BYTE *v61; // rdx
  unsigned __int64 v62; // rsi
  _BYTE *v63; // rdx
  _BYTE *v64; // rdx
  __int64 v65; // rax
  float v66; // xmm7_4
  float v67; // xmm6_4
  float v68; // xmm0_4
  _BYTE *v69; // rdx
  float *v70; // rdx
  unsigned __int64 v71; // [rsp+38h] [rbp-79h] BYREF
  int v72; // [rsp+40h] [rbp-71h]
  signed __int32 v73; // [rsp+48h] [rbp-69h]
  __int128 v74; // [rsp+50h] [rbp-61h] BYREF
  struct D2D_MATRIX_3X2_F v75; // [rsp+60h] [rbp-51h] BYREF
  __int64 v77; // [rsp+130h] [rbp+7Fh] BYREF

  v5 = a2;
  v6 = CParticleEmitterVisual::EnsureSpawner(this);
  v73 = v6;
  v8 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, v6, 0x25Bu, 0LL);
  }
  else
  {
    if ( !*((_QWORD *)this + 104) )
    {
      return 0LL;
    }
    v10 = (const struct D2D_SIZE_F *)*((_QWORD *)this + 103);
    if ( v10 )
    {
      CViewBox::GetRealization(v10, a3, &v75);
      m11 = v75.m11;
      m12 = v75.m12;
      m21 = v75.m21;
      m22 = v75.m22;
      dx = v75.dx;
      dy = v75.dy;
    }
    else
    {
      dy = *(float *)&v77;
      dx = *(float *)&v77;
      m22 = *(float *)&v77;
      m21 = *(float *)&v77;
      m12 = *(float *)&v77;
      m11 = *(float *)&v77;
    }
    if ( (int)v5 > 0 )
    {
      v17 = v5;
      do
      {
        (***((void (__fastcall ****)(_QWORD, __int64 *, char *))this + 800))(
          *((_QWORD *)this + 800),
          &v77,
          (char *)this + 1388);
        if ( *((_QWORD *)this + 103) )
        {
          v18 = (float)((float)(m21 * *((float *)&v77 + 1)) + (float)(m11 * *(float *)&v77)) + dx;
          v19 = (float)((float)(m22 * *((float *)&v77 + 1)) + (float)(m12 * *(float *)&v77)) + dy;
          *(float *)&v77 = v18;
          *((float *)&v77 + 1) = v19;
        }
        else
        {
          v19 = *((float *)&v77 + 1);
          LODWORD(v18) = v77;
        }
        v72 = 0;
        v20 = *((_QWORD *)this + 110);
        v71 = __PAIR64__(LODWORD(v19), LODWORD(v18));
        if ( v20 == *((_QWORD *)this + 111) )
        {
          std::vector<Windows::Foundation::Numerics::float3>::_Emplace_reallocate<Windows::Foundation::Numerics::float3 const &>(
            (const void **)this + 109,
            (_BYTE *)v20,
            (__int64)&v71);
          v22 = v72;
          v21 = v71;
        }
        else
        {
          v21 = v71;
          v22 = v72;
          *(_QWORD *)v20 = v71;
          *(_DWORD *)(v20 + 8) = v22;
          *((_QWORD *)this + 110) += 12LL;
        }
        v23 = *((_QWORD *)this + 140);
        if ( v23 == *((_QWORD *)this + 141) )
        {
          std::vector<Windows::Foundation::Numerics::float3>::_Emplace_reallocate<Windows::Foundation::Numerics::float3 const &>(
            (const void **)this + 139,
            (_BYTE *)v23,
            (__int64)&v71);
        }
        else
        {
          *(_QWORD *)v23 = v21;
          *(_DWORD *)(v23 + 8) = v22;
          *((_QWORD *)this + 140) += 12LL;
        }
        --v17;
      }
      while ( v17 );
      v24 = v5;
      do
      {
        CParticleGenerator::GetRandomOrientation(*((_QWORD *)this + 104), (__int64)&v75, (unsigned int *)this + 347);
        v25 = (_BYTE *)*((_QWORD *)this + 113);
        if ( v25 == *((_BYTE **)this + 114) )
        {
          std::vector<Windows::Foundation::Numerics::float4>::_Emplace_reallocate<Windows::Foundation::Numerics::float4 const &>(
            (const void **)this + 112,
            v25,
            &v75);
          v26 = *(_OWORD *)&v75.m11;
        }
        else
        {
          v26 = *(_OWORD *)&v75.m11;
          *(_OWORD *)v25 = *(_OWORD *)&v75.m11;
          *((_QWORD *)this + 113) += 16LL;
        }
        v27 = (_BYTE *)*((_QWORD *)this + 143);
        if ( v27 == *((_BYTE **)this + 144) )
        {
          std::vector<Windows::Foundation::Numerics::float4>::_Emplace_reallocate<Windows::Foundation::Numerics::float4 const &>(
            (const void **)this + 142,
            v27,
            &v75);
        }
        else
        {
          *(_OWORD *)v27 = v26;
          *((_QWORD *)this + 143) += 16LL;
        }
        --v24;
      }
      while ( v24 );
      v71 = v5;
      do
      {
        CParticleGenerator::GetRandomDirection(*((_QWORD *)this + 104), &v75.m11, (unsigned int *)this + 347);
        v28 = *((_QWORD *)this + 104);
        v29 = *(float *)(v28 + 108);
        v30 = *(float *)(v28 + 112);
        v31 = std::generate_canonical<float,-1,std::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>>((unsigned int *)this + 347);
        v32 = (float *)*((_QWORD *)this + 122);
        v33 = (float)(v31 * (float)(v30 - v29)) + v29;
        *(float *)&v77 = v33;
        if ( v32 == *((float **)this + 123) )
        {
          std::vector<float>::_Emplace_reallocate<float const &>((_QWORD *)this + 121, v32, &v77);
          v33 = *(float *)&v77;
        }
        else
        {
          *v32 = v33;
          *((_QWORD *)this + 122) = v32 + 1;
        }
        v34 = (float *)*((_QWORD *)this + 146);
        if ( v34 == *((float **)this + 147) )
        {
          std::vector<float>::_Emplace_reallocate<float const &>((_QWORD *)this + 145, v34, &v77);
          v33 = *(float *)&v77;
        }
        else
        {
          *v34 = v33;
          *((_QWORD *)this + 146) = v34 + 1;
        }
        v35 = *((_QWORD *)this + 149);
        if ( v35 == *((_QWORD *)this + 150) )
        {
          std::vector<Windows::Foundation::Numerics::float3>::_Emplace_reallocate<Windows::Foundation::Numerics::float3 const &>(
            (const void **)this + 148,
            (_BYTE *)v35,
            (__int64)&v75);
        }
        else
        {
          v36 = v75.m21;
          *(_QWORD *)v35 = *(_QWORD *)&v75.m11;
          *(FLOAT *)(v35 + 8) = v36;
          *((_QWORD *)this + 149) += 12LL;
        }
        v37 = *((_QWORD *)this + 152);
        *(float *)&v74 = v75.m11 * v33;
        *((float *)&v74 + 1) = v75.m12 * v33;
        *((float *)&v74 + 2) = v75.m21 * v33;
        if ( v37 == *((_QWORD *)this + 153) )
        {
          std::vector<Windows::Foundation::Numerics::float3>::_Emplace_reallocate<Windows::Foundation::Numerics::float3 const &>(
            (const void **)this + 151,
            (_BYTE *)v37,
            (__int64)&v74);
          v39 = DWORD2(v74);
          v38 = v74;
        }
        else
        {
          v38 = v74;
          v39 = DWORD2(v74);
          *(_QWORD *)v37 = v74;
          *(_DWORD *)(v37 + 8) = v39;
          *((_QWORD *)this + 152) += 12LL;
        }
        v40 = *((_QWORD *)this + 116);
        if ( v40 == *((_QWORD *)this + 117) )
        {
          std::vector<Windows::Foundation::Numerics::float3>::_Emplace_reallocate<Windows::Foundation::Numerics::float3 const &>(
            (const void **)this + 115,
            (_BYTE *)v40,
            (__int64)&v74);
        }
        else
        {
          *(_QWORD *)v40 = v38;
          *(_DWORD *)(v40 + 8) = v39;
          *((_QWORD *)this + 116) += 12LL;
        }
        --v5;
      }
      while ( v5 );
      v41 = v71;
      v42 = v71;
      do
      {
        v43 = *((_QWORD *)this + 104);
        v44 = *(float *)(v43 + 116);
        v45 = *(float *)(v43 + 120);
        v46 = std::generate_canonical<float,-1,std::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>>((unsigned int *)this + 347);
        v47 = (float *)*((_QWORD *)this + 155);
        v48 = (float)(v46 * (float)(v45 - v44)) + v44;
        *(float *)&v77 = v48;
        if ( v47 == *((float **)this + 156) )
        {
          std::vector<float>::_Emplace_reallocate<float const &>((_QWORD *)this + 154, v47, &v77);
          v48 = *(float *)&v77;
        }
        else
        {
          *v47 = v48;
          *((_QWORD *)this + 155) = v47 + 1;
        }
        v49 = (float *)*((_QWORD *)this + 119);
        if ( v49 == *((float **)this + 120) )
        {
          std::vector<float>::_Emplace_reallocate<float const &>((_QWORD *)this + 118, v49, &v77);
        }
        else
        {
          *v49 = v48;
          *((_QWORD *)this + 119) = v49 + 1;
        }
        --v41;
      }
      while ( v41 );
      v50 = v42;
      do
      {
        v51 = *((_QWORD *)this + 104);
        v52 = *(float *)(v51 + 188);
        v53 = *(float *)(v51 + 192);
        *(float *)&v54 = (float)(std::generate_canonical<float,-1,std::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>>((unsigned int *)this + 347)
                               * (float)(v53 - v52))
                       + v52;
        CParticleGenerator::GetRandomTint(*((float **)this + 104), &v75.m11, (unsigned int *)this + 347);
        v55 = (_BYTE *)*((_QWORD *)this + 158);
        *(_QWORD *)&v74 = *(_QWORD *)&v75.m11;
        *((_QWORD *)&v74 + 1) = __PAIR64__(v54, LODWORD(v75.m21));
        if ( v55 == *((_BYTE **)this + 159) )
        {
          std::vector<Windows::Foundation::Numerics::float4>::_Emplace_reallocate<Windows::Foundation::Numerics::float4 const &>(
            (const void **)this + 157,
            v55,
            &v74);
          v56 = v74;
        }
        else
        {
          v56 = v74;
          *(_OWORD *)v55 = v74;
          *((_QWORD *)this + 158) += 16LL;
        }
        v57 = (_BYTE *)*((_QWORD *)this + 125);
        if ( v57 == *((_BYTE **)this + 126) )
        {
          std::vector<Windows::Foundation::Numerics::float4>::_Emplace_reallocate<Windows::Foundation::Numerics::float4 const &>(
            (const void **)this + 124,
            v57,
            &v74);
        }
        else
        {
          *(_OWORD *)v57 = v56;
          *((_QWORD *)this + 125) += 16LL;
        }
        --v42;
      }
      while ( v42 );
      v58 = v50;
      do
      {
        CParticleGenerator::GetRandomSize(*((_QWORD *)this + 104), (float *)&v77, (unsigned int *)this + 347);
        v59 = (_BYTE *)*((_QWORD *)this + 128);
        if ( v59 == *((_BYTE **)this + 129) )
        {
          std::vector<Windows::Foundation::Numerics::float2>::_Emplace_reallocate<Windows::Foundation::Numerics::float2 const &>(
            (_QWORD *)this + 127,
            v59,
            &v77);
          v60 = v77;
        }
        else
        {
          v60 = v77;
          *(_QWORD *)v59 = v77;
          *((_QWORD *)this + 128) += 8LL;
        }
        v61 = (_BYTE *)*((_QWORD *)this + 161);
        if ( v61 == *((_BYTE **)this + 162) )
        {
          std::vector<Windows::Foundation::Numerics::float2>::_Emplace_reallocate<Windows::Foundation::Numerics::float2 const &>(
            (_QWORD *)this + 160,
            v61,
            &v77);
        }
        else
        {
          *(_QWORD *)v61 = v60;
          *((_QWORD *)this + 161) += 8LL;
        }
        --v50;
      }
      while ( v50 );
      v62 = v58;
      do
      {
        v63 = (_BYTE *)*((_QWORD *)this + 131);
        v77 = 0x3F8000003F800000LL;
        if ( v63 == *((_BYTE **)this + 132) )
        {
          std::vector<Windows::Foundation::Numerics::float2>::_Emplace_reallocate<Windows::Foundation::Numerics::float2>(
            (_QWORD *)this + 130,
            v63,
            &v77);
        }
        else
        {
          *(_QWORD *)v63 = v77;
          *((_QWORD *)this + 131) += 8LL;
        }
        v64 = (_BYTE *)*((_QWORD *)this + 164);
        v71 = 0x3F8000003F800000LL;
        if ( v64 == *((_BYTE **)this + 165) )
        {
          std::vector<Windows::Foundation::Numerics::float2>::_Emplace_reallocate<Windows::Foundation::Numerics::float2>(
            (_QWORD *)this + 163,
            v64,
            &v71);
        }
        else
        {
          *(_QWORD *)v64 = v71;
          *((_QWORD *)this + 164) += 8LL;
        }
        --v58;
      }
      while ( v58 );
      do
      {
        v65 = *((_QWORD *)this + 104);
        v66 = *(float *)(v65 + 224);
        v67 = *(float *)(v65 + 228);
        v68 = std::generate_canonical<float,-1,std::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>>((unsigned int *)this + 347);
        LODWORD(v77) = 0;
        v69 = (_BYTE *)*((_QWORD *)this + 134);
        *(float *)&v71 = (float)(v68 * (float)(v67 - v66)) + v66;
        if ( v69 == *((_BYTE **)this + 135) )
        {
          std::vector<float>::_Emplace_reallocate<float>((_QWORD *)this + 133, v69, &v77);
        }
        else
        {
          *(_DWORD *)v69 = 0;
          *((_QWORD *)this + 134) = v69 + 4;
        }
        v70 = (float *)*((_QWORD *)this + 137);
        if ( v70 == *((float **)this + 138) )
        {
          std::vector<float>::_Emplace_reallocate<float const &>((_QWORD *)this + 136, v70, &v71);
        }
        else
        {
          *v70 = (float)(v68 * (float)(v67 - v66)) + v66;
          *((_QWORD *)this + 137) = v70 + 1;
        }
        --v62;
      }
      while ( v62 );
      v8 = v73;
      LODWORD(v5) = a2;
    }
    *((_DWORD *)this + 332) += v5;
  }
  return v8;
}
