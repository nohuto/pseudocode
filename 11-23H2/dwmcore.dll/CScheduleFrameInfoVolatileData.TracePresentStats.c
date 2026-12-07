/*
 * XREFs of ?TracePresentStats@CScheduleFrameInfoVolatileData@@QEBAXXZ
 * Callers:
 *     ?GetPresentStatisticsAndAdjustRates@CPartitionVerticalBlankScheduler@@AEAAXXZ
 * Callees:
 *     McTemplateU0qNR0_EventWriteTransfer
 *     McTemplateU0xxf_EventWriteTransfer
 */

void __fastcall CScheduleFrameInfoVolatileData::TracePresentStats(
        CScheduleFrameInfoVolatileData *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  double v7; // xmm1_8
  unsigned __int64 v8; // rax
  __int64 v9; // [rsp+20h] [rbp-18h]

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McTemplateU0qNR0_EventWriteTransfer((__int64)this, &EVTDESC_SCHEDULE_GETPRESENTSTATS1, a3, 48, (__int64)this + 112);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      v6 = *((_QWORD *)this + 17) - *((_QWORD *)this + 15);
      if ( v6 < 0 )
      {
        v8 = *((_QWORD *)this + 17) - *((_QWORD *)this + 15);
        v6 &= 1u;
        v7 = (double)(int)(v6 | (v8 >> 1)) + (double)(int)(v6 | (v8 >> 1));
      }
      else
      {
        v7 = (double)(int)v6;
      }
      *(float *)&v9 = v7 * 1000.0 / (double)(int)g_qpcFrequency.LowPart;
      McTemplateU0xxf_EventWriteTransfer(
        v6,
        v4,
        v5,
        (unsigned int)(*((_DWORD *)this + 32) - *((_DWORD *)this + 29)),
        v9);
    }
  }
}
