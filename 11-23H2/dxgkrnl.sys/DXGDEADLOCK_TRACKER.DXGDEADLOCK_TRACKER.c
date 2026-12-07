/*
 * XREFs of ??0DXGDEADLOCK_TRACKER@@QEAA@PEAVDXGADAPTER@@_N@Z
 * Callers:
 *     ?AcquireCoreResourceExclusiveWithTracking@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@_N@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 * Callees:
 *     ?Activate@DXGDEADLOCK_TRACKER@@QEAAXXZ
 */

DXGDEADLOCK_TRACKER *__fastcall DXGDEADLOCK_TRACKER::DXGDEADLOCK_TRACKER(
        DXGDEADLOCK_TRACKER *this,
        struct DXGADAPTER *a2,
        char a3)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rbx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 **v8; // rdx
  unsigned __int64 *v9; // rcx

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_WORD *)this + 16) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_QWORD *)this + 3) = a2;
  *((_BYTE *)this + 240) = a3;
  v4 = DXGDEADLOCK_TRACKER::DeadlockCounter;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 47) = v4;
  _InterlockedIncrement64((volatile signed __int64 *)a2 + 3);
  *((_QWORD *)this + 48) = -1LL;
  KeInitializeTimer((PKTIMER)((char *)this + 248));
  KeInitializeDpc((PRKDPC)((char *)this + 312), DeadlockTimeOutDpc, this);
  KeInitializeTimer((PKTIMER)((char *)this + 40));
  KeInitializeDpc((PRKDPC)((char *)this + 104), DeadlockPulseDpc, this);
  KeInitializeEvent((PRKEVENT)((char *)this + 200), NotificationEvent, 1u);
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 23) = ProcessDeadlockThread;
  *((_QWORD *)this + 24) = this;
  v5 = *((_QWORD *)this + 3);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v5 + 4688), 0);
  *(_QWORD *)(v5 + 4696) = KeGetCurrentThread();
  v6 = (__int64 *)((char *)this + 224);
  v7 = *((_QWORD *)this + 3) + 4712LL;
  v8 = *(__int64 ***)(*((_QWORD *)this + 3) + 4720LL);
  if ( *v8 != (__int64 *)v7 )
  {
    __fastfail(3u);
  }
  *v6 = v7;
  *((_QWORD *)this + 29) = v8;
  *v8 = v6;
  *(_QWORD *)(v7 + 8) = v6;
  v9 = (unsigned __int64 *)(*((_QWORD *)this + 3) + 4688LL);
  v9[1] = 0LL;
  ExReleasePushLockExclusiveEx(v9, 0);
  KeLeaveCriticalRegion();
  if ( *(_DWORD *)(*((_QWORD *)this + 3) + 4684LL) == 1 )
  {
    DXGDEADLOCK_TRACKER::Activate(this);
  }
  return this;
}
