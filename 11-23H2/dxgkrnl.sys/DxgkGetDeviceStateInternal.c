/*
 * XREFs of DxgkGetDeviceStateInternal
 * Callers:
 *     ?UpdateCollection@CAdapterCollection@@QEAA_NPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 *     DxgkGetDeviceState
 *     NtDxgkUpdateTrackedWorkload
 * Callees:
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetDeviceExecutionState@DXGDEVICE@@QEBAJPEAW4_D3DKMT_DEVICEEXECUTION_STATE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?QueryLastCompletedPresentId@DXGDEVICE@@QEAAJIPEAU_D3DKMT_PRESENT_STATS@@@Z
 *     ?QueryLastCompletedPresentIdDWM@DXGDEVICE@@QEAAJIPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?VmBusSendGetDeviceState@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_GETDEVICESTATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqxxt_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetDeviceStateInternal(ULONG64 a1, char a2, __int64 a3)
{
  int v5; // r14d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v10; // rdi
  struct DXGPROCESS *v11; // r13
  _D3DKMT_GETDEVICESTATE *v12; // rbx
  _D3DKMT_GETDEVICESTATE *v13; // rax
  __int64 v14; // rcx
  volatile signed __int32 *v15; // rdx
  struct DXGADAPTER *v16; // r8
  D3DKMT_DEVICESTATE_TYPE v17; // ecx
  D3DKMT_DEVICEPRESENT_STATE *p_PresentState; // rdx
  unsigned int LastCompletedPresentIdDWM; // r13d
  int v20; // ecx
  __int64 v21; // rcx
  bool v22; // al
  int v23; // eax
  D3DKMT_DEVICESTATE_TYPE v24; // eax
  CSERIALIZEDWORKQUEUE ****v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  D3DKMT_DEVICESTATE_TYPE StateType; // ecx
  __int64 v35; // rcx
  unsigned int CurrentProcessSessionId; // eax
  struct DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  D3DKMT_DEVICESTATE_TYPE v38; // eax
  __int32 v39; // ecx
  __int32 v40; // ecx
  __int64 v41; // r10
  __int64 v42; // rax
  __int64 VidPnSourceId; // rcx
  __int64 v44; // rax
  UINT SyncRefreshCount; // eax
  __int64 v46; // [rsp+20h] [rbp-148h]
  __int64 v47; // [rsp+28h] [rbp-140h]
  __int64 v48; // [rsp+30h] [rbp-138h]
  __int64 v49; // [rsp+38h] [rbp-130h]
  LARGE_INTEGER SyncQPCTime; // [rsp+40h] [rbp-128h]
  LARGE_INTEGER SyncGPUTime; // [rsp+48h] [rbp-120h]
  int v52; // [rsp+50h] [rbp-118h]
  struct DXGDEVICE *v53; // [rsp+60h] [rbp-108h] BYREF
  PULONG_PTR v54; // [rsp+68h] [rbp-100h]
  __int64 v55; // [rsp+70h] [rbp-F8h] BYREF
  int v56; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v57; // [rsp+80h] [rbp-E8h]
  char v58; // [rsp+88h] [rbp-E0h]
  struct DXGADAPTER *v59; // [rsp+90h] [rbp-D8h]
  struct DXGDEVICE *v60; // [rsp+98h] [rbp-D0h] BYREF
  volatile signed __int64 *v61; // [rsp+A0h] [rbp-C8h]
  PULONG_PTR PushLock; // [rsp+A8h] [rbp-C0h]
  struct DXGDEVICE *v63; // [rsp+B0h] [rbp-B8h]
  DXGSESSIONMGR *v64; // [rsp+B8h] [rbp-B0h]
  __int64 v65; // [rsp+C0h] [rbp-A8h]
  _D3DKMT_GETDEVICESTATE v66; // [rsp+C8h] [rbp-A0h] BYREF
  __int128 v67; // [rsp+100h] [rbp-68h] BYREF
  __int128 v68; // [rsp+110h] [rbp-58h]
  __int128 v69; // [rsp+120h] [rbp-48h]
  __int64 v70; // [rsp+130h] [rbp-38h]

  v56 = -1;
  v5 = 0;
  v57 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v58 = 1;
    v56 = 2028;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2028);
    }
  }
  else
  {
    v58 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v56, 2028);
  LODWORD(v55) = 0;
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v11 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( v11 )
    {
      goto LABEL_6;
    }
LABEL_5:
    v11 = v10;
    goto LABEL_6;
  }
  CurrentThread = KeGetCurrentThread();
  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  v11 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
  if ( !v11 )
  {
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_5;
  }
LABEL_6:
  if ( !v11 )
  {
    LastCompletedPresentIdDWM = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
    if ( !v58 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return LastCompletedPresentIdDWM;
    }
    goto LABEL_134;
  }
  memset(&v66, 0, sizeof(v66));
  v12 = &v66;
  if ( a2 )
  {
    v13 = (_D3DKMT_GETDEVICESTATE *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v13 = (_D3DKMT_GETDEVICESTATE *)MmUserProbeAddress;
    }
    v66 = *v13;
  }
  else
  {
    v12 = (_D3DKMT_GETDEVICESTATE *)a1;
  }
  if ( !a2 || v12->StateType != D3DKMT_DEVICESTATE_RESET )
  {
    v53 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v60, v12->hDevice, (struct _KTHREAD **)v11, &v53);
    v63 = v53;
    if ( !v53 )
    {
      LastCompletedPresentIdDWM = -1073741811;
      WdLogSingleEntry2(2LL, v12->hDevice, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
        v12->hDevice,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      if ( v60 && _InterlockedExchangeAdd64((volatile signed __int64 *)v60 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v60 + 2), v60);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
      if ( !v58 )
      {
        return LastCompletedPresentIdDWM;
      }
      v26 = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        return LastCompletedPresentIdDWM;
      }
LABEL_134:
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v56);
      return LastCompletedPresentIdDWM;
    }
    v14 = *(_QWORD *)(*((_QWORD *)v53 + 2) + 16LL);
    v59 = (struct DXGADAPTER *)v14;
    v65 = v14;
    v61 = (volatile signed __int64 *)(v14 + 24);
    _InterlockedIncrement64((volatile signed __int64 *)(v14 + 24));
    PushLock = (PULONG_PTR)(v14 + 136);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(PushLock, 0);
    v15 = (volatile signed __int32 *)(PushLock + 2);
    v54 = PushLock + 2;
    _InterlockedIncrement((volatile signed __int32 *)PushLock + 4);
    v16 = v59;
    if ( !*((_BYTE *)v59 + 209) )
    {
      goto LABEL_15;
    }
    StateType = v12->StateType;
    if ( ((StateType - 1) & 0xFFFFFFFA) != 0 || StateType == D3DKMT_DEVICESTATE_PRESENT )
    {
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 442) < 0x20u )
      {
        v15 = (volatile signed __int32 *)v54;
      }
      else
      {
        v64 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 118);
        if ( v64 )
        {
          CurrentProcessSessionId = PsGetCurrentProcessSessionId(v35);
          SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                             v64,
                                             CurrentProcessSessionId);
        }
        else
        {
          SessionDataForSpecifiedSession = 0LL;
        }
        v15 = (volatile signed __int32 *)v54;
        if ( *((_DWORD *)SessionDataForSpecifiedSession + 4738) && v12->StateType == D3DKMT_DEVICESTATE_PRESENT_DWM )
        {
          v16 = v59;
          goto LABEL_77;
        }
      }
LABEL_15:
      v17 = v12->StateType;
      if ( v17 == D3DKMT_DEVICESTATE_EXECUTION )
      {
        p_PresentState = &v12->PresentState;
        LastCompletedPresentIdDWM = 0;
        LODWORD(v55) = 0;
        if ( v12 == (_D3DKMT_GETDEVICESTATE *)-8LL )
        {
          WdLogSingleEntry1(1LL, 10068LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pExecutionState != NULL",
            10068LL,
            0LL,
            0LL,
            0LL,
            0LL);
          p_PresentState = 0LL;
        }
        v20 = *((_DWORD *)v53 + 152);
        if ( v20 == 1 )
        {
          v16 = v53;
          if ( (*((_BYTE *)v53 + 1901) & 1) != 0 )
          {
            v21 = *(unsigned int *)(*((_QWORD *)v53 + 60) + 16LL);
          }
          else
          {
            LastCompletedPresentIdDWM = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v53 + 2) + 736LL)
                                                                                                 + 8LL)
                                                                                     + 192LL))(
                                          *((_QWORD *)v53 + 100),
                                          &v55);
            v21 = (unsigned int)v55;
            p_PresentState = &v12->PresentState;
          }
          v22 = (int)v21 < 0;
          LODWORD(v21) = v21 & 0x7FFFFFFF;
          LODWORD(v55) = v21;
          if ( (LastCompletedPresentIdDWM & 0x80000000) != 0 )
          {
            goto LABEL_27;
          }
          if ( (_DWORD)v21 )
          {
            v21 = (unsigned int)(v21 - 2);
            v16 = (struct DXGADAPTER *)0x1C0000000LL;
            switch ( (int)v21 )
            {
              case 0:
              case 9:
              case 10:
              case 11:
                p_PresentState->VidPnSourceId = 5;
                break;
              case 4:
                p_PresentState->VidPnSourceId = 6;
                break;
              case 5:
                goto LABEL_120;
              case 7:
              case 8:
              case 13:
              case 14:
              case 15:
              case 16:
              case 17:
              case 22:
                p_PresentState->VidPnSourceId = 7;
                break;
              case 12:
              case 20:
              case 23:
              case 24:
                goto LABEL_121;
              default:
                WdLogSingleEntry1(1LL, 10156LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"Unexpected device error!",
                  10156LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v12->PresentState.VidPnSourceId = 5;
                break;
            }
            goto LABEL_27;
          }
          if ( !v22 && !*((_BYTE *)v53 + 73) )
          {
            v23 = 1;
LABEL_26:
            p_PresentState->VidPnSourceId = v23;
LABEL_27:
            v15 = (volatile signed __int32 *)v54;
            goto LABEL_28;
          }
        }
        else
        {
          v21 = (unsigned int)(v20 - 2);
          if ( (_DWORD)v21 )
          {
            v21 = (unsigned int)(v21 - 1);
            if ( (_DWORD)v21 )
            {
              if ( (_DWORD)v21 == 1 )
              {
LABEL_121:
                p_PresentState->VidPnSourceId = 4;
              }
              else
              {
                WdLogSingleEntry1(1LL, 10168LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"Unexpected device execution state!",
                  10168LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v12->PresentState.VidPnSourceId = 4;
              }
            }
            else
            {
LABEL_120:
              p_PresentState->VidPnSourceId = 3;
            }
            goto LABEL_27;
          }
        }
        v23 = 2;
        goto LABEL_26;
      }
      v39 = v17 - 2;
      if ( v39 )
      {
        v40 = v39 - 2;
        if ( v40 )
        {
          v21 = (unsigned int)(v40 - 1);
          if ( (_DWORD)v21 )
          {
            if ( (_DWORD)v21 == 1 )
            {
              v21 = *((unsigned int *)v53 + 152);
              if ( (_DWORD)v21 == 1 )
              {
                LastCompletedPresentIdDWM = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v53 + 2) + 736LL) + 8LL)
                                                                                              + 184LL))(
                                              *((_QWORD *)v53 + 100),
                                              v12->PresentState.VidPnSourceId,
                                              0LL);
                v12->PresentQueueState.bQueuedPresentLimitReached = 0;
                v15 = (volatile signed __int32 *)v54;
                if ( LastCompletedPresentIdDWM == -1071775486 )
                {
                  LastCompletedPresentIdDWM = 0;
                  v12->PresentQueueState.bQueuedPresentLimitReached = 1;
                }
              }
              else
              {
                LastCompletedPresentIdDWM = -1073741130;
              }
            }
            else
            {
              LastCompletedPresentIdDWM = -1073741811;
            }
          }
          else
          {
            v21 = *((unsigned int *)v53 + 152);
            if ( (_DWORD)v21 == 1 )
            {
              if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v53 + 2) + 16LL)) )
              {
                (*(void (__fastcall **)(_QWORD, D3DKMT_DEVICEPAGEFAULT_STATE *))(*(_QWORD *)(*(_QWORD *)(v41 + 736) + 8LL)
                                                                               + 200LL))(
                  *((_QWORD *)v16 + 100),
                  &v12->PageFaultState);
                LastCompletedPresentIdDWM = v55;
                goto LABEL_27;
              }
              v12->PageFaultState.FaultedPrimitiveAPISequenceNumber = -1LL;
              v12->PresentState.PresentStats.PresentCount = 0;
              v12->PresentState.PresentStats.PresentRefreshCount = -1;
              v12->PresentState.PresentStats.SyncRefreshCount = 0;
              v12->PresentState.PresentStats.SyncQPCTime.QuadPart = 0LL;
              LastCompletedPresentIdDWM = v55;
            }
            else
            {
              LastCompletedPresentIdDWM = -1073741130;
            }
          }
LABEL_28:
          if ( bTracingEnabled )
          {
            v24 = v12->StateType;
            if ( v24 == D3DKMT_DEVICESTATE_EXECUTION )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
              {
                goto LABEL_31;
              }
              LODWORD(v46) = v12->ExecutionState;
              McTemplateK0pt_EtwWriteTransfer(
                (REGHANDLE *)&DxgkControlGuid_Context,
                &DeviceStateEvent,
                (__int64)v16,
                v53,
                v46);
LABEL_132:
              v15 = (volatile signed __int32 *)v54;
              goto LABEL_31;
            }
            if ( v24 == D3DKMT_DEVICESTATE_PRESENT )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
              {
                goto LABEL_31;
              }
              v52 = 0;
              SyncGPUTime = v12->PresentState.PresentStats.SyncGPUTime;
              SyncQPCTime = v12->PresentState.PresentStats.SyncQPCTime;
              SyncRefreshCount = v12->PresentState.PresentStats.SyncRefreshCount;
              goto LABEL_128;
            }
            if ( v24 == D3DKMT_DEVICESTATE_PRESENT_DWM && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              v52 = 1;
              SyncGPUTime.QuadPart = 0LL;
              SyncQPCTime = v12->PresentState.PresentStats.SyncGPUTime;
              SyncRefreshCount = v12->PresentState.PresentStats.SyncQPCTime.LowPart;
LABEL_128:
              LODWORD(v49) = SyncRefreshCount;
              LODWORD(v48) = v12->PresentState.PresentStats.PresentRefreshCount;
              LODWORD(v47) = v12->PresentState.PresentStats.PresentCount;
              LODWORD(v46) = v12->ExecutionState;
              McTemplateK0pqqqqxxt_EtwWriteTransfer(
                v21,
                (__int64)v15,
                (__int64)v16,
                v53,
                v46,
                v47,
                v48,
                v49,
                SyncQPCTime.QuadPart,
                SyncGPUTime.QuadPart,
                v52);
              goto LABEL_132;
            }
          }
LABEL_31:
          if ( (LastCompletedPresentIdDWM & 0x80000000) == 0 && a2 )
          {
            if ( a1 + 56 > MmUserProbeAddress || a1 + 56 <= a1 )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            *(_OWORD *)a1 = *(_OWORD *)&v12->hDevice;
            *(_OWORD *)(a1 + 16) = *(_OWORD *)(&v12->PresentQueueState + 1);
            *(_OWORD *)(a1 + 32) = *(_OWORD *)(&v12->PresentQueueState + 3);
            *(_QWORD *)(a1 + 48) = *((_QWORD *)&v12->PresentQueueState + 5);
            v25 = (CSERIALIZEDWORKQUEUE ****)v59;
          }
          else
          {
            v25 = (CSERIALIZEDWORKQUEUE ****)v59;
          }
          _InterlockedDecrement(v15);
          ExReleasePushLockSharedEx(PushLock, 0);
          KeLeaveCriticalRegion();
          if ( _InterlockedExchangeAdd64(v61, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            DXGGLOBAL::DestroyAdapter(v25[2], (struct DXGADAPTER *)v25);
          }
          if ( v60 && _InterlockedExchangeAdd64((volatile signed __int64 *)v60 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v60 + 2), v60);
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
          if ( !v58 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
          {
            return LastCompletedPresentIdDWM;
          }
          goto LABEL_134;
        }
        v21 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v63 + 2) + 16LL) + 200LL) == 1;
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v63 + 2) + 16LL) + 200LL) != 1 )
        {
          LastCompletedPresentIdDWM = -1073741130;
          goto LABEL_28;
        }
        v42 = *((_QWORD *)v53 + 235);
        if ( !v42
          || (VidPnSourceId = v12->PresentState.VidPnSourceId,
              (unsigned int)VidPnSourceId < *(_DWORD *)(*(_QWORD *)(v42 + 2920) + 96LL)) )
        {
          v67 = 0LL;
          v68 = 0LL;
          v69 = 0LL;
          v70 = 0LL;
          LastCompletedPresentIdDWM = DXGDEVICE::QueryLastCompletedPresentIdDWM(
                                        v53,
                                        v12->PresentState.VidPnSourceId,
                                        (struct _D3DKMT_PRESENT_STATS_DWM2 *)&v67);
          *((_QWORD *)&v12->PresentQueueState + 1) = *(_QWORD *)((char *)&v67 + 4);
          v12->PresentStateDWM.PresentStatsDWM.PresentQPCTime.QuadPart = v68;
          v12->PresentState.PresentStats.SyncQPCTime.LowPart = DWORD2(v68);
          v12->PresentState.PresentStats.SyncGPUTime.QuadPart = v69;
          v12->PresentStateDWM.PresentStatsDWM.CustomPresentDuration = DWORD2(v69);
          goto LABEL_27;
        }
LABEL_104:
        LastCompletedPresentIdDWM = -1073741811;
        WdLogSingleEntry2(3LL, VidPnSourceId, -1073741811LL);
        goto LABEL_27;
      }
      v21 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v63 + 2) + 16LL) + 200LL) == 1;
      if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v63 + 2) + 16LL) + 200LL) == 1 )
      {
        v44 = *((_QWORD *)v53 + 235);
        if ( !v44
          || (VidPnSourceId = v12->PresentState.VidPnSourceId,
              (unsigned int)VidPnSourceId < *(_DWORD *)(*(_QWORD *)(v44 + 2920) + 96LL)) )
        {
          LastCompletedPresentIdDWM = DXGDEVICE::QueryLastCompletedPresentId(
                                        v53,
                                        v12->PresentState.VidPnSourceId,
                                        &v12->PresentState.PresentStats);
          goto LABEL_27;
        }
        goto LABEL_104;
      }
LABEL_110:
      LastCompletedPresentIdDWM = -1073741130;
      goto LABEL_28;
    }
LABEL_77:
    v21 = *((_DWORD *)v16 + 50) == 1;
    v38 = v12->StateType;
    if ( *((_DWORD *)v16 + 50) == 1 )
    {
      if ( v38 == D3DKMT_DEVICESTATE_EXECUTION )
      {
        if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 442) >= 0x20u )
        {
          LastCompletedPresentIdDWM = DXGDEVICE::GetDeviceExecutionState(v53, &v12->ExecutionState);
        }
        else
        {
          v12->PresentState.VidPnSourceId = 1;
          LastCompletedPresentIdDWM = v55;
        }
      }
      else
      {
        LastCompletedPresentIdDWM = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetDeviceState(
                                      (struct DXGADAPTER *)((char *)v16 + 4472),
                                      v11,
                                      v53,
                                      v12);
      }
      goto LABEL_27;
    }
    if ( v38 == D3DKMT_DEVICESTATE_EXECUTION )
    {
      v12->PresentState.VidPnSourceId = 4;
      LastCompletedPresentIdDWM = v55;
      goto LABEL_28;
    }
    goto LABEL_110;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)v11 + 11) + 208LL))() )
  {
    v5 = 1;
  }
  *(_DWORD *)(a1 + 8) = v5;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
  if ( v58 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v56);
  }
  return 0LL;
}
