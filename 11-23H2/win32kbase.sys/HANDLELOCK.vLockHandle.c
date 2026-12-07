/*
 * XREFs of ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 * Callers:
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@HHH@Z
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@HHH@Z
 *     ??0HANDLELOCK@@QEAA@IHHH@Z
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??0HANDLELOCK@@QEAA@PEAVOBJECT@@HHH@Z
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     GreDeleteObject
 *     HmgMarkLazyDelete
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ?AcquireEntryLock@GdiHandleManager@@QEAAPEAU_ENTRY@@I@Z
 *     ?InRegion@ThreadRestrictNewHandlesRegion@@QEAA_NI@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     Feature_1474291000__private_IsEnabledDeviceUsage
 *     IsThreadCrossSessionAttached
 */

void __fastcall HANDLELOCK::vLockHandle(HANDLELOCK *this, unsigned int a2, int a3, int a4, int a5)
{
  __int64 v6; // rdi
  __int64 *CurrentThreadWin32ThreadAndEnterCriticalRegion; // rsi
  __int64 v11; // rsi
  GdiHandleEntryDirectory **v12; // rcx
  struct _ENTRY *v13; // rax
  int v14; // ecx
  unsigned int v15; // ecx
  struct OBJECT *v16; // rax
  ThreadRestrictNewHandlesRegion *v17; // rcx
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  v18 = 0LL;
  v6 = 0LL;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v18);
  if ( !IsThreadCrossSessionAttached()
    && CurrentThreadWin32ThreadAndEnterCriticalRegion
    && (v6 = *CurrentThreadWin32ThreadAndEnterCriticalRegion) != 0 )
  {
    v11 = *(_QWORD *)(v6 + 72);
  }
  else
  {
    v11 = 0LL;
  }
  *((_DWORD *)this + 2) = 1;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v12 = *(GdiHandleEntryDirectory ***)(*((_QWORD *)this + 3) + 8008LL);
  }
  else
  {
    v12 = *(GdiHandleEntryDirectory ***)(*(_QWORD *)(SGDGetSessionState() + 24) + 8008LL);
  }
  v13 = GdiHandleManager::AcquireEntryLock(v12, a2);
  *(_QWORD *)this = v13;
  if ( v13 )
  {
    _m_prefetchw((char *)v13 + 8);
    v14 = *((_DWORD *)v13 + 2);
    *((_DWORD *)this + 3) = v14;
    if ( !a4
      && (a3 && (v15 = v14 & 0xFFFFFFFE, v15 != (v18 & 0xFFFFFFFC)) && v15 && (!v11 || v15 != *(_DWORD *)(v11 + 8))
       || (*((_BYTE *)v13 + 15) & 0x20) != 0)
      || !a5
      && (*((_BYTE *)v13 + 15) & 0x40) != 0
      && ((v16 = HANDLELOCK::pObj(this), !*((_WORD *)v16 + 6)) || *((struct _KTHREAD **)v16 + 2) != KeGetCurrentThread())
      || (unsigned int)Feature_1474291000__private_IsEnabledDeviceUsage()
      && _bittest16((const signed __int16 *)HANDLELOCK::pObj(this) + 7, 0xDu)
      && (!v6
       || (v17 = *(ThreadRestrictNewHandlesRegion **)(v6 + 392)) == 0LL
       || !*((_BYTE *)v17 + 80)
       || !ThreadRestrictNewHandlesRegion::InRegion(v17, a2)) )
    {
      HANDLELOCK::vUnlock(this);
    }
  }
  else
  {
    *((_DWORD *)this + 2) = 0;
    KeLeaveCriticalRegion();
  }
}
