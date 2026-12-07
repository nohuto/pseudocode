/*
 * XREFs of ?PowerPolicyProcessEventInner@FxPkgPnp@@IEAAXPEAUFxPostProcessInfo@@@Z
 * Callers:
 *     ?_PowerPolicyProcessEventInner@FxPkgPnp@@KAXPEAV1@PEAUFxPostProcessInfo@@PEAX@Z
 *     ?PowerPolicyProcessEvent@FxPkgPnp@@QEAAXW4FxPowerPolicyEvent@@E@Z
 * Callees:
 *     ??1MxTimer@@QEAA@XZ
 *     ?AcknowledgeS0@FxPowerPolicyMachine@@QEAAXXZ
 *     ?GetNotPowerPolicyOwnerTableEntry@FxPkgPnp@@KAPEBUNOT_POWER_POLICY_OWNER_STATE_TABLE@@W4_WDF_DEVICE_POWER_POLICY_STATE@@@Z
 *     ?Invoke@FxPowerPolicyStateCallback@@QEAAXW4_WDF_DEVICE_POWER_POLICY_STATE@@W4_WDF_STATE_NOTIFICATION_TYPE@@PEAUWDFDEVICE__@@PEBU_WDF_DEVICE_POWER_POLICY_NOTIFICATION_DATA@@@Z
 *     ?NotPowerPolicyOwnerEnterNewState@FxPkgPnp@@IEAAXW4_WDF_DEVICE_POWER_POLICY_STATE@@@Z
 *     ?PowerPolicyCompleteSystemPowerIrp@FxPkgPnp@@IEAAXXZ
 *     ?Start@MxTimer@@QEAAXT_LARGE_INTEGER@@K@Z
 *     ?Stop@MxTimer@@QEAAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_IFR_SF_qqLL
 *     WPP_IFR_SF_qqLLL
 */

void __fastcall FxPkgPnp::PowerPolicyProcessEventInner(FxPkgPnp *this, FxPostProcessInfo *Info)
{
  FxPowerPolicyMachine *p_m_PowerPolicyMachine; // r13
  unsigned __int64 *p_m_Lock; // r14
  _WDF_DEVICE_POWER_POLICY_STATE _a3; // esi
  FxDeviceBase *m_DeviceBase; // rax
  _WDF_DEVICE_POWER_POLICY_STATE _a4; // r14d
  FxDeviceBase *v8; // rdx
  const void *_a1; // rcx
  FxPowerPolicyStateCallback *m_PowerPolicyStateCallbacks; // rcx
  __int64 m_HistoryIndex; // r8
  FxPowerPolicyStateCallback *v12; // rcx
  __int64 v13; // rbx
  FxStateMachineBreak *v14; // rax
  FxPowerPolicyStateCallback *v15; // rcx
  unsigned int v16; // r15d
  __int64 v17; // rbx
  KIRQL v18; // al
  __int64 v19; // rcx
  KIRQL v20; // si
  FxPowerPolicyEvent v21; // r14d
  FxStateMachineBreak *m_StateMachineBreak; // rcx
  unsigned int v23; // ecx
  const POWER_POLICY_EVENT_TARGET_STATE *OtherTargetStates; // rdx
  int j; // ecx
  const POWER_POLICY_EVENT_TARGET_STATE *v26; // rsi
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  unsigned int v28; // r8d
  bool v29; // zf
  unsigned __int8 m_QueueFlags; // al
  const NOT_POWER_POLICY_OWNER_STATE_TABLE *NotPowerPolicyOwnerTableEntry; // rbx
  KIRQL v32; // al
  __int64 m_QueueHead; // rdx
  FxPowerPolicyEvent v34; // esi
  unsigned int m_SingularEventsPresent; // ecx
  unsigned int TargetStatesCount; // eax
  unsigned int i; // edx
  __int64 v38; // r8
  _LARGE_INTEGER v39; // rdx
  FxDeviceBase *v40; // r9
  unsigned __int16 m_ObjectSize; // ax
  WDFDEVICE__ *v42; // r9
  FxDeviceBase *v43; // r9
  unsigned __int16 v44; // ax
  WDFDEVICE__ *v45; // r9
  FxDeviceBase *v46; // r9
  unsigned __int16 v47; // ax
  WDFDEVICE__ *v48; // r9
  FxDeviceBase *v49; // r8
  const void *v50; // rdx
  FxDeviceBase *v51; // rdx
  const void *v52; // rcx
  MxTimer v54; // [rsp+60h] [rbp-A0h] BYREF
  FxPkgPnp *v55; // [rsp+F8h] [rbp-8h]
  struct _KTHREAD *CurrentThread; // [rsp+100h] [rbp+0h]
  _WDF_DEVICE_POWER_POLICY_NOTIFICATION_DATA NotificationData; // [rsp+110h] [rbp+10h] BYREF

  p_m_PowerPolicyMachine = &this->m_PowerPolicyMachine;
  p_m_Lock = &this->m_PowerPolicyMachine.m_QueueLock.m_Lock;
  if ( !this->m_PowerPolicyMachine.m_Owner )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_46:
        NotPowerPolicyOwnerTableEntry = FxPkgPnp::GetNotPowerPolicyOwnerTableEntry((_WDF_DEVICE_POWER_POLICY_STATE)*(_DWORD *)&this->m_DeviceBase[1].m_Type);
        v32 = KeAcquireSpinLockRaiseToDpc(p_m_Lock);
        m_QueueHead = p_m_PowerPolicyMachine->m_QueueHead;
        if ( (_BYTE)m_QueueHead == p_m_PowerPolicyMachine->m_QueueTail
          || (v34 = this->m_PowerPolicyMachine.m_Queue[m_QueueHead], (v34 & 0x60030) == 0)
          && !NotPowerPolicyOwnerTableEntry->QueueOpen )
        {
          KeReleaseSpinLock(p_m_Lock, v32);
          return;
        }
        m_SingularEventsPresent = this->m_PowerPolicyMachine.m_SingularEventsPresent;
        if ( (m_SingularEventsPresent & v34) != 0 )
        {
          this->m_PowerPolicyMachine.m_SingularEventsPresent = m_SingularEventsPresent & ~v34;
        }
        p_m_PowerPolicyMachine->m_QueueHead = ((int)m_QueueHead + 1)
                                            % (unsigned int)p_m_PowerPolicyMachine->m_QueueDepth;
        KeReleaseSpinLock(p_m_Lock, v32);
        if ( NotPowerPolicyOwnerTableEntry )
        {
          TargetStatesCount = NotPowerPolicyOwnerTableEntry->TargetStatesCount;
          if ( (_BYTE)TargetStatesCount )
          {
            break;
          }
        }
      }
      for ( i = 0; ; ++i )
      {
        if ( i >= TargetStatesCount )
        {
          goto LABEL_46;
        }
        v38 = (__int64)&NotPowerPolicyOwnerTableEntry->TargetStates[i];
        if ( v34 == *(_DWORD *)v38 )
        {
          break;
        }
      }
      FxPkgPnp::NotPowerPolicyOwnerEnterNewState(this, *(_WDF_DEVICE_POWER_POLICY_STATE *)(v38 + 4));
    }
  }
  while ( 1 )
  {
    v16 = *(_DWORD *)&this->m_DeviceBase[1].m_Type;
    v17 = (v16 & 0xFFFF7FFF) - 1280;
    v18 = KeAcquireSpinLockRaiseToDpc(p_m_Lock);
    v19 = p_m_PowerPolicyMachine->m_QueueHead;
    v20 = v18;
    if ( (_BYTE)v19 == p_m_PowerPolicyMachine->m_QueueTail )
    {
      break;
    }
    v21 = this->m_PowerPolicyMachine.m_Queue[v19];
    m_StateMachineBreak = this->m_StateMachineBreak;
    if ( m_StateMachineBreak && m_StateMachineBreak->BreakEnabled && (v21 & m_StateMachineBreak->PowerPolicyEvents) != 0 )
    {
      DbgBreakPoint();
    }
    if ( (v21 & 0x3A3F07F0) == 0 && (*(_DWORD *)&FxPkgPnp::m_WdfPowerPolicyStates[v17].StateInfo.Bits & 1) == 0 )
    {
      goto LABEL_44;
    }
    v23 = this->m_PowerPolicyMachine.m_SingularEventsPresent;
    if ( (v23 & v21) != 0 )
    {
      this->m_PowerPolicyMachine.m_SingularEventsPresent = v23 & ~v21;
    }
    p_m_PowerPolicyMachine->m_QueueHead = ((unsigned int)p_m_PowerPolicyMachine->m_QueueHead + 1)
                                        % p_m_PowerPolicyMachine->m_QueueDepth;
    KeReleaseSpinLock(&this->m_PowerPolicyMachine.m_QueueLock.m_Lock, v20);
    if ( FxPkgPnp::m_WdfPowerPolicyStates[v17].FirstTargetState.PowerPolicyEvent == v21 )
    {
      _a3 = FxPkgPnp::m_WdfPowerPolicyStates[v17].FirstTargetState.TargetState;
LABEL_4:
      if ( _a3 != WdfDevStatePwrPolNull )
      {
        v54.m_Timer.m_TimerContext = 0LL;
        *(_QWORD *)&NotificationData.Type = 0LL;
        NotificationData.Data.EnterState.NewState = WdfDevStatePwrPolInvalid;
        m_DeviceBase = this->m_DeviceBase;
        v54.m_Timer.m_TimerCallback = 0LL;
        v54.m_Timer.m_Period = 0;
        v54.m_Timer.m_KernelExTimer = 0LL;
        v55 = this;
        _a4 = *(_DWORD *)&m_DeviceBase[1].m_Type;
        do
        {
          v8 = this->m_DeviceBase;
          _a1 = (const void *)((unsigned __int64)v8 ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !v8->m_ObjectSize )
          {
            _a1 = 0LL;
          }
          WPP_IFR_SF_qqLL(
            this->m_Globals,
            4u,
            0x15u,
            0x15u,
            (_GUID *)WPP_PowerPolicyStateMachine_cpp_Traceguids,
            _a1,
            v8->m_DeviceObject.m_DeviceObject,
            _a3,
            _a4);
          m_PowerPolicyStateCallbacks = this->m_PowerPolicyStateCallbacks;
          if ( m_PowerPolicyStateCallbacks )
          {
            v40 = this->m_DeviceBase;
            NotificationData.Type = StateNotificationLeaveState;
            NotificationData.Data = (_WDF_DEVICE_POWER_POLICY_NOTIFICATION_DATA::<unnamed_type_Data>)__PAIR64__(_a3, _a4);
            m_ObjectSize = v40->m_ObjectSize;
            v42 = (WDFDEVICE__ *)((unsigned __int64)v40 ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !m_ObjectSize )
            {
              v42 = 0LL;
            }
            FxPowerPolicyStateCallback::Invoke(
              m_PowerPolicyStateCallbacks,
              _a4,
              StateNotificationLeaveState,
              v42,
              &NotificationData);
          }
          m_HistoryIndex = this->m_PowerPolicyMachine.m_HistoryIndex;
          this->m_PowerPolicyMachine.m_HistoryIndex = ((int)m_HistoryIndex + 1)
                                                    % (unsigned int)this->m_PowerPolicyMachine.m_QueueDepth;
          this->m_PowerPolicyMachine.m_States.History[m_HistoryIndex] = _a3;
          v12 = this->m_PowerPolicyStateCallbacks;
          if ( v12 )
          {
            v43 = this->m_DeviceBase;
            NotificationData.Type = StateNotificationEnterState;
            NotificationData.Data = (_WDF_DEVICE_POWER_POLICY_NOTIFICATION_DATA::<unnamed_type_Data>)__PAIR64__(_a3, _a4);
            v44 = v43->m_ObjectSize;
            v45 = (WDFDEVICE__ *)((unsigned __int64)v43 ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !v44 )
            {
              v45 = 0LL;
            }
            FxPowerPolicyStateCallback::Invoke(v12, _a3, StateNotificationEnterState, v45, &NotificationData);
          }
          _a4 = _a3;
          v13 = (_a3 & 0xFFFF7FFF) - 1280;
          *(_DWORD *)&this->m_DeviceBase[1].m_Type = _a3;
          v14 = this->m_StateMachineBreak;
          if ( v14 && v14->BreakEnabled && v14->PowerPolicyState == _a3 )
          {
            DbgBreakPoint();
          }
          if ( FxPkgPnp::m_WdfPowerPolicyStates[v13].StateFunc )
          {
            if ( (_a3 & 0x8000) != 0 )
            {
              v54.m_Timer.m_Period = 0;
              v54.m_Timer.m_TimerContext = &v54;
              v54.m_Timer.m_TimerCallback = FxWatchdog::_WatchdogDpc;
              KeInitializeTimerEx(&v54.m_Timer.KernelTimer, NotificationTimer);
              KeInitializeDpc(&v54.m_Timer.TimerDpc, v54.m_Timer.m_TimerCallback, v54.m_Timer.m_TimerContext);
              v54.m_Timer.m_IsExtTimer = 0;
              v39.QuadPart = -864000000000LL;
              CurrentThread = KeGetCurrentThread();
              if ( !v55->m_SharedPower.m_ExtendWatchDogTimer )
              {
                v39.QuadPart = -6000000000LL;
              }
              MxTimer::Start(&v54, v39, 0);
              _a3 = FxPkgPnp::m_WdfPowerPolicyStates[v13].StateFunc(this);
              MxTimer::Stop(&v54);
            }
            else
            {
              _a3 = FxPkgPnp::m_WdfPowerPolicyStates[v13].StateFunc(this);
            }
          }
          else
          {
            _a3 = WdfDevStatePwrPolNull;
          }
          v15 = this->m_PowerPolicyStateCallbacks;
          if ( v15 )
          {
            v46 = this->m_DeviceBase;
            NotificationData.Type = StateNotificationPostProcessState;
            NotificationData.Data = (_WDF_DEVICE_POWER_POLICY_NOTIFICATION_DATA::<unnamed_type_Data>)(unsigned int)_a4;
            v47 = v46->m_ObjectSize;
            v48 = (WDFDEVICE__ *)((unsigned __int64)v46 ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !v47 )
            {
              v48 = 0LL;
            }
            FxPowerPolicyStateCallback::Invoke(v15, _a4, StateNotificationPostProcessState, v48, &NotificationData);
          }
        }
        while ( _a3 != WdfDevStatePwrPolNull );
        p_m_PowerPolicyMachine = &this->m_PowerPolicyMachine;
        MxTimer::~MxTimer(&v54);
        goto $LC304;
      }
    }
    else
    {
      OtherTargetStates = FxPkgPnp::m_WdfPowerPolicyStates[v17].OtherTargetStates;
      if ( OtherTargetStates )
      {
        for ( j = 0; ; ++j )
        {
          v26 = &OtherTargetStates[j];
          if ( v26->PowerPolicyEvent == PwrPolNull )
          {
            break;
          }
          if ( v26->PowerPolicyEvent == v21 )
          {
            _a3 = v26->TargetState;
            goto LABEL_4;
          }
        }
      }
    }
    m_Globals = this->m_Globals;
    if ( m_Globals->FxVerboseOn )
    {
      v49 = this->m_DeviceBase;
      v50 = (const void *)((unsigned __int64)v49 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v49->m_ObjectSize )
      {
        v50 = 0LL;
      }
      WPP_IFR_SF_qqLL(
        m_Globals,
        5u,
        0xCu,
        0x13u,
        (_GUID *)WPP_PowerPolicyStateMachine_cpp_Traceguids,
        v50,
        v49->m_DeviceObject.m_DeviceObject,
        v16,
        v21);
    }
    v28 = *(_DWORD *)&FxPkgPnp::m_WdfPowerPolicyStates[v17].StateInfo.Bits >> 1;
    if ( (v28 & v21) == 0 )
    {
      v51 = this->m_DeviceBase;
      v52 = (const void *)((unsigned __int64)v51 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v51->m_ObjectSize )
      {
        v52 = 0LL;
      }
      WPP_IFR_SF_qqLLL(
        this->m_Globals,
        2u,
        v28,
        0x14u,
        (_GUID *)WPP_PowerPolicyStateMachine_cpp_Traceguids,
        v52,
        v51->m_DeviceObject.m_DeviceObject,
        v16,
        v21,
        v28);
      if ( v21 >= PwrPolDeviceDirectedPowerDown || (v16 & 0xFFFF7FFF) >= 0x599 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("wdf01000.sys", v16, v21);
      }
    }
    if ( v21 <= PwrPolWakeFailed )
    {
      switch ( v21 )
      {
        case PwrPolWakeFailed:
          goto LABEL_66;
        case PwrPolSx:
          FxPkgPnp::PowerPolicyCompleteSystemPowerIrp(this);
          break;
        case PwrPolS0:
          switch ( v16 )
          {
            case 0x500u:
            case 0x58Eu:
              goto $LC304;
            case 0x505u:
            case 0x508u:
            case 0x531u:
            case 0x53Eu:
            case 0x563u:
            case 0x565u:
            case 0x56Eu:
            case 0x584u:
            case 0x589u:
              FxPowerPolicyMachine::AcknowledgeS0(p_m_PowerPolicyMachine);
              break;
            default:
              MicrosoftTelemetryAssertTriggeredArgsKM("wdf01000.sys", v16, 8u);
              break;
          }
          break;
        case PwrPolWakeSuccess:
LABEL_66:
          this->m_PowerPolicyMachine.m_Owner->m_WakeCompletionEventDropped = 1;
          break;
        default:
          break;
      }
$LC304:
      p_m_Lock = &this->m_PowerPolicyMachine.m_QueueLock.m_Lock;
    }
    else
    {
      if ( v21 == PwrPolUsbSelectiveSuspendCallback )
      {
        KeSetEvent((PRKEVENT)this->m_PowerPolicyMachine.m_Owner->m_UsbIdle->m_IdleCallbackEvent, 0, 0);
        goto $LC304;
      }
      v29 = v21 == PwrPolUsbSelectiveSuspendCompleted;
      p_m_Lock = &this->m_PowerPolicyMachine.m_QueueLock.m_Lock;
      if ( v29 )
      {
        this->m_PowerPolicyMachine.m_Owner->m_UsbIdle->m_EventDropped = 1;
        goto $LC304;
      }
    }
  }
  m_QueueFlags = this->m_PowerPolicyMachine.m_QueueFlags;
  if ( (m_QueueFlags & 1) == 0 && !this->m_PowerPolicyMachine.m_WorkItemRunningCount )
  {
    if ( (m_QueueFlags & 4) != 0 )
    {
      this->m_PowerPolicyMachine.m_QueueFlags = m_QueueFlags & 0xFB;
      Info->m_DeleteObject = 1;
    }
    if ( (this->m_PowerPolicyMachine.m_QueueFlags & 2) != 0 )
    {
      Info->m_Event = this->m_PowerPolicyMachine.m_WorkItemFinished;
      this->m_PowerPolicyMachine.m_WorkItemFinished = 0LL;
    }
  }
LABEL_44:
  KeReleaseSpinLock(&this->m_PowerPolicyMachine.m_QueueLock.m_Lock, v20);
}
