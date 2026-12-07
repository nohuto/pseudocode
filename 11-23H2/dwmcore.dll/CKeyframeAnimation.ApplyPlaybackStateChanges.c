/*
 * XREFs of ?ApplyPlaybackStateChanges@CKeyframeAnimation@@AEAAJPEAVCExpressionValueStack@@@Z
 * Callers:
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ??0CExpressionValue@@QEAA@XZ
 *     ??1CExpressionValue@@QEAA@XZ
 *     ??4CExpressionValue@@QEAAAEAV0@AEBV0@@Z
 *     ?ConfigureTimer@KeyframeSequence@@QEAAXXZ
 *     ?GetGlobalPlaybackRate@CExpressionManager@@QEAAMPEAVCChannelContext@@@Z
 *     ?GetTimePositionWithinIteration@CKeyframeAnimation@@AEAAMM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationCompleted@CBaseExpression@@QEAAJXZ
 *     ?Pause@CKeyframeAnimation@@AEAAXXZ
 *     ?Play@CKeyframeAnimation@@AEAAXPEAVCExpressionValueStack@@@Z
 *     ?Reset@CKeyframeAnimation@@AEAAJ_NPEAVCExpressionValueStack@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     ?TimeSeek@CKeyframeAnimation@@AEAAJM@Z
 *     ?ToMilliseconds@TimeDelta@@QEBAHXZ
 *     ?UpdateTime@CKeyframeAnimation@@AEAAXH@Z
 *     fmod_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CKeyframeAnimation::ApplyPlaybackStateChanges(
        CKeyframeAnimation *this,
        struct CExpressionValueStack *a2)
{
  int v3; // ecx
  int v5; // eax
  __int64 v6; // rcx
  struct CChannelContext *v7; // rdx
  __int64 v8; // rax
  CExpressionManager *v9; // rcx
  float GlobalPlaybackRate; // xmm0_4
  __int64 v11; // rax
  int v12; // ebp
  signed __int32 v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  int *v16; // r9
  unsigned int v17; // edi
  int v18; // ecx
  __int64 v19; // rcx
  CExpressionValue *v20; // rax
  const struct CExpressionValue *v21; // rdi
  signed __int32 v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  signed __int32 v25; // eax
  __int64 v26; // rcx
  char v27; // al
  char v28; // cl
  __int64 v29; // rcx
  float v30; // xmm1_4
  __int64 v31; // rax
  __int64 v32; // rcx
  float v33; // xmm1_4
  __int64 v34; // rax
  LONGLONG v35; // rax
  float v36; // xmm0_4
  signed __int32 v37; // eax
  __int64 v38; // rcx
  float v39; // xmm3_4
  unsigned __int8 v40; // bp
  float v41; // xmm0_4
  __int64 v42; // r14
  int v43; // r8d
  float v44; // xmm0_4
  int v45; // ecx
  __m128 v46; // xmm2
  __m128 v47; // rt1
  int v48; // edi
  int v49; // edx
  float v50; // xmm1_4
  float v51; // xmm7_4
  float v52; // xmm3_4
  float v53; // xmm1_4
  int v54; // ecx
  __m128 v55; // xmm2
  __m128 v56; // rt1
  float v57; // xmm8_4
  float v58; // xmm1_4
  float v59; // xmm0_4
  int v60; // edx
  int v61; // eax
  int v62; // xmm1_4
  char v63; // cl
  char v64; // cl
  __int64 v65; // rdx
  char v66; // cl
  int v67; // ecx
  char v68; // al
  bool v69; // cc
  KeyframeSequence *v70; // rcx
  __int64 v71; // rcx
  float TimePositionWithinIteration; // xmm2_4
  __int64 v74; // r10
  float v75; // xmm1_4
  __int64 v76; // r8
  float v77; // xmm0_4
  int v78; // eax
  float v79; // xmm0_4
  int v80; // edi
  __m128 v81; // xmm2
  __m128 v82; // rt1
  __int64 v83; // rcx
  float v84; // xmm2_4
  int v85; // r9d
  int v86; // edx
  float v87; // xmm2_4
  int v88; // r8d
  __int64 v89; // rcx
  _BYTE v90[96]; // [rsp+30h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  __int128 v92; // [rsp+F0h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 141);
  v5 = *((_DWORD *)this + 140);
  if ( v3 != v5 )
  {
    if ( v5 )
    {
      if ( !v3 )
      {
        v11 = *((_QWORD *)this + 23);
        if ( v11 && *(_QWORD *)(v11 + 16) )
        {
          v12 = *((_DWORD *)a2 + 4);
          v13 = CKeyframeAnimation::Reset(this, 1, a2);
          v17 = v13;
          if ( v13 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0x35Bu, 0LL);
            return v17;
          }
          v18 = *((_DWORD *)a2 + 4);
          if ( v18 == v12 + 1 )
          {
            v19 = (unsigned int)(v18 - 1);
            if ( (unsigned int)v19 < *((_DWORD *)a2 + 12) )
            {
              v21 = (const struct CExpressionValue *)(*((_QWORD *)a2 + 3) + 80 * v19);
            }
            else
            {
              v20 = CExpressionValue::CExpressionValue((CExpressionValue *)v90);
              v21 = (const struct CExpressionValue *)&CExpressionValueStack::s_emptyValue;
              CExpressionValue::operator=((__int64)&CExpressionValueStack::s_emptyValue, (__int64)v20);
              CExpressionValue::~CExpressionValue((CExpressionValue *)v90);
            }
            v22 = CBaseExpression::SetOutputValue(this, v21, v15, v16);
            v17 = v22;
            if ( v22 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, v22, 0x369u, 0LL);
              return v17;
            }
            --*((_DWORD *)a2 + 4);
          }
        }
        v24 = *((_QWORD *)this + 56);
        if ( v24 )
        {
          if ( *(_BYTE *)(v24 + 122) )
          {
            v25 = CBaseExpression::NotifyAnimationCompleted(this);
            v17 = v25;
            if ( v25 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v26, 0LL, 0, v25, 0x372u, 0LL);
              return v17;
            }
          }
        }
        goto LABEL_26;
      }
      if ( v3 == 2 )
      {
LABEL_7:
        CKeyframeAnimation::Pause(this);
LABEL_26:
        *((_BYTE *)this + 580) &= ~1u;
        if ( *((_DWORD *)this + 141) == 1 )
        {
          *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 424LL) + 448LL) |= 2u;
          *((_BYTE *)this + 580) |= 1u;
        }
        v5 = *((_DWORD *)this + 141);
        *((_DWORD *)this + 140) = v5;
        goto LABEL_29;
      }
    }
    else if ( v3 )
    {
      CKeyframeAnimation::Play(this, a2);
      v6 = *((_QWORD *)this + 2);
      v7 = (struct CChannelContext *)*((_QWORD *)this + 6);
      v8 = *(_QWORD *)(v6 + 608) - *((_QWORD *)this + 62);
      v9 = *(CExpressionManager **)(v6 + 424);
      *(_QWORD *)&v92 = v8;
      GlobalPlaybackRate = CExpressionManager::GetGlobalPlaybackRate(v9, v7);
      if ( (float)(GlobalPlaybackRate
                 * (float)((float)(int)TimeDelta::ToMilliseconds((TimeDelta *)&v92) * *((float *)this + 132))) > 0.0 )
      {
        CKeyframeAnimation::UpdateTime(this, 0);
      }
      if ( *((_DWORD *)this + 141) != 2 )
      {
        goto LABEL_26;
      }
      goto LABEL_7;
    }
    CKeyframeAnimation::Play(this, a2);
    *((_QWORD *)this + 63) = *(_QWORD *)(*((_QWORD *)this + 2) + 608LL);
    goto LABEL_26;
  }
LABEL_29:
  if ( !v5 )
  {
    return 0;
  }
  v27 = *((_BYTE *)this + 580);
  v28 = v27 & 4;
  if ( (v27 & 2) == 0 )
  {
    if ( v28 )
    {
      v39 = *((float *)this + 133);
      if ( v39 < 0.0 || v39 > 1.0 )
      {
        v17 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2640LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\keyframeanimation.cpp",
          (const char *)0x80070057LL);
        MilInstrumentationCheckHR_MaybeFailFast(v89, 0LL, 0, 0x80070057, 0x3C3u, 0LL);
        return v17;
      }
      v40 = *((_BYTE *)this + 581);
      if ( (v40 & 1) != 0 && (v40 & 2) == 0 )
      {
        v41 = 0.0;
        v42 = *((_QWORD *)this + 49);
        v43 = *(_DWORD *)(v42 + 112);
        if ( v43 > 0 )
        {
          v41 = (float)*(int *)(*(_QWORD *)(v42 + 104) + 24LL * (unsigned int)(v43 - 1)) / 1000.0;
        }
        v44 = v41 * 1000.0;
        *(float *)&v92 = v44;
        if ( (LODWORD(v44) & 0x7FFFFFFFu) > 0x497FFFF0 )
        {
          v46 = 0LL;
          v46.m128_f32[0] = (float)(int)v44 - v44;
          v47.m128_f32[0] = FLOAT_N0_5;
          LODWORD(v92) = _mm_cmple_ss(v46, v47).m128_u32[0];
          v45 = (int)v44 - v92;
        }
        else
        {
          *(float *)&v92 = v44 + 6291456.25;
          v45 = (int)((_DWORD)v92 << 10) >> 11;
        }
        v48 = *((_DWORD *)this + 136);
        v49 = 0;
        if ( v48 > 0 )
        {
          v45 *= v48 + 1;
        }
        if ( *((_DWORD *)this + 134) == 1 && *((_DWORD *)this + 122) )
        {
          v49 = *((_DWORD *)this + 122);
        }
        v50 = 0.0;
        v51 = (float)(v49 + v45) * v39;
        v52 = v51 - (float)v49;
        if ( v43 > 0 )
        {
          v50 = (float)*(int *)(*(_QWORD *)(v42 + 104) + 24LL * (unsigned int)(v43 - 1)) / 1000.0;
        }
        v53 = v50 * 1000.0;
        *(float *)&v92 = v53;
        if ( (LODWORD(v53) & 0x7FFFFFFFu) > 0x497FFFF0 )
        {
          v55 = 0LL;
          v55.m128_f32[0] = (float)(int)v53 - v53;
          v56.m128_f32[0] = FLOAT_N0_5;
          LODWORD(v92) = _mm_cmple_ss(v55, v56).m128_u32[0];
          v54 = (int)v53 - v92;
        }
        else
        {
          *(float *)&v92 = v53 + 6291456.25;
          v54 = (int)((_DWORD)v92 << 10) >> 11;
        }
        v57 = v52 / (float)v54;
        v58 = fmod_0(v52, (double)v54);
        if ( v58 == 0.0 )
        {
          v59 = fmaxf(0.0, v57 - 1.0);
        }
        else
        {
          v59 = v57;
        }
        v60 = (int)v59;
        *((_DWORD *)this + 135) = (int)v59;
        if ( v48 > 0 )
        {
          *((_DWORD *)this + 137) = v48 - v60;
        }
        v61 = *((_DWORD *)this + 143);
        v62 = (int)FLOAT_1_0;
        if ( v61 )
        {
          if ( v61 == 2 )
          {
            v63 = *((_BYTE *)this + 581) >> 3;
            if ( (v60 & 1) != 0 )
            {
              v63 = ~(*((_BYTE *)this + 581) >> 3);
            }
          }
          else
          {
            v63 = 0;
          }
        }
        else
        {
          v63 = v40 >> 3;
        }
        if ( v48 >= 0 && v60 == v48 && *((float *)this + 138) != 1.0 )
        {
          v62 = *((_DWORD *)this + 138);
        }
        *(_BYTE *)(v42 + 140) ^= (*(_BYTE *)(v42 + 140) ^ (8 * v63)) & 8;
        v64 = 16;
        v65 = *((_QWORD *)this + 49);
        if ( *((float *)this + 132) >= 0.0 )
        {
          v64 = 0;
        }
        v66 = *(_BYTE *)(v65 + 140) & 0xEF | v64;
        *(_BYTE *)(v65 + 140) = v66;
        *(_BYTE *)(v65 + 96) = (v66 & 0x10) != 0;
        *(_DWORD *)(*((_QWORD *)this + 49) + 132LL) = 0;
        *(_DWORD *)(*((_QWORD *)this + 49) + 136LL) = v62;
        if ( *((_DWORD *)this + 134) == 1 && (v67 = *((_DWORD *)this + 122)) != 0 )
        {
          if ( (float)v67 < v51 )
          {
            *((_DWORD *)this + 123) = v67;
            TimePositionWithinIteration = CKeyframeAnimation::GetTimePositionWithinIteration(this, v51 - (float)v67);
            KeyframeSequence::ConfigureTimer(*((KeyframeSequence **)this + 49));
            *(_DWORD *)(v74 + 92) = (int)TimePositionWithinIteration;
          }
          else
          {
            *((_BYTE *)this + 580) &= ~0x40u;
            v68 = 0;
            v69 = *((_DWORD *)this + 123) < v67;
            v70 = (KeyframeSequence *)*((_QWORD *)this + 49);
            if ( !v69 )
            {
              v68 = 64;
            }
            *((_BYTE *)this + 580) |= v68;
            *((_DWORD *)this + 123) = (int)v51;
            KeyframeSequence::ConfigureTimer(v70);
            *(_DWORD *)(v71 + 92) = 0;
          }
        }
        else
        {
          if ( v51 == 0.0 )
          {
            v75 = 0.0;
          }
          else
          {
            v76 = *((_QWORD *)this + 49);
            v77 = 0.0;
            v78 = *(_DWORD *)(v76 + 112);
            if ( v78 > 0 )
            {
              v77 = (float)*(int *)(*(_QWORD *)(v76 + 104) + 24LL * (unsigned int)(v78 - 1)) / 1000.0;
            }
            v79 = v77 * 1000.0;
            *(float *)&v92 = v79;
            if ( (LODWORD(v79) & 0x7FFFFFFFu) > 0x497FFFF0 )
            {
              v81 = 0LL;
              v81.m128_f32[0] = (float)(int)v79 - v79;
              v82.m128_f32[0] = FLOAT_N0_5;
              LODWORD(v92) = _mm_cmple_ss(v81, v82).m128_u32[0];
              v80 = (int)v79 - v92;
            }
            else
            {
              *(float *)&v92 = v79 + 6291456.25;
              v80 = (int)((_DWORD)v92 << 10) >> 11;
            }
            v75 = fmod_0(v51, (double)v80);
            if ( v75 == 0.0 )
            {
              v75 = (float)v80;
            }
          }
          v83 = *((_QWORD *)this + 49);
          v84 = *(float *)(v83 + 136);
          if ( v84 == 1.0 )
          {
            v85 = *(_DWORD *)(v83 + 120);
            v86 = v85;
          }
          else
          {
            v86 = *(_DWORD *)(v83 + 120);
            v85 = (int)(float)((float)v86 * v84);
          }
          v87 = *(float *)(v83 + 132);
          if ( v87 == 0.0 )
          {
            v88 = 0;
          }
          else
          {
            v88 = (int)(float)((float)v86 * v87);
          }
          *(_BYTE *)(v83 + 96) = (*(_BYTE *)(v83 + 140) & 0x10) != 0;
          *(_DWORD *)(v83 + 80) = v88;
          *(_DWORD *)(v83 + 84) = v85;
          *(_DWORD *)(v83 + 88) = v86;
          *(_DWORD *)(v83 + 92) = v88;
          *(_BYTE *)(v83 + 140) |= 0x20u;
          *(_DWORD *)(v83 + 92) = (int)v75;
          *((_BYTE *)this + 580) |= 0x40u;
        }
      }
    }
    return 0;
  }
  if ( v28 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  v29 = *((_QWORD *)this + 65);
  if ( v29 < 0 )
  {
    v31 = *((_QWORD *)this + 65) & 1LL | (*((_QWORD *)this + 65) >> 1);
    v30 = (float)(int)v31 + (float)(int)v31;
  }
  else
  {
    v30 = (float)(int)v29;
  }
  v32 = *((_QWORD *)this + 64);
  v33 = v30 / 10000000.0;
  v34 = *(_QWORD *)(*((_QWORD *)this + 2) + 608LL);
  if ( v32 != v34 )
  {
    v35 = (unsigned __int64)(v34 - v32) / g_qpcFrequency.QuadPart;
    if ( v35 < 0 )
    {
      v36 = (float)(v35 & 1 | (unsigned int)((unsigned __int64)v35 >> 1))
          + (float)(v35 & 1 | (unsigned int)((unsigned __int64)v35 >> 1));
    }
    else
    {
      v36 = (float)(int)v35;
    }
    v33 = v33 + v36;
  }
  v37 = CKeyframeAnimation::TimeSeek(this, v33);
  v17 = v37;
  if ( v37 >= 0 )
  {
    *((_QWORD *)this + 63) = *(_QWORD *)(*((_QWORD *)this + 2) + 608LL);
    return 0;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v38, 0LL, 0, v37, 0x3BBu, 0LL);
  return v17;
}
