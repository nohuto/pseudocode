/*
 * XREFs of IppMfeSetTimeOut
 * Callers:
 *     IppTimeout
 * Callees:
 *     IppDereferenceMfe
 *     IppNotifyMfeChange
 *     IppRemoveMfeUnderLock
 *     TtStopTimer
 */

void __fastcall IppMfeSetTimeOut(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  int v5; // r14d
  __int64 v6; // rsi
  int v7; // edi
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 *v11; // rbx
  __int64 v12; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rax
  int v17; // [rsp+20h] [rbp-60h]
  _QWORD *v18; // [rsp+40h] [rbp-40h] BYREF
  _QWORD ***v19; // [rsp+48h] [rbp-38h]
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  __int64 *v21; // [rsp+58h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 712);
  v19 = (_QWORD ***)&v18;
  v5 = 0;
  v18 = &v18;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 16), &LockHandle);
  while ( *(_DWORD *)(v2 + 24) )
  {
    ;
  }
  v6 = *(_QWORD *)(v2 + 32);
  v21 = &v20;
  v7 = 0;
  v20 = (__int64)&v20;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v6) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v6, a2) )
  {
    while ( 1 )
    {
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v6);
      v11 = (__int64 *)NextExpiredTimerWheelEntry;
      if ( !NextExpiredTimerWheelEntry )
      {
        goto LABEL_4;
      }
      TtStopTimer(v6, NextExpiredTimerWheelEntry);
      v9 = v21;
      if ( (__int64 *)*v21 != &v20 )
      {
        break;
      }
      v11[1] = (__int64)v21;
      *v11 = (__int64)&v20;
      ++v7;
      *v9 = (__int64)v11;
      v21 = v11;
    }
LABEL_24:
    __fastfail(3u);
  }
LABEL_4:
  while ( 1 )
  {
    v8 = v20;
    if ( (__int64 *)v20 == &v20 )
    {
      break;
    }
    if ( *(__int64 **)(v20 + 8) != &v20 )
    {
      goto LABEL_24;
    }
    v12 = *(_QWORD *)v20;
    if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 )
    {
      goto LABEL_24;
    }
    v20 = *(_QWORD *)v20;
    *(_QWORD *)(v12 + 8) = &v20;
    v13 = (_QWORD *)(v8 - 64);
    _InterlockedIncrement((volatile signed __int32 *)(v8 - 64 + 16));
    *(_OWORD *)v8 = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v8, 0LL, 0LL);
    IppRemoveMfeUnderLock((__int64)v13);
    v14 = v19;
    if ( *v19 != &v18 )
    {
      goto LABEL_24;
    }
    v13[1] = v19;
    *v13 = &v18;
    ++v5;
    *v14 = v13;
    v19 = (_QWORD ***)v13;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
  {
    IppNotifyMfeChange(a1, 1, 0LL, 0LL, v17, v5, &v18);
    while ( 1 )
    {
      v15 = v18;
      if ( v18 == &v18 )
      {
        break;
      }
      if ( (_QWORD **)v18[1] != &v18 )
      {
        goto LABEL_24;
      }
      v16 = *v18;
      if ( *(_QWORD **)(*v18 + 8LL) != v18 )
      {
        goto LABEL_24;
      }
      v18 = (_QWORD *)*v18;
      *(_QWORD *)(v16 + 8) = &v18;
      v15[1] = v15;
      *v15 = v15;
      IppDereferenceMfe((__int64)v15);
    }
  }
  if ( v7 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 22852LL) += v7;
    IppTimerProtocolTimersProcessed += v7;
  }
}
