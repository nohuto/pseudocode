/*
 * XREFs of ?SetTransitionFromEmpty@FxIoQueue@@AEAAXXZ
 * Callers:
 *     ?CheckTransitionFromEmpty@FxIoQueue@@AEAAXXZ
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?EnqueueRequest@FxPkgIo@@QEAAJPEAVFxDevice@@PEAVFxRequest@@@Z
 *     ?ForwardRequest@FxIoQueue@@QEAAJPEAV1@PEAVFxRequest@@@Z
 *     ?ForwardRequestWorker@FxIoQueue@@QEAAJPEAVFxRequest@@PEAV1@@Z
 *     ?InsertNewRequest@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?InsertNewRequestLocked@FxIoQueue@@AEAAJPEAPEAVFxRequest@@E@Z
 *     ?QueueDriverCreatedRequest@FxIoQueue@@QEAAJPEAVFxRequest@@E@Z
 *     imp_WdfRequestForwardToIoQueue
 *     imp_WdfRequestForwardToParentDeviceIoQueue
 * Callees:
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qqLL
 */

void __fastcall FxIoQueue::SetTransitionFromEmpty(FxIoQueue *this)
{
  bool v1; // zf
  __int64 v3; // rdx
  unsigned int v4; // r12d
  __int64 v5; // rsi
  unsigned __int64 *v6; // rbp
  KIRQL v7; // al
  char v8; // cl
  KIRQL v9; // r15
  __int64 v10; // rax
  __int64 v11; // r14
  unsigned int i; // eax
  const FxPowerIdleTargetState *v13; // r8
  int v14; // edi
  FxTagTracker *v15; // rcx
  unsigned int _a3; // edi
  __int64 v17; // rdx
  const void *_a1; // rcx
  char v19; // al
  FxPowerIdleStates (__fastcall *StateFunc)(FxPowerIdleMachine *); // rax
  KIRQL v21; // [rsp+80h] [rbp+8h]

  v1 = this->m_IsDevicePowerPolicyOwner == 0;
  this->m_TransitionFromEmpty = 1;
  this->m_ForceTransitionFromEmptyWhenAddingNewRequest = 0;
  if ( !v1 && this->m_PowerManaged && !this->m_PowerReferenced )
  {
    v3 = *(_QWORD *)(*(_QWORD *)&this->m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized + 888LL);
    if ( v3 )
    {
      _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 748), 11, 5);
    }
    v4 = 0;
    v5 = *(_QWORD *)(*(_QWORD *)&this->m_DeviceBase[3].m_SpinLock.m_DbgFlagIsInitialized + 888LL);
    v6 = (unsigned __int64 *)(v5 + 16);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 16));
    v8 = *(_BYTE *)(v5 + 224);
    v9 = v7;
    v21 = v7;
    if ( (v8 & 0x10) != 0 )
    {
      v14 = -1073741101;
    }
    else if ( (v8 & 0x20) != 0 )
    {
      v10 = *(unsigned __int8 *)(v5 + 225);
      v4 = ++*(_DWORD *)(v5 + 24);
      v11 = *(_QWORD *)(v5 + 624);
      *(_DWORD *)(v5 + 4 * v10 + 232) = 512;
      *(_BYTE *)(v5 + 225) = (*(_BYTE *)(v5 + 225) + 1) & 7;
      for ( i = 0; i < FxPowerIdleMachine::m_StateTable[*(int *)(v5 + 228) - 1].TargetStatesCount; ++i )
      {
        v13 = &FxPowerIdleMachine::m_StateTable[*(int *)(v5 + 228) - 1].TargetStates[i];
        if ( v13->PowerIdleEvent == PowerIdleEventIoIncrement )
        {
          for ( _a3 = v13->PowerIdleState; _a3 != 35; _a3 = StateFunc((FxPowerIdleMachine *)v5) )
          {
            v17 = *(_QWORD *)(v11 + 96);
            _a1 = (const void *)(v17 ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !*(_WORD *)(v17 + 10) )
            {
              _a1 = 0LL;
            }
            WPP_IFR_SF_qqLL(
              *(_FX_DRIVER_GLOBALS **)(v11 + 16),
              4u,
              0x15u,
              0x11u,
              (_GUID *)WPP_PowerIdleStateMachine_cpp_Traceguids,
              _a1,
              *(const void **)(v17 + 144),
              _a3,
              *(_DWORD *)(v5 + 228));
            *(_DWORD *)(v5 + 4LL * *(unsigned __int8 *)(v5 + 226) + 264) = _a3;
            v19 = *(_BYTE *)(v5 + 226) + 1;
            *(_DWORD *)(v5 + 228) = _a3;
            *(_BYTE *)(v5 + 226) = v19 & 7;
            StateFunc = FxPowerIdleMachine::m_StateTable[(int)_a3 - 1].StateFunc;
            if ( !StateFunc )
            {
              break;
            }
          }
          break;
        }
      }
      v9 = v21;
      v14 = 259;
      if ( KeReadStateEvent((PRKEVENT)(v5 + 192)) )
      {
        v14 = 0;
      }
      v6 = (unsigned __int64 *)(v5 + 16);
    }
    else
    {
      v14 = -1073741101;
    }
    KeReleaseSpinLock(v6, v9);
    v15 = *(FxTagTracker **)(v5 + 32);
    if ( v15 && (!v14 || v14 == 259) )
    {
      FxTagTracker::UpdateTagHistory(v15, 0LL, 0, 0LL, TagAddRef, v4);
    }
    if ( v14 >= 0 )
    {
      this->m_PowerReferenced = 1;
    }
  }
}
