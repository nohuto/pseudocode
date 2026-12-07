/*
 * XREFs of ?Pop@CDrawingContext@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$move@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@0@0V12@@Z
 *     ??$move@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUCpuClipStackState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUCpuClipStackState@CScopedClipStack@@@0@0V12@@Z
 *     ?clear_region@?$vector_facade@USinkEntry@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkEntry@CCpuClipAntialiasSinkContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?HasCpuClipsInScope@CScopedClipStack@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopClipBounds@CDrawingContext@@AEAAXXZ
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopLight@CDrawingContext@@AEAAJXZ
 *     ?Top@CBaseClipStack@@QEBAXPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::Pop(CDrawingContext *this)
{
  __int64 *v1; // r13
  char *v2; // r14
  char *v3; // r15
  int v4; // eax
  unsigned int v6; // edi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // xmm1_8
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // r9
  signed __int64 v25; // r8
  unsigned __int64 v26; // rcx
  signed __int64 v27; // rdx
  __int64 v28; // r14
  __int64 v29; // rsi
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rax
  __int64 *v33; // r12
  unsigned __int64 v34; // r9
  signed __int64 v35; // r8
  unsigned __int64 v36; // rcx
  signed __int64 v37; // rdx
  __int64 *v38; // rbx
  __int64 *v39; // r12
  __int64 v40; // rcx
  bool v41; // dl
  int v42; // eax
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  int v46; // ecx
  float v47; // xmm3_4
  float v48; // xmm2_4
  float v49; // xmm1_4
  float v50; // xmm4_4
  int v51; // eax
  int v52; // eax
  float v53; // xmm6_4
  float v54; // xmm7_4
  float v55; // xmm0_4
  signed __int32 v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rbx
  signed __int32 v59; // eax
  __int64 v60; // rcx
  __int64 v61; // [rsp+20h] [rbp-59h]
  void *v62; // [rsp+28h] [rbp-51h]
  __int64 v63; // [rsp+30h] [rbp-49h]
  __int128 v64; // [rsp+38h] [rbp-41h] BYREF
  __int64 v65; // [rsp+48h] [rbp-31h]
  int v66; // [rsp+50h] [rbp-29h]
  __m128 v67; // [rsp+60h] [rbp-19h] BYREF
  signed __int64 v68; // [rsp+70h] [rbp-9h]
  char *v69; // [rsp+B0h] [rbp+37h]

  v4 = *((_DWORD *)this + 88);
  if ( v4 )
  {
    v6 = 0;
    v67 = *(__m128 *)(*((_QWORD *)this + 46) + 16LL * (unsigned int)(v4 - 1));
  }
  else
  {
    v6 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x80004005, 0x129Au, 0LL);
  }
  v69 = v3;
  switch ( v67.m128_i32[0] )
  {
    case 9:
      v9 = *((_DWORD *)this + 88);
      if ( v9 )
      {
        *((_DWORD *)this + 88) = v9 - 1;
      }
      v10 = *((_DWORD *)this + 212);
      if ( v10 )
      {
        v11 = (unsigned int)(v10 - 1);
        v12 = 28 * v11;
        *((_DWORD *)this + 212) = v11;
        v13 = *((_QWORD *)this + 108);
        v14 = *(_OWORD *)(v12 + v13);
        v15 = *(_QWORD *)(v12 + v13 + 16);
        LODWORD(v13) = *(_DWORD *)(v12 + v13 + 24);
        v64 = v14;
        v66 = v13;
        v65 = v15;
      }
      *((_BYTE *)this + 336) = v66;
      *(_QWORD *)((char *)this + 316) = v64;
      *((_DWORD *)this + 86) = DWORD2(v64);
      *((_DWORD *)this + 81) = HIDWORD(v64);
      *((_QWORD *)this + 41) = v65;
      break;
    case 0xB:
      v17 = *((_DWORD *)this + 88);
      if ( v17 )
      {
        *((_DWORD *)this + 88) = v17 - 1;
      }
      --*((_DWORD *)this + 202);
      break;
    case 5:
      v18 = *((_DWORD *)this + 88);
      if ( v18 )
      {
        v19 = (unsigned int)(v18 - 1);
        *((_DWORD *)this + 88) = v19;
        v67 = *(__m128 *)(*((_QWORD *)this + 46) + 16 * v19);
      }
      if ( v67.m128_u64[1] )
      {
        v20 = *((_DWORD *)this + 112);
        if ( v20 )
        {
          *((_DWORD *)this + 112) = v20 - 1;
        }
      }
      v21 = *((_DWORD *)this + 96);
      if ( v21 )
      {
        *((_DWORD *)this + 96) = v21 - 1;
      }
      v22 = *((_DWORD *)this + 104);
      if ( v22 )
      {
        *((_DWORD *)this + 104) = v22 - 1;
      }
      break;
    default:
      switch ( v67.m128_i32[0] )
      {
        case 1:
          v7 = *((_DWORD *)this + 88);
          if ( v7 )
          {
            *((_DWORD *)this + 88) = v7 - 1;
          }
          v8 = *((_DWORD *)this + 792);
          if ( v8 )
          {
            *((_DWORD *)this + 792) = v8 - 1;
          }
          --*(_QWORD *)(*((_QWORD *)this + 111) - 184LL);
          *((_BYTE *)this + 8153) = 1;
          return v6;
        case 2:
          v3 = (char *)this - 16;
          v31 = *((_DWORD *)this + 88);
          if ( v31 )
          {
            *((_DWORD *)v3 + 92) = v31 - 1;
          }
          v32 = *((_QWORD *)v3 + 346);
          v2 = v3 + 896;
          v33 = (__int64 *)(v3 + 904);
          LODWORD(v63) = *(_DWORD *)(v32 - 24);
          if ( *(_BYTE *)(v32 - 4) )
          {
            v58 = *v33;
            v1 = (__int64 *)0x84BDA12F684BDA13LL;
            CCpuClipAntialiasSinkContext::FlushDrawList(
              *(CCpuClipAntialiasSinkContext **)(*v33 - 16),
              (struct CDrawingContext *)v3,
              1749801491
            * ((__int64)(*(_QWORD *)(*(_QWORD *)(*v33 - 16) + 24LL) - *(_QWORD *)(*(_QWORD *)(*v33 - 16) + 16LL)) >> 4)
            - 1);
            detail::vector_facade<CCpuClipAntialiasSinkContext::SinkEntry,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkEntry,2,1,detail::liberal_expansion_policy>>::clear_region(
              (__int64 *)(*(_QWORD *)(v58 - 16) + 16LL),
              0x84BDA12F684BDA13uLL
            * ((*(_QWORD *)(*(_QWORD *)(v58 - 16) + 24LL) - *(_QWORD *)(*(_QWORD *)(v58 - 16) + 16LL) - 432LL) >> 4),
              1LL);
          }
          v34 = *((_QWORD *)v3 + 345);
          v35 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)v3 + 346) - v34 - 40) >> 3);
          v36 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)v3 + 346) - v34) >> 3);
          v37 = v35 + 1;
          if ( v35 + 1 > v36 )
          {
            goto LABEL_103;
          }
          v1 = (__int64 *)(v34 + 8 * ((__int64)(*((_QWORD *)v3 + 346) - v34) >> 3));
          if ( v35 + 1 == v36 )
          {
            goto LABEL_45;
          }
          goto LABEL_104;
        case 3:
          CDrawingContext::PopClipBounds((CDrawingContext *)((char *)this - 16));
          return v6;
        case 4:
          v23 = *((_DWORD *)this + 88);
          if ( v23 )
          {
            *((_DWORD *)this + 88) = v23 - 1;
          }
          v24 = *((_QWORD *)this + 110);
          v25 = 0xD37A6F4DE9BD37A7uLL * ((*((_QWORD *)this + 111) - v24 - 184) >> 3);
          v26 = 0xD37A6F4DE9BD37A7uLL * ((*((_QWORD *)this + 111) - v24) >> 3);
          v27 = v25 + 1;
          if ( v25 + 1 <= v26 )
          {
            v28 = v24 + 8 * ((*((_QWORD *)this + 111) - v24) >> 3);
            if ( v27 == v26 )
            {
              goto LABEL_34;
            }
            if ( !v25 || v24 && v25 >= 0 && v26 >= v25 )
            {
              v67.m128_u64[0] = *((_QWORD *)this + 110);
              v67.m128_u64[1] = v26;
              v68 = v25;
              std::move<std::move_iterator<CScopedClipStack::ClippingScopeState *>,stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>>(
                (__int64)&v64,
                v24 + 184 * v27,
                v28,
                &v67,
                v61,
                (__int64)v62,
                v63);
LABEL_34:
              v29 = v28 - 184;
              do
              {
                v30 = *(_QWORD *)(v29 + 168);
                if ( v30 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
                }
                v29 += 184LL;
              }
              while ( v29 != v28 );
              *((_QWORD *)this + 111) -= 184LL;
              return v6;
            }
LABEL_110:
            _invalid_parameter_noinfo_noreturn();
          }
LABEL_103:
          std::_Xoverflow_error((__int64)"overflow");
          __debugbreak();
LABEL_104:
          if ( v35 && (!v34 || v35 < 0 || v36 < v35) )
          {
            goto LABEL_110;
          }
          v67.m128_u64[0] = v34;
          v67.m128_u64[1] = v36;
          v68 = v35;
          std::move<std::move_iterator<CScopedClipStack::CpuClipStackState *>,stdext::checked_array_iterator<CScopedClipStack::CpuClipStackState *>>(
            (__int64)&v64,
            (__int64 *)(v34 + 40 * v37),
            v1,
            (__int64 *)&v67,
            v61,
            (__int64)v62,
            v63);
LABEL_45:
          v38 = v1 - 5;
          do
          {
            if ( *((_BYTE *)v38 + 8) && *v38 )
            {
              (**(void (__fastcall ***)(__int64, __int64))*v38)(*v38, 1LL);
            }
            *v38 = 0LL;
            *((_BYTE *)v38 + 8) = 0;
            v38 += 5;
          }
          while ( v38 != v1 );
          v39 = (__int64 *)(v2 + 8);
          *((_QWORD *)v2 + 234) -= 40LL;
          --*(_QWORD *)(*((_QWORD *)v2 + 1) - 176LL);
          v40 = *((_QWORD *)v2 + 1);
          if ( v40 != *(_QWORD *)v2 && *(_QWORD *)(v40 - 176) )
          {
            v41 = (unsigned __int64)(unsigned int)v63 > *(_QWORD *)(*((_QWORD *)v2 + 234) - 24LL);
          }
          else
          {
            v41 = (_DWORD)v63 != 0;
          }
          v42 = *((_DWORD *)v2 + 580);
          if ( v42 )
          {
            *((_DWORD *)v2 + 580) = v42 - 1;
          }
          --*(_QWORD *)(v40 - 168);
          if ( !v41 )
          {
            return v6;
          }
          if ( v3[8170]
            && (!CScopedClipStack::HasCpuClipsInScope((CScopedClipStack *)v2)
             || !*(_QWORD *)(*((_QWORD *)v2 + 234) - 24LL)) )
          {
            v3[8170] = 0;
          }
          v43 = *v39;
          v44 = *v39;
          v67 = 0LL;
          v45 = v44 - *(_QWORD *)v2;
          if ( v45 && *(_QWORD *)(v43 - 184) )
          {
            v46 = *((_DWORD *)v2 + 572);
            if ( v46 )
            {
              v67 = *(__m128 *)(*((_QWORD *)v2 + 288) + 16LL * (unsigned int)(v46 - 1));
              v47 = v67.m128_f32[2];
              v48 = v67.m128_f32[1];
              v49 = v67.m128_f32[0];
              LODWORD(v50) = _mm_shuffle_ps(v67, v67, 255).m128_u32[0];
            }
            else
            {
              v49 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
              v48 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 1);
              v47 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 2);
              v50 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 3);
            }
          }
          else
          {
            v49 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
            v48 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 1);
            v47 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 2);
            v50 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 3);
            if ( !v45 )
            {
LABEL_62:
              if ( v47 > v49
                && v50 > v48
                && (v49 < *((float *)v3 + 57)
                 || v48 < *((float *)v3 + 58)
                 || *((float *)v3 + 59) < v47
                 || *((float *)v3 + 60) < v50) )
              {
                v3[8169] = 1;
              }
              return v6;
            }
          }
          if ( *(_QWORD *)(v43 - 168) )
          {
            v67 = 0LL;
            CBaseClipStack::Top((unsigned int *)v2 + 580, &v67);
            if ( v67.m128_f32[0] > v49 )
            {
              v49 = v67.m128_f32[0];
            }
            v53 = v48;
            if ( v67.m128_f32[1] > v48 )
            {
              v48 = v67.m128_f32[1];
              v53 = v67.m128_f32[1];
            }
            v54 = v47;
            if ( v47 > v67.m128_f32[2] )
            {
              v47 = v67.m128_f32[2];
              v54 = v67.m128_f32[2];
            }
            v55 = v50;
            if ( v50 > v67.m128_f32[3] )
            {
              v50 = v67.m128_f32[3];
              v55 = v67.m128_f32[3];
            }
            if ( v54 <= v49 || v55 <= v53 )
            {
              v49 = 0.0;
              v50 = 0.0;
              v47 = 0.0;
              v48 = 0.0;
            }
          }
          goto LABEL_62;
        case 6:
        case 7:
          v56 = CDrawingContext::PopLayer((CDrawingContext *)((char *)this - 16));
          v6 = v56;
          if ( v56 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v57, 0LL, 0, v56, 0x12AEu, 0LL);
          }
          return v6;
        case 8:
          v51 = *((_DWORD *)this + 88);
          if ( v51 )
          {
            *((_DWORD *)this + 88) = v51 - 1;
          }
          v52 = *((_DWORD *)this + 808);
          if ( v52 )
          {
            *((_DWORD *)this + 808) = v52 - 1;
          }
          return v6;
        case 0xA:
          v59 = CDrawingContext::PopLight((CDrawingContext *)((char *)this - 16));
          v6 = v59;
          if ( v59 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v60, 0LL, 0, v59, 0x12C2u, 0LL);
          }
          return v6;
        default:
          return v6;
      }
  }
  return v6;
}
