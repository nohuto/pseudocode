/*
 * XREFs of ?Shutdown@CMonitorManager@@QEAAXXZ
 * Callers:
 *     ??1CMonitorManager@@QEAA@XZ
 * Callees:
 *     ??0?$CComPtrBase@VCaptureMonitor@CMonitorManager@@@ATL@@IEAA@PEAVCaptureMonitor@CMonitorManager@@@Z
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?CleanupMonitorRestartTimer@CMonitorManager@@AEAAXXZ
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?Release@?$CComPtrBase@UIPart@@@ATL@@QEAAXXZ
 *     ?RemoveHead@?$CAtlList@V?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@@ATL@@QEAA?AV?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@XZ
 *     ?StopIfRunning@CMonitor@@QEAAXXZ
 *     ?UninitializeSynchronously@CaptureMonitor@CMonitorManager@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=2
void __fastcall CMonitorManager::Shutdown(CMonitorManager *this)
{
  int v2; // esi
  __int64 v3; // rcx
  struct IAudioEndpointVolumeCallback **v4; // rax
  CMonitorManager::CaptureMonitor *v5; // rbx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+28h] [rbp-30h]
  CMonitorManager::CaptureMonitor *v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids);
  }
  ATL::CCritSecLock::CCritSecLock(
    (ATL::CCritSecLock *)&lpCriticalSection,
    (struct _RTL_CRITICAL_SECTION *)((char *)this + 16));
  if ( *((_DWORD *)this + 14) != 1 )
  {
    v2 = -2147024809;
LABEL_13:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, v2);
    }
    goto LABEL_17;
  }
  *((_DWORD *)this + 14) = 2;
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, CMonitorManager *))(*(_QWORD *)v3 + 56LL))(v3, this);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  while ( *((_QWORD *)this + 16) )
  {
    v4 = (struct IAudioEndpointVolumeCallback **)ATL::CAtlList<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::RemoveHead(
                                                   (__int64 **)this + 14,
                                                   &v9);
    ATL::CComPtrBase<CMonitorManager::CaptureMonitor>::CComPtrBase<CMonitorManager::CaptureMonitor>(&v8, *v4);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v9);
    v5 = v8;
    CMonitor::StopIfRunning(*((CMonitor **)v8 + 26));
    CMonitorManager::CaptureMonitor::UninitializeSynchronously(v5);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  LeaveCriticalSection(lpCriticalSection);
  v7 = 0;
  CMonitorManager::CleanupMonitorRestartTimer(this);
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  ATL::CComPtrBase<IPart>::Release((_QWORD *)this + 8);
  *((_DWORD *)this + 14) = 3;
  if ( v2 < 0 )
  {
    goto LABEL_13;
  }
LABEL_17:
  ATL::CCritSecLock::~CCritSecLock(&lpCriticalSection);
}
