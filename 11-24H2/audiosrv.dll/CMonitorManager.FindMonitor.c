/*
 * XREFs of ?FindMonitor@CMonitorManager@@AEAA?AV?$CComPtr@VCaptureMonitor@CMonitorManager@@@ATL@@PEBG@Z
 * Callers:
 *     ?DoCreateMonitorForCaptureDeviceIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@@Z
 *     ?OnDeviceDescriptionChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 *     ?OnDeviceIconChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 *     ?OnMonitorEnabledChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 *     ?OnPauseOnBatteryChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 * Callees:
 *     ??0?$CComPtrBase@VCaptureMonitor@CMonitorManager@@@ATL@@IEAA@PEAVCaptureMonitor@CMonitorManager@@@Z
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetNext@?$CAtlList@PEAVCVADServer@@V?$CElementTraits@PEAVCVADServer@@@ATL@@@ATL@@QEAAAEAPEAVCVADServer@@AEAPEAU__POSITION@@@Z
 *     WPP_SF_q
 *     WPP_SF_S
 *     WPP_SF_SS
 */

// Hidden C++ exception states: #wind=1
struct IUnknown *__fastcall CMonitorManager::FindMonitor(__int64 a1, struct IUnknown *a2, const wchar_t *a3)
{
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  _QWORD *v7; // rax
  struct IAudioEndpointVolumeCallback **Next; // rax
  struct IUnknown *v9; // rbx
  const wchar_t *v10; // rax
  __int64 v11; // r10
  __int64 v12; // rax
  LPCRITICAL_SECTION v14[3]; // [rsp+38h] [rbp-18h] BYREF
  _QWORD *v15; // [rsp+70h] [rbp+20h] BYREF
  struct IUnknown *v16; // [rsp+78h] [rbp+28h] BYREF

  v16 = a2;
  a2->lpVtbl = 0LL;
  ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v14, (struct _RTL_CRITICAL_SECTION *)(a1 + 72));
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, 0x52u, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, a3);
  }
  v7 = *(_QWORD **)(a1 + 112);
  v15 = v7;
  while ( v7 )
  {
    Next = (struct IAudioEndpointVolumeCallback **)ATL::CAtlList<CVADServer *,ATL::CElementTraits<CVADServer *>>::GetNext(
                                                     (__int64)v6,
                                                     &v15);
    ATL::CComPtrBase<CMonitorManager::CaptureMonitor>::CComPtrBase<CMonitorManager::CaptureMonitor>(&v16, *Next);
    v9 = v16;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v10 = (const wchar_t *)std::wstring::c_str((__int64)&v16[17]);
      WPP_SF_SS(
        *(_QWORD *)(v11 + 16),
        0x53u,
        (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
        v10,
        (const wchar_t *)v9[26].lpVtbl[4].QueryInterface);
    }
    v12 = std::wstring::c_str((__int64)&v9[17]);
    if ( !(unsigned int)_o__wcsicmp(v12, (__int64)a3) )
    {
      if ( (struct IUnknown *)a2->lpVtbl != v9 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)a2, v9);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_q(
          WPP_GLOBAL_Control->Logger,
          0x54u,
          (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
          a2->lpVtbl);
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v16);
      break;
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v16);
    v7 = v15;
  }
  ATL::CCritSecLock::~CCritSecLock(v14);
  return a2;
}
