/*
 * XREFs of ?ResumeProcessingForPower@FxPkgIo@@QEAAJXZ
 * Callers:
 *     ?PowerD0StartingStartSelfManagedIo@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerStartSelfManagedIo@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 *     ?PowerStartSelfManagedIoNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_STATE@@PEAV1@@Z
 * Callees:
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?StartPowerTransitionOn@FxIoQueue@@QEAAXXZ
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 */

__int64 __fastcall FxPkgIo::ResumeProcessingForPower(FxPkgIo *this)
{
  FxDeviceBase *m_DeviceBase; // rdx
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  unsigned __int16 m_ObjectSize; // ax
  const void *v5; // rdx
  unsigned __int8 v6; // r8
  _LIST_ENTRY *v7; // rsi
  unsigned __int8 v8; // dl
  unsigned __int8 v9; // r8
  _LIST_ENTRY *Blink; // rdi
  char m_ObjectFlags; // al
  __int64 v12; // rdx
  unsigned __int8 v13; // r8
  _LIST_ENTRY *v14; // rdi
  _LIST_ENTRY *v15; // rbx
  KIRQL v16; // al
  unsigned __int8 v17; // r8
  unsigned __int16 v18; // r9
  FxIoQueue *v19; // rcx
  _LIST_ENTRY *Flink; // rdi
  _LIST_ENTRY *v21; // rbp
  unsigned int RefCount; // edx
  FxTagTracker *v23; // rcx
  FxVerifierLock *v25; // rcx
  FxVerifierLock *v26; // rcx
  FxVerifierLock *v27; // rcx
  unsigned __int8 irql; // [rsp+50h] [rbp+8h] BYREF

  irql = 0;
  m_DeviceBase = this->m_DeviceBase;
  m_Globals = this->m_Globals;
  m_ObjectSize = m_DeviceBase->m_ObjectSize;
  v5 = (const void *)((unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !m_ObjectSize )
  {
    v5 = 0LL;
  }
  WPP_IFR_SF_q(m_Globals, 4u, 0xDu, 0x1Fu, (_GUID *)WPP_FxPkgIo_cpp_Traceguids, v5);
  v7 = 0LL;
  if ( SLOBYTE(this->m_ObjectFlags) < 0 && (v26 = (FxVerifierLock *)this[-1].m_DispatchTable[27]) != 0LL )
  {
    FxVerifierLock::Lock(v26, &irql, v6);
    v8 = irql;
  }
  else
  {
    v8 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
    irql = v8;
  }
  Blink = this->m_IoQueueListHead.Blink;
  if ( Blink != &this->m_IoQueueListHead )
  {
    do
    {
      if ( LODWORD(Blink[1].Flink) == 1 )
      {
        Blink[1].Blink = v7;
        v7 = (_LIST_ENTRY *)((char *)Blink + 24);
        RefCount = _InterlockedIncrement((volatile signed __int32 *)&Blink[-56].Flink + 1);
        if ( SLOBYTE(Blink[-55].Flink) < 0 )
        {
          v23 = (FxTagTracker *)Blink[-60].Blink;
          if ( v23 )
          {
            FxTagTracker::UpdateTagHistory(
              v23,
              (void *)0x65776F70,
              1479,
              "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp",
              TagAddRef,
              RefCount);
          }
        }
      }
      Blink = Blink->Blink;
    }
    while ( Blink != &this->m_IoQueueListHead );
    v8 = irql;
  }
  m_ObjectFlags = this->m_ObjectFlags;
  *(_WORD *)&this->m_PowerStateOn = 1;
  if ( m_ObjectFlags < 0 && (v27 = (FxVerifierLock *)this[-1].m_DispatchTable[27]) != 0LL )
  {
    FxVerifierLock::Unlock(v27, v8, v9);
  }
  else
  {
    KeReleaseSpinLock(&this->m_NPLock.m_Lock, v8);
  }
  v14 = v7;
  if ( v7 )
  {
    do
    {
      v15 = v14 - 58;
      irql = 0;
      if ( BYTE2(v14[-50].Blink) )
      {
        if ( SLOBYTE(v15[1].Blink) < 0 && (v25 = (FxVerifierLock *)v14[-61].Blink) != 0LL )
        {
          FxVerifierLock::Lock(v25, &irql, v13);
          v16 = irql;
        }
        else
        {
          v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v15[7]);
        }
        v19 = (FxIoQueue *)&v14[-58];
        if ( LODWORD(v15[11].Flink) == 1 )
        {
          FxNonPagedObject::Unlock(v19, v16, v17);
        }
        else
        {
          LODWORD(v15[11].Flink) = 10;
          FxIoQueue::DispatchEvents(v19, v16, 0LL, v18);
        }
      }
      v14 = v14->Flink;
    }
    while ( v14 );
    Flink = v7->Flink;
    while ( 1 )
    {
      v21 = Flink;
      FxIoQueue::StartPowerTransitionOn((FxIoQueue *)&v7[-58], v12, v13);
      v7->Flink = 0LL;
      ((void (__fastcall *)(_LIST_ENTRY *, __int64, __int64, const char *))v7[-58].Flink[1].Flink)(
        &v7[-58],
        1702326128LL,
        1328LL,
        "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxpkgio.cpp");
      if ( !Flink )
      {
        break;
      }
      Flink = Flink->Flink;
      v7 = v21;
    }
  }
  return 0LL;
}
