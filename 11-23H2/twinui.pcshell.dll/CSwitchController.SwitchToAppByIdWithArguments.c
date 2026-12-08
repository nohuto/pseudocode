/*
 * XREFs of ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivationData@CSwitchController@@QEAA@XZ
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z
 *     ?_LaunchApp@CSwitchController@@AEAAJAEAUActivationData@1@@Z
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@AEAUActivationData@1@@Z
 *     ?_SwitchToApp@CSwitchController@@AEAAJAEAUActivationData@1@@Z
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveApplication@@XZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     McTemplateU0zzz_EventWriteTransfer
 *     McTemplateU0zzzq_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSwitchController::SwitchToAppByIdWithArguments(
        __int64 (__fastcall ****this)(CallerIdentity *, GUID *, __int64 *),
        wchar_t *a2,
        WCHAR *a3,
        wchar_t *a4,
        const struct SWITCH_TO_APP_OPTIONS *a5)
{
  WCHAR *v6; // rdi
  WCHAR *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  int MonitorForAppSwitchWithPreference; // ebx
  const struct SWITCH_TO_APP_OPTIONS *v13; // r14
  __int64 *AddressOf; // rax
  struct IImmersiveApplication **v15; // r9
  __int64 *v16; // rax
  CSwitchController *v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  __int128 v20; // [rsp+38h] [rbp-38h] BYREF
  __int128 v21; // [rsp+48h] [rbp-28h] BYREF
  char v22; // [rsp+58h] [rbp-18h]
  IUnknown v23; // [rsp+60h] [rbp-10h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+30h] BYREF

  v6 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v9 = a3;
    if ( !a3 )
    {
      v9 = (WCHAR *)&Buffer;
    }
    McTemplateU0zzz_EventWriteTransfer((__int64)this, (__int64)a2, a2, v9, a4);
  }
  v24 = 0LL;
  MonitorForAppSwitchWithPreference = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                        (CSwitchController::CDetectSwitchReentrancy *)&v24,
                                        (struct CSwitchController *)(this - 11));
  if ( MonitorForAppSwitchWithPreference >= 0 )
  {
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0;
    v23.lpVtbl = 0LL;
    v13 = a5;
    LODWORD(v19) = *((_DWORD *)a5 + 6);
    Microsoft::WRL::ComPtr<IUnknown>::operator=(&v23, *((IUnknown **)a5 + 5));
    if ( *((_QWORD *)v13 + 4) )
    {
      AddressOf = Microsoft::WRL::ComPtr<IImmersiveApplication>::ReleaseAndGetAddressOf((__int64 *)&v21 + 1);
      CallerIdentity::FindApplication(*(this - 9), *((struct IUnknown **)v13 + 4), AddressOf, v15);
    }
    v16 = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v20);
    MonitorForAppSwitchWithPreference = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                          this - 11,
                                          *(_QWORD *)v13,
                                          *((_DWORD *)v13 + 2),
                                          (struct IUnknown *)a2,
                                          (struct IImmersiveMonitor **)v16);
    if ( MonitorForAppSwitchWithPreference >= 0 )
    {
      MonitorForAppSwitchWithPreference = CSwitchController::_PrepareAppForActivation(
                                            (__int64)(this - 11),
                                            a2,
                                            (char *)v6,
                                            a4,
                                            *((_DWORD *)v13 + 3),
                                            &v19);
      if ( MonitorForAppSwitchWithPreference >= 0 )
      {
        MonitorForAppSwitchWithPreference = CSwitchController::_SwitchToApp(
                                              (IUnknown **)this - 11,
                                              (struct CSwitchController::ActivationData *)&v19);
        if ( MonitorForAppSwitchWithPreference >= 0 )
        {
          MonitorForAppSwitchWithPreference = CSwitchController::_LaunchApp(
                                                v17,
                                                (struct CSwitchController::ActivationData *)&v19);
        }
      }
    }
    CSwitchController::ActivationData::~ActivationData((CSwitchController::ActivationData *)&v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    if ( !v6 )
    {
      v6 = (WCHAR *)&Buffer;
    }
    McTemplateU0zzzq_EventWriteTransfer(v11, v10, a2, v6, a4, MonitorForAppSwitchWithPreference);
  }
  CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy((CSwitchController::CDetectSwitchReentrancy *)&v24);
  return (unsigned int)MonitorForAppSwitchWithPreference;
}
