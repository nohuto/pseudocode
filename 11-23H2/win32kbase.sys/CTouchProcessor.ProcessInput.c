/*
 * XREFs of ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callers:
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0CInpLockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?AddUndispatchedFrameToThreadFrameList@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?CheckAndSendFindMyPenWnf@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?ProcessDelayZonePalmRejection@CTouchProcessor@@AEAA_NPEAUCPointerInputFrame@@@Z
 *     ?ProcessInput@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?ProcessInputPostDelayZonePalmRejection@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@@Z
 *     ?ReferenceFrameInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEAU2@W4CPointerInputFramePhase@@@Z
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     HMValidateHandleNoSecure
 *     isChildPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::ProcessInput(
        PERESOURCE *this,
        void *a2,
        char *a3,
        unsigned int a4,
        int a5,
        int a6,
        bool *a7)
{
  int v7; // esi
  __int64 v8; // rbx
  bool *v11; // rax
  char v12; // di
  char v13; // dl
  char v14; // r8
  __int64 v15; // r13
  char *v16; // r12
  char *v17; // rsi
  __int64 v18; // rbx
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  char v20; // dl
  char v21; // r8
  USHORT v22; // ax
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rbx
  struct CPointerInputFrame *v27; // rax
  __int64 v28; // rcx
  struct CPointerInputFrame *v29; // rbx
  CTouchProcessor *v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  char v33; // dl
  __int64 *v34; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v35[112]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v36; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v37; // [rsp+D0h] [rbp+18h] BYREF
  int v38; // [rsp+D8h] [rbp+20h]

  v7 = (int)a2;
  v8 = a4;
  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v35, this + 4, 0LL);
  v11 = a7;
  *((_BYTE *)this + 48) = 0;
  *v11 = 0;
  v12 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v14 = 0;
  }
  if ( v13 || v14 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xAu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v15 = HMValidateHandleNoSecure(v7, 19);
  v16 = &a3[v8];
  if ( a3 + 240 <= &a3[v8] )
  {
    while ( 1 )
    {
      InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v34, "ProcessTouchOrPenInput", 0LL);
      v17 = a3;
      a3 += *(unsigned int *)a3;
      v18 = (__int64)v17;
      if ( qword_1C028E840 && (int)qword_1C028E840() >= 0 )
      {
        if ( !qword_1C028E848 )
        {
          break;
        }
        v18 = qword_1C028E848(v17);
      }
      if ( !v18 )
      {
        break;
      }
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v25 = isChildPartition(v24) ? 0x48 : 0;
      *(LARGE_INTEGER *)&v17[v25 + 72] = PerformanceCounter;
      if ( !v15 )
      {
        v38 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 764);
      }
      v26 = *(_QWORD *)(v15 + 2272);
      *(_QWORD *)&v17[(isChildPartition(v25) ? 0x48 : 0) + 64] = v26;
      InputTraceLogging::TelemetryDebug::Pointer::ProcessInput((const struct TELEMETRY_POINTER_FRAME_TIMES *)(v17 + 48));
      v27 = CTouchProcessor::CommitRimCompleteFrame((struct _KTHREAD **)this, (struct RIMCOMPLETEFRAME *)v17, 0, 0);
      v29 = v27;
      if ( v27 )
      {
        CTouchProcessor::ReferenceFrameInt(v28, (__int64)v27);
        CTouchProcessor::AddUndispatchedFrameToThreadFrameList(v30, v29);
        CTouchProcessor::CheckAndSendFindMyPenWnf((LARGE_INTEGER *)this, v29);
        if ( CTouchProcessor::ProcessDelayZonePalmRejection((CTouchProcessor *)this, (LARGE_INTEGER *)v29) )
        {
          CTouchProcessor::ProcessInputPostDelayZonePalmRejection(
            (struct _KTHREAD **)this,
            v29,
            (struct RIMCOMPLETEFRAME *)v17);
        }
        else if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 32LL) )
        {
          a5 = *((_DWORD *)v29 + 10);
          v36 = *((_QWORD *)v29 + 9);
          v37 = *((_QWORD *)v29 + 27);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            (__int64)&dword_1C027F830,
            byte_1C0253DC0,
            v31,
            v32,
            (__int64)&v37,
            (__int64)&v36,
            (__int64)&a5);
        }
        goto LABEL_40;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v20 = 0;
      }
      v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = 12;
LABEL_24:
        WPP_RECORDER_AND_TRACE_SF_(
          v19->Logger,
          v20,
          v21,
          gBaseLog,
          2u,
          4u,
          v22,
          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      }
LABEL_40:
      InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v34);
      if ( a3 + 240 > v16 )
      {
        goto LABEL_41;
      }
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v20 = 0;
    }
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( !v20 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_40;
    }
    v22 = 11;
    goto LABEL_24;
  }
LABEL_41:
  *a7 = *((_BYTE *)this + 48);
  if ( a3 != v16 )
  {
    v38 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 814);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v33 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v12 = 0;
  }
  if ( v33 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v33,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xDu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  CInpLockGuardExclusive::~CInpLockGuardExclusive((CInpLockGuardExclusive *)v35);
}
