/*
 * XREFs of ?Destroy@ADAPTER_DISPLAY@@QEAAXXZ
 * Callers:
 *     ?CreateDisplayCore@ADAPTER_DISPLAY@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 *     ?Destroy@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??3@YAXPEAX@Z
 *     ??_EMONITOR_MGR@@UEAAPEAXI@Z
 *     ??_GDXGDODPRESENT@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?ClearAllDisplayState@DISPLAY_SOURCE@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RemoveAdapter@DXGADAPTERSOURCEHASH@@QEAAXPEBU_LUID@@@Z
 *     _guard_dispatch_icall_nop
 *     DpiSetSchedulerCallbackState
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::Destroy(ADAPTER_DISPLAY **this)
{
  unsigned int v2; // eax
  unsigned int i; // esi
  __int64 v4; // rdi
  void *v5; // rcx
  unsigned int v6; // ebp
  __int64 v7; // rsi
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  unsigned int j; // esi
  __int64 v12; // rcx
  ADAPTER_DISPLAY *v13; // rdi
  MONITOR_MGR *v14; // rcx
  ADAPTER_DISPLAY *v15; // rax
  __int64 v16; // rcx
  DXGDODPRESENT *v17; // rcx
  struct DXGGLOBAL *Global; // rax
  _BYTE v19[16]; // [rsp+50h] [rbp-18h] BYREF

  if ( this[44] != (ADAPTER_DISPLAY *)(this + 44) )
  {
    WdLogSingleEntry1(1LL, 5246LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsListEmpty(&m_OpmHandleMappingList)",
      5246LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v2 = *((_DWORD *)this + 24);
  for ( i = 0; i < v2; v2 = *((_DWORD *)this + 24) )
  {
    v4 = 4000LL * i;
    v5 = *(void **)((char *)this[16] + v4 + 1104);
    if ( v5 )
    {
      operator delete(v5);
      *(_QWORD *)((char *)this[16] + v4 + 1104) = 0LL;
    }
    ++i;
    *(_DWORD *)((char *)this[16] + v4 + 1112) = 0;
    *((_BYTE *)this[16] + v4 + 1116) = 0;
    *(_DWORD *)((char *)this[16] + v4 + 1120) = -1;
    *(_DWORD *)((char *)this[16] + v4 + 1132) = -1;
    *(_DWORD *)((char *)this[16] + v4 + 1136) = -1;
  }
  v6 = 0;
  if ( v2 )
  {
    do
    {
      v7 = 4000LL * v6;
      v8 = *(void **)((char *)this[16] + v7 + 800);
      if ( v8 )
      {
        operator delete(v8);
        *(_QWORD *)((char *)this[16] + v7 + 800) = 0LL;
        *(_DWORD *)((char *)this[16] + v7 + 816) = 0;
      }
      v9 = *(void **)((char *)this[16] + v7 + 848);
      if ( v9 )
      {
        operator delete(v9);
        *(_QWORD *)((char *)this[16] + v7 + 848) = 0LL;
      }
      v10 = *(void **)((char *)this[16] + v7 + 888);
      if ( v10 )
      {
        operator delete(v10);
        *(_QWORD *)((char *)this[16] + v7 + 888) = 0LL;
      }
      ++v6;
    }
    while ( v6 < *((_DWORD *)this + 24) );
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v19, (struct DXGFASTMUTEX *const)(this + 76), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v19);
  for ( j = 0; j < *((_DWORD *)this + 24); ++j )
  {
    DISPLAY_SOURCE::ClearAllDisplayState((ADAPTER_DISPLAY *)((char *)this[16] + 4000 * j));
  }
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v19);
  v13 = this[13];
  if ( v13 )
  {
    DXGFASTMUTEX::Acquire((ADAPTER_DISPLAY *)((char *)v13 + 40));
    (**(void (__fastcall ***)(ADAPTER_DISPLAY *, __int64))v13)(v13, 1LL);
    this[13] = 0LL;
  }
  if ( this[14] )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v12) + 24) = this;
    v14 = this[14];
    if ( v14 )
    {
      MONITOR_MGR::`vector deleting destructor'(v14, 1);
    }
    this[14] = 0LL;
  }
  v15 = this[2];
  v16 = *((_QWORD *)v15 + 27);
  if ( v16 && !*((_QWORD *)v15 + 366) )
  {
    DpiSetSchedulerCallbackState(v16, 0);
    KeFlushQueuedDpcs();
  }
  v17 = this[56];
  if ( v17 )
  {
    DXGDODPRESENT::`scalar deleting destructor'(v17);
    this[56] = 0LL;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGADAPTERSOURCEHASH::RemoveAdapter(
    (struct DXGGLOBAL *)((char *)Global + 1384),
    (const struct _LUID *)((char *)this[2] + 404));
  if ( v19[8] )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v19);
  }
}
