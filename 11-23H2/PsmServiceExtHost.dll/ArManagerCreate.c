/*
 * XREFs of ?ArManagerCreate@@YAJPEAU_TP_CALLBACK_ENVIRON_V3@@PEAPEAU_ACTIVITY_RESTARTER@@@Z
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?ArAcquireGlobalLockExclusive@@YAXXZ
 *     ?ArManagerAllocateState@@YAJPEAU_ACTIVITY_RESTARTER@@PEAU_TP_CALLBACK_ENVIRON_V3@@@Z
 *     ?ArManagerInitialize@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     CempLockTrackerMarkReleased
 */

__int64 __fastcall ArManagerCreate(PTP_CALLBACK_ENVIRON CallbackEnviron, struct _ACTIVITY_RESTARTER **a2)
{
  _RTL_SRWLOCK *Heap; // rax
  PTP_WORK *v4; // rdi
  int State; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  _BYTE v10[144]; // [rsp+20h] [rbp-A8h] BYREF

  ArUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v10);
  Heap = (_RTL_SRWLOCK *)HampAllocateHeap(0x58uLL);
  v4 = (PTP_WORK *)Heap;
  if ( Heap )
  {
    ArManagerInitialize(Heap);
    State = ArManagerAllocateState(v4, CallbackEnviron);
    if ( State >= 0 )
    {
      ArAcquireGlobalLockExclusive(v7, v6);
      dword_1800DC568 = 0;
      ArGlobals = v4;
      RtlReleaseSRWLockExclusive(&ArGlobalLock);
      CempLockTrackerMarkReleased(ArLockTrackerId, v8, 0);
      State = 0;
    }
  }
  else
  {
    State = -1073741801;
  }
  CempLockTrackerClearForThread(ArLockTrackerId);
  return (unsigned int)State;
}
