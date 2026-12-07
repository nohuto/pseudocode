/*
 * XREFs of ?SetNominalRefreshPeriod@CRateInfo@@QEAAX_K@Z
 * Callers:
 *     ?GetPresentStatisticsAndAdjustRates@CPartitionVerticalBlankScheduler@@AEAAXXZ
 * Callees:
 *     McTemplateU0qff_EventWriteTransfer
 */

void __fastcall CRateInfo::SetNominalRefreshPeriod(CRateInfo *this, __int64 a2)
{
  CRateInfo *v3; // rdi
  __int64 v4; // rdx
  __m128d v5; // xmm0
  double LowPart; // xmm1_8
  char v7; // xmm4_1
  double v8; // xmm0_8

  v3 = this;
  v4 = *(_QWORD *)this;
  if ( a2 != *(_QWORD *)this )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      v5 = 0LL;
      LowPart = (double)(int)g_qpcFrequency.LowPart;
      if ( a2 < 0 )
      {
        this = (CRateInfo *)(a2 & 1 | ((unsigned __int64)a2 >> 1));
        v5.m128d_f64[0] = (double)(int)this + (double)(int)this;
      }
      else
      {
        v5.m128d_f64[0] = (double)(int)a2;
      }
      v5.m128d_f64[0] = v5.m128d_f64[0] * 1000.0 / LowPart;
      v7 = _mm_cvtpd_ps(v5).m128_u8[0];
      if ( v4 < 0 )
      {
        v8 = (double)(int)(v4 & 1 | ((unsigned __int64)v4 >> 1)) + (double)(int)(v4 & 1 | ((unsigned __int64)v4 >> 1));
      }
      else
      {
        v8 = (double)(int)v4;
      }
      McTemplateU0qff_EventWriteTransfer(
        (__int64)this,
        &EVTDESC_SCHEDULE_NEW_NOMINAL_REFRESH_PERIOD,
        1LL,
        v8 * 1000.0 / LowPart,
        v7);
    }
    *(_QWORD *)v3 = a2;
    *((_BYTE *)v3 + 16) = 1;
  }
}
