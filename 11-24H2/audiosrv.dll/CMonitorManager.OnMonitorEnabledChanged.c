/*
 * XREFs of ?OnMonitorEnabledChanged@CMonitorManager@@AEAAXPEBGPEBU_tagpropertykey@@@Z
 * Callers:
 *     ?OnAudioMirrorEnabledChange@CMonitorManager@@AEAAXXZ
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?CreateMonitorForCaptureDeviceIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@@Z
 *     ?FindMonitor@CMonitorManager@@AEAA?AV?$CComPtr@VCaptureMonitor@CMonitorManager@@@ATL@@PEBG@Z
 *     ?IsCaptureMonitorEnabled@CMonitor@@KA_NPEAUIMMDevice@@PEAPEAGPEA_N@Z
 *     ?IsRenderMirrorEnabled@CMonitorManager@@AEAA_NPEAUIMMDevice@@PEAPEAG@Z
 *     ?RemoveMonitor@CMonitorManager@@AEAAXQEBVCaptureMonitor@1@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_qS
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=6
void __fastcall CMonitorManager::OnMonitorEnabledChanged(
        CMonitorManager *this,
        const unsigned __int16 *a2,
        const struct _tagpropertykey *a3)
{
  int MonitorForCaptureDeviceIfAppropriate; // ebx
  void *v6; // rbx
  _UNKNOWN **v7; // rcx
  int v8; // eax
  __int64 v9; // rax
  struct IMMDevice *v10; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  int v13; // [rsp+80h] [rbp+30h] BYREF
  struct CMonitorManager::CaptureMonitor *v14; // [rsp+98h] [rbp+48h] BYREF

  v10 = 0LL;
  v12 = 0LL;
  v13 = 0;
  MonitorForCaptureDeviceIfAppropriate = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct IMMDevice **))(**((_QWORD **)this + 8) + 40LL))(
                                           *((_QWORD *)this + 8),
                                           a2,
                                           &v10);
  if ( MonitorForCaptureDeviceIfAppropriate < 0 )
  {
    goto LABEL_35;
  }
  MonitorForCaptureDeviceIfAppropriate = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 *))v10->lpVtbl->QueryInterface)(
                                           v10,
                                           &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
                                           &v12);
  if ( MonitorForCaptureDeviceIfAppropriate < 0 )
  {
    goto LABEL_35;
  }
  MonitorForCaptureDeviceIfAppropriate = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v13);
  if ( MonitorForCaptureDeviceIfAppropriate < 0 )
  {
    goto LABEL_35;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, a2);
  }
  CMonitorManager::FindMonitor((__int64)this, (struct IUnknown *)&v14, a2);
  if ( v14 )
  {
    v6 = 0LL;
    pv = 0LL;
    v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_qS(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids);
      v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    if ( *((_BYTE *)v14 + 12) )
    {
      goto LABEL_28;
    }
    v8 = v13;
    if ( v13 == 1 )
    {
      if ( CMonitor::IsCaptureMonitorEnabled(v10, (unsigned __int16 **)&pv, 0LL) )
      {
        goto LABEL_19;
      }
      v8 = v13;
      v6 = pv;
      v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    if ( v8 )
    {
      goto LABEL_28;
    }
    if ( !CMonitorManager::IsRenderMirrorEnabled(this, v10, (unsigned __int16 **)&pv) )
    {
      v6 = pv;
LABEL_27:
      v7 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_28:
      if ( v7 != &WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x800000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      {
        WPP_SF_S((__int64)v7[2], 0x2Au, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, a2);
      }
      CMonitorManager::RemoveMonitor(this, v14, 1);
      CoTaskMemFree(v6);
      goto LABEL_33;
    }
LABEL_19:
    v9 = std::wstring::c_str((__int64)v14 + 168);
    v6 = pv;
    if ( !(unsigned int)_o__wcsicmp(v9, (__int64)pv) )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x29u, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids);
      }
      CoTaskMemFree(v6);
      goto LABEL_25;
    }
    goto LABEL_27;
  }
LABEL_33:
  MonitorForCaptureDeviceIfAppropriate = CMonitorManager::CreateMonitorForCaptureDeviceIfAppropriate(this, v10);
  if ( MonitorForCaptureDeviceIfAppropriate >= 0 )
  {
LABEL_25:
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v14);
    goto LABEL_39;
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v14);
LABEL_35:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Bu,
      (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
      MonitorForCaptureDeviceIfAppropriate);
  }
LABEL_39:
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v10 )
  {
    ((void (__fastcall *)(struct IMMDevice *))v10->lpVtbl->Release)(v10);
  }
}
