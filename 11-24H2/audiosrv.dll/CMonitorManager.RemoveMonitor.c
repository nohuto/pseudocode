/*
 * XREFs of ?RemoveMonitor@CMonitorManager@@AEAAXQEBVCaptureMonitor@1@_N@Z
 * Callers:
 *     ??1CStreamConnectionImpl@CMonitorManager@@QEAA@XZ
 *     ?DoHandleDefaultDeviceChanged@CMonitorManager@@AEAAXW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEBG@Z
 *     ?HandleDeviceRemoved@CMonitorManager@@AEAAXPEBG@Z
 *     ?OnMonitorEnabledChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 *     ?SetStreamingState@CStreamConnectionImpl@CMonitorManager@@UEAAJ_N0@Z
 * Callees:
 *     ??0?$CComPtrBase@VCaptureMonitor@CMonitorManager@@@ATL@@IEAA@PEAVCaptureMonitor@CMonitorManager@@@Z
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeNode@?$CAtlList@V?$CComQIPtr@UIPolicyRule@@$1?_GUID_950f62ca_d61d_43ce_893e_dbf6fe56fbf3@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIPolicyRule@@$1?_GUID_950f62ca_d61d_43ce_893e_dbf6fe56fbf3@@3U__s_GUID@@B@2@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?GetNext@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@QEAAAEAPEAVCVADServer@@AEAPEAU__POSITION@@@Z
 *     ?Stop@CMonitor@@QEAAXXZ
 *     ?Uninitialize@CaptureMonitor@CMonitorManager@@QEAAXXZ
 *     WPP_SF_
 *     WPP_SF_q
 */

// Hidden C++ exception states: #wind=3
void __fastcall CMonitorManager::RemoveMonitor(CMonitorManager *this, CMonitorManager::CaptureMonitor *a2, char a3)
{
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  _QWORD *v7; // rdi
  struct IAudioEndpointVolumeCallback **Next; // rax
  CMonitorManager::CaptureMonitor *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  CMonitor *v12; // rcx
  LPCRITICAL_SECTION v13[7]; // [rsp+20h] [rbp-38h] BYREF
  CMonitorManager::CaptureMonitor *v14; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v15; // [rsp+78h] [rbp+20h] BYREF

  ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v13, (struct _RTL_CRITICAL_SECTION *)((char *)this + 72));
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x5Cu, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids);
  }
  if ( *((_QWORD *)this + 16) )
  {
    v7 = (_QWORD *)*((_QWORD *)this + 14);
    v15 = v7;
    while ( 1 )
    {
      Next = (struct IAudioEndpointVolumeCallback **)ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::GetNext(
                                                       (__int64)v6,
                                                       &v15);
      ATL::CComPtrBase<CMonitorManager::CaptureMonitor>::CComPtrBase<CMonitorManager::CaptureMonitor>(&v14, *Next);
      v9 = v14;
      if ( v14 == a2 )
      {
        break;
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v14);
      v7 = v15;
      if ( !v15 )
      {
        goto LABEL_9;
      }
    }
    if ( !v7 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    v10 = *v7;
    if ( v7 == *((_QWORD **)this + 14) )
    {
      *((_QWORD *)this + 14) = v10;
    }
    else
    {
      *(_QWORD *)v7[1] = v10;
    }
    v11 = v7[1];
    if ( v7 == *((_QWORD **)this + 15) )
    {
      *((_QWORD *)this + 15) = v11;
    }
    else
    {
      *(_QWORD *)(*v7 + 8LL) = v11;
    }
    ATL::CAtlList<ATL::CComQIPtr<IPolicyRule,&__s_GUID const _GUID_950f62ca_d61d_43ce_893e_dbf6fe56fbf3>,ATL::CComQIPtrElementTraits<IPolicyRule,&__s_GUID const _GUID_950f62ca_d61d_43ce_893e_dbf6fe56fbf3>>::FreeNode(
      (__int64)this + 112,
      v7);
    if ( a3 )
    {
      v12 = (CMonitor *)*((_QWORD *)v9 + 26);
      if ( *((_DWORD *)v12 + 18) == 3 )
      {
        CMonitor::Stop(v12);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x5Du, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, v9);
      }
      CMonitorManager::CaptureMonitor::Uninitialize(v9);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v14);
  }
LABEL_9:
  ATL::CCritSecLock::~CCritSecLock(v13);
}
