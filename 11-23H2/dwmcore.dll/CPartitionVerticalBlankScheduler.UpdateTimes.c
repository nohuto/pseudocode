/*
 * XREFs of ?UpdateTimes@CPartitionVerticalBlankScheduler@@EEAAJXZ
 * Callers:
 *     ?ScheduleAndProcessFrame@CPartitionVerticalBlankScheduler@@UEAAJXZ
 * Callees:
 *     ?ComputeVSyncInfo@CPartitionVerticalBlankScheduler@@AEAAJXZ
 *     ?FindFirstOutstandingFrameIndex@CPartitionVerticalBlankScheduler@@AEAAIXZ
 *     ?GetPresentStatisticsAndAdjustRates@CPartitionVerticalBlankScheduler@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CPartitionVerticalBlankScheduler@@QEAAJXZ
 *     ?RetireFrame@CPartitionVerticalBlankScheduler@@AEAAJPEAVCFrameInfo@@IPEA_N_N@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?Trace@CFrameInfo@@QEAAXK_K0@Z
 *     ?UpdateCurrentTime@CPartitionVerticalBlankScheduler@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CPartitionVerticalBlankScheduler::UpdateTimes(
        CPartitionVerticalBlankScheduler *this,
        __int64 a2,
        __int64 a3)
{
  int *v4; // r15
  char *v5; // rsi
  __int64 i; // rbp
  __int64 v7; // rdx
  __int64 v8; // r8
  char *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  signed __int32 v13; // eax
  __int64 v14; // rcx
  DWORD v15; // edi
  unsigned int FirstOutstandingFrameIndex; // esi
  signed __int32 v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  CFrameInfo *v20; // rcx
  unsigned __int64 v21; // r8
  __int64 v22; // r8
  signed __int32 v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  bool v27; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+38h] [rbp-30h] BYREF

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_UPDATE_TIMES_Start,
      a3,
      1u,
      &v28);
  }
  if ( *((_BYTE *)this + 4548)
    && *((_BYTE *)this + 4549)
    && (v24 = CPartitionVerticalBlankScheduler::Reset(this, a2, a3), v15 = v24, v24 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v25, 0LL, 0, v24, 0x460u, 0LL);
    v9 = (char *)this + 4208;
    v4 = (int *)((char *)this + 4192);
  }
  else
  {
    v4 = (int *)((char *)this + 4192);
    v5 = (char *)this + 256 * (unsigned __int64)*((unsigned int *)this + 1048);
    memset_0(v5 + 96, 0, 0xB0uLL);
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)v5 + 74); i = (unsigned int)(i + 1) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)v5 + 34) + 8 * i) + 40LL))(*(_QWORD *)(*((_QWORD *)v5 + 34) + 8 * i));
    }
    *((_DWORD *)v5 + 74) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)(v5 + 272), 8u);
    CPartitionVerticalBlankScheduler::GetPresentStatisticsAndAdjustRates(this, v7, v8);
    CPartitionVerticalBlankScheduler::UpdateCurrentTime((LARGE_INTEGER *)this);
    v9 = (char *)this + 4208;
    *(_QWORD *)(*((_QWORD *)this + 526) + 72LL) = *((_QWORD *)this + 1166);
    v13 = CPartitionVerticalBlankScheduler::ComputeVSyncInfo(this, v10, v11, v12);
    v15 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, v13, 0x479u, 0LL);
    }
    else
    {
      v15 = 0;
      FirstOutstandingFrameIndex = CPartitionVerticalBlankScheduler::FindFirstOutstandingFrameIndex(this);
      if ( FirstOutstandingFrameIndex == -1 )
      {
LABEL_10:
        *(_DWORD *)(*(_QWORD *)v9 + 32LL) = *(_DWORD *)(*((_QWORD *)this + 527) + 32LL) + 1;
      }
      else
      {
        while ( 1 )
        {
          v17 = CPartitionVerticalBlankScheduler::RetireFrame(
                  this,
                  (CPartitionVerticalBlankScheduler *)((char *)this
                                                     + 256 * (unsigned __int64)FirstOutstandingFrameIndex
                                                     + 96),
                  FirstOutstandingFrameIndex,
                  &v27,
                  0);
          v15 = v17;
          if ( v17 < 0 )
          {
            break;
          }
          FirstOutstandingFrameIndex = ((_BYTE)FirstOutstandingFrameIndex + 1) & 0xF;
          if ( !v27 || FirstOutstandingFrameIndex == *v4 )
          {
            goto LABEL_10;
          }
        }
        MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, v17, 0x5F5u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(v26, 0LL, 0, v15, 0x47Bu, 0LL);
      }
    }
  }
  v19 = *((_QWORD *)this + 527);
  v20 = *(CFrameInfo **)v9;
  if ( *(_QWORD *)(v19 + 64) )
  {
    v21 = *((_QWORD *)v20 + 8) - *(_QWORD *)(v19 + 64);
  }
  else
  {
    v21 = *((_QWORD *)v20 + 30);
  }
  CFrameInfo::Trace(v20, *v4, v21, *((_QWORD *)this + 528));
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_UPDATE_TIMES_Stop,
      v22,
      1u,
      &v28);
  }
  return v15;
}
