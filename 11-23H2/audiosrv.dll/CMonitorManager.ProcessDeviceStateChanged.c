/*
 * XREFs of ?ProcessDeviceStateChanged@CMonitorManager@@AEAAXXZ
 * Callers:
 *     ?OnHandleDeviceStateChanged@CMonitorManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_GDeviceStateChangedContext@CMonitorManager@@QEAAPEAXI@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?HandleDeviceAdded@CMonitorManager@@AEAAXPEBG@Z
 *     ?HandleDeviceRemoved@CMonitorManager@@AEAAXPEBG@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@V?$CAutoPtr@UDeviceStateChangedContext@CMonitorManager@@@ATL@@V?$CAutoPtrElementTraits@UDeviceStateChangedContext@CMonitorManager@@@2@@ATL@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall CMonitorManager::ProcessDeviceStateChanged(CMonitorManager *this)
{
  __int64 *v2; // rdi
  __int64 *v3; // rsi
  __int64 v4; // r14
  __int64 v5; // rax
  CMonitorManager::DeviceStateChangedContext *v6; // rcx
  int v8; // eax
  _TP_WORK *v9; // rcx
  volatile signed __int32 *v10; // rdx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-38h] BYREF
  char v12; // [rsp+28h] [rbp-30h]
  LPCRITICAL_SECTION v13; // [rsp+30h] [rbp-28h] BYREF
  char v14; // [rsp+38h] [rbp-20h]

  v13 = (LPCRITICAL_SECTION)((char *)this + 16);
  v14 = 0;
  ATL::CCritSecLock::Lock(&v13);
  if ( *((_DWORD *)this + 14) != 1 )
  {
LABEL_22:
    if ( v14 )
    {
      LeaveCriticalSection(v13);
    }
    return;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 160);
  v12 = 0;
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  if ( !*((_BYTE *)this + 248) )
  {
    *((_BYTE *)this + 248) = 1;
    while ( *((_QWORD *)this + 27) )
    {
      v2 = (__int64 *)((char *)this + 200);
      v3 = (__int64 *)*((_QWORD *)this + 25);
      if ( !v3 )
      {
        ATL::AtlThrowImpl(-2147467259);
      }
      v4 = v3[2];
      v3[2] = 0LL;
      v5 = *v3;
      *v2 = *v3;
      if ( v5 )
      {
        *(_QWORD *)(v5 + 8) = 0LL;
      }
      else
      {
        *((_QWORD *)this + 26) = 0LL;
      }
      v6 = (CMonitorManager::DeviceStateChangedContext *)v3[2];
      if ( v6 )
      {
        CMonitorManager::DeviceStateChangedContext::`scalar deleting destructor'(v6);
      }
      v3[2] = 0LL;
      *v3 = *((_QWORD *)this + 29);
      *((_QWORD *)this + 29) = v3;
      if ( (*((_QWORD *)this + 27))-- == 1LL )
      {
        ATL::CAtlList<ATL::CAutoPtr<CMonitorManager::DeviceStateChangedContext>,ATL::CAutoPtrElementTraits<CMonitorManager::DeviceStateChangedContext>>::RemoveAll(v2);
      }
      LeaveCriticalSection(lpCriticalSection);
      v12 = 0;
      v8 = *(_DWORD *)(v4 + 8);
      if ( (v8 & 0xA) != 0 )
      {
        CMonitorManager::HandleDeviceRemoved(this, *(unsigned __int16 **)v4);
      }
      else if ( (v8 & 1) != 0 )
      {
        CMonitorManager::HandleDeviceAdded(this, *(const unsigned __int16 **)v4);
      }
      ATL::CCritSecLock::Lock(&lpCriticalSection);
      v9 = *(_TP_WORK **)(v4 + 16);
      if ( v9 )
      {
        CloseThreadpoolWork(v9);
      }
      v10 = (volatile signed __int32 *)(*(_QWORD *)v4 - 24LL);
      if ( _InterlockedExchangeAdd(v10 + 4, 0xFFFFFFFF) <= 1 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 8LL))(*(_QWORD *)v10);
      }
      operator delete((void *)v4);
    }
    *((_BYTE *)this + 248) = 0;
    if ( v12 )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    goto LABEL_22;
  }
  if ( v12 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  ATL::CCritSecLock::~CCritSecLock(&v13);
}
