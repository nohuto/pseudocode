/*
 * XREFs of ?ScheduleAndProcessFrame@CPartitionVerticalBlankScheduler@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CurrentTime@CDebugFrameCounter@@IEAA_KXZ
 *     ?FrameEnded@CTelemetryFrames@@SAX_N0_K@Z
 *     ?GetStackCaptureRootFailureAddress@@YAPEAXJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MilUnexpectedError@@YAXJPEBG@Z
 *     ?ProcessFrame@CPartitionVerticalBlankScheduler@@QEAAXXZ
 *     ?UpdateFrameIndices@CPartitionVerticalBlankScheduler@@AEAAXXZ
 *     ?UpdateGlitchList@CDebugFrameCounter@@IEAAXAEA_K@Z
 *     ?UpdateTimes@CPartitionVerticalBlankScheduler@@EEAAJXZ
 *     ?WaitForNextFrameStart@CPartitionVerticalBlankScheduler@@AEAAXXZ
 *     ?WaitForWork@CPartitionVerticalBlankScheduler@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CPartitionVerticalBlankScheduler::ScheduleAndProcessFrame(CPartitionVerticalBlankScheduler *this)
{
  char *v1; // rbx
  HANDLE CurrentThread; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rsi
  signed __int32 updated; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // edi
  ULONGLONG v19; // rax
  unsigned int v20; // edx
  int v21; // ecx
  unsigned int v22; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // r8
  int v25; // ecx
  __int64 v26; // rcx
  EXCEPTION_RECORD pExceptionRecord; // [rsp+30h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+D0h] [rbp-28h] BYREF

  v1 = (char *)this + 4640;
  if ( *((_BYTE *)this + 4648) && *((_BYTE *)this + 4649) )
  {
    v19 = CDebugFrameCounter::CurrentTime((CPartitionVerticalBlankScheduler *)((char *)this + 4640));
    v28.Ptr = v19;
    if ( v1[10] )
    {
      if ( *(_DWORD *)v1 == -1 )
      {
        *(_QWORD *)v1 = 0LL;
      }
      *((_QWORD *)v1 + 4) = v19;
      *(_OWORD *)&v1[16 * *((unsigned int *)v1 + 1) + 40] = *(_OWORD *)(v1 + 24);
      v20 = *(_DWORD *)v1;
      v21 = *((_DWORD *)v1 + 1);
      if ( *(_DWORD *)v1 != v21 )
      {
        v22 = *(_DWORD *)v1;
        do
        {
          v23 = *(_QWORD *)&v1[16 * v22 + 40];
          if ( v23 >= *((_QWORD *)v1 + 4) - 10000000LL )
          {
            break;
          }
          *((_QWORD *)v1 + 2) += v23 - *(_QWORD *)&v1[16 * v22 + 48];
          *(_QWORD *)&v1[16 * v22 + 48] = 0LL;
          *(_QWORD *)&v1[16 * v22 + 40] = 0LL;
          v20 = (unsigned __int8)(*(_DWORD *)v1 + 1);
          *(_DWORD *)v1 = v20;
          v22 = v20;
          v21 = *((_DWORD *)v1 + 1);
        }
        while ( v20 != v21 );
      }
      v24 = *((_QWORD *)v1 + 2) + *(_QWORD *)&v1[16 * v21 + 48] - *(_QWORD *)&v1[16 * v21 + 40];
      v25 = (unsigned __int8)(v21 + 1);
      *((_QWORD *)v1 + 2) = v24;
      *((_DWORD *)v1 + 1) = v25;
      if ( v20 == v25 )
      {
        v26 = 2LL * v20;
        *((_QWORD *)v1 + 2) = v24 + *(_QWORD *)&v1[16 * v20 + 40] - *(_QWORD *)&v1[16 * v20 + 48];
        *(_QWORD *)&v1[8 * v26 + 48] = 0LL;
        *(_QWORD *)&v1[8 * v26 + 40] = 0LL;
        *(_DWORD *)v1 = (unsigned __int8)(*v1 + 1);
      }
    }
    CDebugFrameCounter::UpdateGlitchList((CDebugFrameCounter *)v1, &v28.Ptr);
  }
  CPartitionVerticalBlankScheduler::WaitForWork((HANDLE *)this);
  CPartitionVerticalBlankScheduler::WaitForNextFrameStart(this);
  if ( v1[8] )
  {
    *(_WORD *)(v1 + 9) = 1;
    *((_QWORD *)v1 + 4) = 0LL;
    *((_QWORD *)v1 + 3) = 0LL;
    *((_QWORD *)v1 + 3) = CDebugFrameCounter::CurrentTime((CDebugFrameCounter *)v1);
  }
  CurrentThread = GetCurrentThread();
  if ( QueryThreadCycleTime(CurrentThread, &CycleTime) )
  {
    qword_1803E5BF0 = CycleTime;
  }
  else
  {
    qword_1803E5BF0 = 0LL;
    CycleTime = 0LL;
  }
  v6 = *((_QWORD *)this + 526);
  updated = CPartitionVerticalBlankScheduler::UpdateTimes(this, v4, v5);
  v11 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, updated, 0x250u, 0LL);
  }
  else
  {
    CPartitionVerticalBlankScheduler::ProcessFrame(this, v8, v10);
    v12 = *((_QWORD *)this + 526);
    if ( *(_BYTE *)(v12 + 169) || *(_BYTE *)(v12 + 171) )
    {
      CPartitionVerticalBlankScheduler::UpdateFrameIndices(this);
    }
  }
  v13 = *((_QWORD *)g_pComposition + 27);
  if ( *(_BYTE *)(v13 + 581) && !*(_BYTE *)(v13 + 582) )
  {
    dword_1803E5A10 |= 0x200u;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10), 4LL);
  v17 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x269u, 0LL);
  }
  if ( !v11 || v11 >= 0 && v17 < 0 )
  {
    v11 = v17;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_VBLANK_LOOP_Stop,
      v16,
      1u,
      &v28);
  }
  if ( v6 )
  {
    CTelemetryFrames::FrameEnded(*(_BYTE *)(v6 + 169), *(_BYTE *)(v6 + 224), *(_QWORD *)(v6 + 88));
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_VBLANK_LOOP_Start,
      v16,
      1u,
      &v28);
  }
  if ( v11 < 0 )
  {
    memset_0(&pExceptionRecord, 0, sizeof(pExceptionRecord));
    MilUnexpectedError(v11, L"The render thread failed unexpectedly.");
    pExceptionRecord.ExceptionCode = v11;
    pExceptionRecord.ExceptionAddress = (PVOID)GetStackCaptureRootFailureAddress(v11);
    RaiseFailFastException(&pExceptionRecord, 0LL, 0);
  }
  return (unsigned int)v11;
}
