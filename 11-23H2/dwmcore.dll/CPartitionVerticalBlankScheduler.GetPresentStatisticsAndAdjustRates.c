/*
 * XREFs of ?GetPresentStatisticsAndAdjustRates@CPartitionVerticalBlankScheduler@@AEAAXXZ
 * Callers:
 *     ?UpdateTimes@CPartitionVerticalBlankScheduler@@EEAAJXZ
 * Callees:
 *     ?CalculateEffectiveRefreshRate@CRateInfo@@QEAAXPEAVCFrameInfo@@0@Z
 *     ?ComputeAverage@?$LinearFitT@$0BAA@@@QEBANXZ
 *     ?GetPrimaryMonitorTarget@CRenderTargetManager@@QEBAPEAVIMonitorTarget@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Scheduler_VSync_Smoothing@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 *     ?SetNominalRefreshPeriod@CRateInfo@@QEAAX_K@Z
 *     ?TracePresentStats@CScheduleFrameInfoVolatileData@@QEBAXXZ
 *     ?Update@?$LinearFitT@$0BAA@@@QEAA_N_J0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     floor_0
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0xx_EventWriteTransfer
 *     McTemplateU0xxxiid_EventWriteTransfer
 */

void __fastcall CPartitionVerticalBlankScheduler::GetPresentStatisticsAndAdjustRates(
        CPartitionVerticalBlankScheduler *this,
        __int64 a2,
        __int64 a3)
{
  _OWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm0
  struct IMonitorTarget *PrimaryMonitorTarget; // rax
  __int64 v8; // r8
  struct IMonitorTarget *v9; // rbx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int128 v15; // xmm0
  __int64 v16; // r8
  int *v17; // r9
  __int64 v18; // r14
  double v19; // xmm6_8
  __int64 v20; // rax
  __int64 v21; // rcx
  double v22; // xmm0_8
  __int64 v23; // r15
  __int64 v24; // rcx
  char v25; // bl
  __int64 v26; // r12
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r8
  int *v30; // r9
  struct CFrameInfo *v31; // rdx
  unsigned __int64 v32; // rax
  double v33; // xmm0_8
  __int64 v34; // r10
  double v35; // xmm0_8
  double v36; // xmm4_8
  __int64 v37; // rax
  double v38; // xmm5_8
  double v39; // xmm0_8
  __int64 v40; // rcx
  __int128 v41; // [rsp+40h] [rbp-78h] BYREF
  __int128 v42; // [rsp+50h] [rbp-68h]
  __int128 v43; // [rsp+60h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+70h] [rbp-48h] BYREF

  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_GETPRESENTSTATS_Start,
      a3,
      1u,
      &v44);
  }
  v4 = (_OWORD *)*((_QWORD *)this + 527);
  v5 = *((_QWORD *)this + 526);
  *(_OWORD *)(v5 + 112) = v4[7];
  *(_OWORD *)(v5 + 128) = v4[8];
  v6 = v4[9];
  *(_BYTE *)(v5 + 172) = 0;
  *(_OWORD *)(v5 + 144) = v6;
  PrimaryMonitorTarget = CRenderTargetManager::GetPrimaryMonitorTarget(*(CRenderTargetManager **)(*((_QWORD *)this + 8)
                                                                                                + 216LL));
  v9 = PrimaryMonitorTarget;
  if ( PrimaryMonitorTarget )
  {
    v10 = (*(__int64 (__fastcall **)(struct IMonitorTarget *, __int128 *))(*(_QWORD *)PrimaryMonitorTarget + 136LL))(
            PrimaryMonitorTarget,
            &v41);
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, &dword_1803569D0, 3u, v10, 0x303u, 0LL);
    }
    else if ( v10 != 142213121 )
    {
      v12 = (*(__int64 (__fastcall **)(struct IMonitorTarget *))(*(_QWORD *)v9 + 88LL))(v9);
      v13 = *((_QWORD *)this + 526);
      v14 = v12;
      *(_OWORD *)(v13 + 112) = v41;
      *(_OWORD *)(v13 + 128) = v42;
      v15 = v43;
      *(_BYTE *)(v13 + 172) = 1;
      *(_OWORD *)(v13 + 144) = v15;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scheduler_VSync_Smoothing>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_Scheduler_VSync_Smoothing>::GetImpl'::`2'::impl,
        1u,
        v16,
        v17);
      v18 = *((_QWORD *)&v42 + 1);
      if ( *((_BYTE *)this + 4552) && v14 )
      {
        if ( v14 < 0 )
        {
          v19 = (double)(int)(v14 & 1 | ((unsigned __int64)v14 >> 1))
              + (double)(int)(v14 & 1 | ((unsigned __int64)v14 >> 1));
        }
        else
        {
          v19 = (double)(int)v14;
        }
        v20 = *((_QWORD *)this + 1170);
        if ( *(double *)(v20 + 32) != v19 )
        {
          *(double *)(v20 + 32) = v19;
          LinearFitT<256>::Reset(*((_QWORD *)this + 1170));
          v18 = *((_QWORD *)&v42 + 1);
        }
        v21 = *((_QWORD *)this + 527);
        if ( *(_BYTE *)(v21 + 172)
          && (unsigned int)(int)((double)((int)v18 - *(_DWORD *)(v21 + 136)) / v19 + 0.5) >= 5uLL )
        {
          LinearFitT<256>::Reset(*((_QWORD *)this + 1170));
          v18 = *((_QWORD *)&v42 + 1);
        }
        v22 = (double)(int)v18 / v19 + 0.5;
        v23 = (unsigned int)(int)v22;
        LinearFitT<256>::Update(*((_QWORD *)this + 1170), v23, v18);
        v25 = Microsoft_Windows_Dwm_CoreEnableBits;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0xx_EventWriteTransfer(
            v24,
            &EVTDESC_SCHEDULE_VSYNC_QPC_SMOOTHING_UPDATE,
            (unsigned int)(int)v22,
            *((_QWORD *)&v42 + 1));
          v25 = Microsoft_Windows_Dwm_CoreEnableBits;
        }
        v26 = *((_QWORD *)this + 1170);
        v18 = (unsigned int)(int)floor_0(
                                   (double)((int)v23 - *(_DWORD *)(v26 + 40)) * *(double *)(v26 + 24)
                                 + (double)(int)*(_QWORD *)(v26 + 48)
                                 + *(double *)(v26 + 16)
                                 + 0.5);
        if ( (v25 & 1) != 0 )
        {
          v32 = 0LL;
          v33 = (double)(int)v18 / (double)(int)g_qpcFrequency.LowPart * 10000000.0;
          if ( v33 >= 9.223372036854776e18 )
          {
            v33 = v33 - 9.223372036854776e18;
            if ( v33 < 9.223372036854776e18 )
            {
              v32 = 0x8000000000000000uLL;
            }
          }
          v35 = LinearFitT<256>::ComputeAverage(v26, v27, v32 + (unsigned int)(int)v33);
          v37 = 0LL;
          v39 = v35 / v36 * v38;
          if ( v39 >= 9.223372036854776e18 )
          {
            v39 = v39 - 9.223372036854776e18;
            if ( v39 < 9.223372036854776e18 )
            {
              v37 = v34;
            }
          }
          v40 = 256LL;
          if ( *(_DWORD *)(v26 + 8) < 0x100u )
          {
            v40 = *(unsigned int *)(v26 + 8);
          }
          McTemplateU0xxxiid_EventWriteTransfer(v40, v37 + (unsigned int)(int)v39, v23);
        }
      }
      *(_QWORD *)(*((_QWORD *)this + 526) + 160LL) = v18;
      CRateInfo::SetNominalRefreshPeriod((CRateInfo *)(*((_QWORD *)this + 526) + 232LL), v14);
      CScheduleFrameInfoVolatileData::TracePresentStats(*((CScheduleFrameInfoVolatileData **)this + 526), v28, v29);
      v31 = (struct CFrameInfo *)*((_QWORD *)this + 527);
      if ( *((_BYTE *)v31 + 172) && !*((_BYTE *)this + 4548) )
      {
        CRateInfo::CalculateEffectiveRefreshRate(
          (CRateInfo *)(*((_QWORD *)this + 526) + 232LL),
          v31,
          *((struct CFrameInfo **)this + 526),
          v30);
      }
    }
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_GETPRESENTSTATS_Stop,
      v8,
      1u,
      &v44);
  }
}
