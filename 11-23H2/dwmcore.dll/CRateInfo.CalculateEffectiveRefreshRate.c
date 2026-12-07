/*
 * XREFs of ?CalculateEffectiveRefreshRate@CRateInfo@@QEAAXPEAVCFrameInfo@@0@Z
 * Callers:
 *     ?GetPresentStatisticsAndAdjustRates@CPartitionVerticalBlankScheduler@@AEAAXXZ
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Scheduler_VSync_Smoothing@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     McTemplateU0qff_EventWriteTransfer
 *     McTemplateU0qxxff_EventWriteTransfer
 */

void __fastcall CRateInfo::CalculateEffectiveRefreshRate(
        CRateInfo *this,
        struct CFrameInfo *a2,
        struct CFrameInfo *a3,
        int *a4)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v6; // r14
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rbx
  __m128d v18; // xmm0
  double LowPart; // xmm1_8
  __int64 v20; // rcx
  char v21; // xmm2_1
  double v22; // xmm0_8

  v4 = *((unsigned int *)a2 + 32);
  v6 = *((unsigned int *)a3 + 32);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scheduler_VSync_Smoothing>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_Scheduler_VSync_Smoothing>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  v10 = *((_QWORD *)a2 + 20);
  v11 = *((_QWORD *)a3 + 20);
  if ( v10 && v11 > v10 && v6 != v4 )
  {
    v12 = v11 - v10;
    v13 = (unsigned int)v6 - v4;
    if ( v6 <= v4 )
    {
      v13 += 0x100000000LL;
    }
    v14 = (v12 + (*((_QWORD *)this + 1) >> 1)) / *((_QWORD *)this + 1);
    v15 = v12 % v13;
    v16 = v12 / v13;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      if ( v16 < 0 )
      {
        v9 = (v12 / v13) & 1 | ((unsigned __int64)v16 >> 1);
      }
      if ( (v12 & 0x8000000000000000uLL) != 0LL )
      {
        v12 &= 1u;
      }
      McTemplateU0qxxff_EventWriteTransfer(v9, v15, v12);
    }
    if ( v16 && v14 <= 3 )
    {
      if ( *((_BYTE *)this + 16) )
      {
        v17 = *(_QWORD *)this;
        *((_BYTE *)this + 16) = 0;
      }
      else
      {
        v17 = (unsigned __int64)(v16 + 15LL * *((_QWORD *)this + 1)) >> 4;
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 4) != 0 )
      {
        v18 = 0LL;
        LowPart = (double)(int)g_qpcFrequency.LowPart;
        if ( v17 < 0 )
        {
          v18.m128d_f64[0] = (double)(int)(v17 & 1 | ((unsigned __int64)v17 >> 1))
                           + (double)(int)(v17 & 1 | ((unsigned __int64)v17 >> 1));
        }
        else
        {
          v18.m128d_f64[0] = (double)(int)v17;
        }
        v20 = *((_QWORD *)this + 1);
        v18.m128d_f64[0] = v18.m128d_f64[0] * 1000.0 / LowPart;
        v21 = _mm_cvtpd_ps(v18).m128_u8[0];
        if ( v20 < 0 )
        {
          v20 = *((_QWORD *)this + 1) & 1LL;
          v22 = (double)(int)(v20 | (*((_QWORD *)this + 1) >> 1)) + (double)(int)(v20 | (*((_QWORD *)this + 1) >> 1));
        }
        else
        {
          v22 = (double)(int)v20;
        }
        McTemplateU0qff_EventWriteTransfer(
          v20,
          &EVTDESC_SCHEDULE_NEW_EFFECTIVE_REFRESH_PERIOD,
          0LL,
          v22 * 1000.0 / LowPart,
          v21);
      }
      if ( v17 )
      {
        *((_QWORD *)this + 1) = v17;
      }
    }
  }
}
