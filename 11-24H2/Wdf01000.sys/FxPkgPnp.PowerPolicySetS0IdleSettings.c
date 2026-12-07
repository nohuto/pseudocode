/*
 * XREFs of ?PowerPolicySetS0IdleSettings@FxPkgPnp@@QEAAJPEAU_WDF_DEVICE_POWER_POLICY_IDLE_SETTINGS@@@Z
 * Callers:
 *     imp_WdfDeviceAssignS0IdleSettings
 * Callees:
 *     ?_QueryULong@FxRegKey@@SAJPEAXPEBU_UNICODE_STRING@@PEAK@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?InitUsbSS@FxPowerPolicyMachine@@QEAAJXZ
 *     ?OpenSettingsKey@FxDevice@@QEAAJPEAPEAXK@Z
 *     ?PowerPolicyGetDeviceDeepestDeviceWakeState@FxPkgPnp@@IEAA?AW4_DEVICE_POWER_STATE@@W4_SYSTEM_POWER_STATE@@@Z
 *     ?PowerPolicySetS0IdleState@FxPkgPnp@@QEAAXE@Z
 *     ?QueryForCapabilities@FxPkgPnp@@IEAAJXZ
 *     ?ReadRegistryWdfSetting@FxPkgPnp@@AEAAXPEBU_UNICODE_STRING@@PEAE@Z
 *     ?RemoveInstance@FxWmiProvider@@QEAAXPEAVFxWmiInstance@@@Z
 *     ?UpdateWmiInstanceForS0Idle@FxPkgPnp@@AEAAJW4FxWmiInstanceAction@@@Z
 *     ?UseSystemManagedIdleTimeout@IdleTimeoutManagement@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_DD
 *     WPP_IFR_SF_LLd
 *     WPP_IFR_SF_sd
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall FxPkgPnp::PowerPolicySetS0IdleSettings(
        FxPkgPnp *this,
        _WDF_DEVICE_POWER_POLICY_IDLE_SETTINGS *Settings,
        unsigned int a3)
{
  _WDF_TRI_STATE Enabled; // eax
  IdleTimeoutManagement *p_m_TimeoutMgmt; // r14
  unsigned __int8 v7; // r13
  _DEVICE_POWER_STATE DxState; // esi
  unsigned __int8 v9; // r12
  FxDevice *m_Device; // rcx
  unsigned int IdleTimeout; // r15d
  _WDF_POWER_POLICY_S0_IDLE_USER_CONTROL UserControlOfIdleSettings; // eax
  __int64 result; // rax
  unsigned __int8 v14; // al
  int v15; // edx
  FxPowerPolicyOwnerSettings *v16; // rcx
  _WDF_TRI_STATE ExcludeD3Cold; // ecx
  _WDF_POWER_POLICY_S0_IDLE_CAPABILITIES IdleCaps; // eax
  signed int _a2; // eax
  unsigned __int8 v20; // dl
  _WDF_TRI_STATE PowerUpIdleDeviceOnSystemWake; // ecx
  _FX_DRIVER_GLOBALS *v22; // rcx
  unsigned __int16 v23; // r9
  unsigned __int8 v24; // dl
  void (__fastcall *SetD3ColdSupport)(void *, unsigned __int8); // rax
  FxPowerPolicyOwnerSettings *m_Owner; // rax
  FxWmiInstanceInternal *WmiInstance; // rcx
  __int64 i; // rcx
  unsigned __int8 m_DirectedTransitionsSupported; // al
  const char *v30; // rcx
  FxDevice *v31; // rcx
  signed int inited; // eax
  unsigned int v33; // r15d
  _FX_DRIVER_GLOBALS *m_Globals; // rax
  unsigned __int8 v35; // cl
  unsigned __int64 m_PoFxDeviceFlags; // rax
  unsigned __int64 v37; // rax
  _GUID *_a1; // [rsp+20h] [rbp-E0h]
  unsigned __int8 dfxChildrenOptional; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 Set; // [rsp+41h] [rbp-BFh]
  unsigned __int8 directedTransitions; // [rsp+42h] [rbp-BEh] BYREF
  unsigned __int8 v42; // [rsp+43h] [rbp-BDh]
  unsigned __int8 useWdfTimerForPofx; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int Value; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING valueName; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING childrenOptionalName; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING useWdfTimerForPofxName; // [rsp+70h] [rbp-90h] BYREF
  _BYTE useWdfTimerForPofxName_buffer[48]; // [rsp+80h] [rbp-80h] OVERLAPPED BYREF
  __int64 v49; // [rsp+B0h] [rbp-50h]
  wchar_t v50; // [rsp+B8h] [rbp-48h]
  wchar_t childrenOptionalName_buffer[48]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v52[4]; // [rsp+120h] [rbp+20h] BYREF
  wchar_t v53; // [rsp+160h] [rbp+60h]

  Enabled = Settings->Enabled;
  p_m_TimeoutMgmt = &this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.m_TimeoutMgmt;
  v42 = 0;
  v7 = 0;
  DxState = PowerDeviceD3;
  if ( Enabled == WdfTrue )
  {
    v9 = 1;
  }
  else if ( Enabled == WdfUseDefault )
  {
    v9 = 1;
    if ( KeGetCurrentIrql() )
    {
      WPP_IFR_SF_(this->m_Globals, 3u, 0xCu, 0x30u, (_GUID *)WPP_FxPkgPnp_cpp_Traceguids);
    }
    else
    {
      m_Device = this->m_Device;
      *(_OWORD *)useWdfTimerForPofxName_buffer = *(_OWORD *)L"WdfDefaultIdleInWorkingState";
      v50 = aWdfdefaultidle[28];
      *(_QWORD *)&valueName.Length = 3801144LL;
      *(_OWORD *)&useWdfTimerForPofxName_buffer[16] = *(_OWORD *)L"ltIdleInWorkingState";
      valueName.Buffer = (wchar_t *)useWdfTimerForPofxName_buffer;
      *(_OWORD *)&useWdfTimerForPofxName_buffer[32] = *(_OWORD *)L"WorkingState";
      *(_QWORD *)&childrenOptionalName.Length = 0LL;
      v49 = *(_QWORD *)L"tate";
      if ( (int)FxDevice::OpenSettingsKey(m_Device, (void **)&childrenOptionalName, 0x20000u) >= 0 )
      {
        Value = 0;
        if ( FxRegKey::_QueryULong(*(void **)&childrenOptionalName.Length, &valueName, &Value) >= 0 )
        {
          v9 = Value != 0;
        }
      }
      if ( *(_QWORD *)&childrenOptionalName.Length )
      {
        ZwClose(*(HANDLE *)&childrenOptionalName.Length);
      }
    }
  }
  else
  {
    v9 = 0;
  }
  Set = this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.Set;
  if ( this->m_CapsQueried || KeGetCurrentIrql() || (result = FxPkgPnp::QueryForCapabilities(this), (int)result >= 0) )
  {
    if ( Settings->IdleCaps == IdleCannotWakeFromS0 )
    {
      DxState = Settings->DxState;
      v42 = 0;
      if ( DxState == PowerDeviceMaximum )
      {
        DxState = PowerDeviceD3;
      }
      goto LABEL_12;
    }
    if ( (unsigned int)(Settings->IdleCaps - 2) >= 2 )
    {
      goto LABEL_12;
    }
    DxState = Settings->DxState;
    v42 = 1;
    _a2 = FxPkgPnp::PowerPolicyGetDeviceDeepestDeviceWakeState(this, 1u);
    if ( DxState == PowerDeviceMaximum )
    {
      DxState = _a2;
      if ( (unsigned int)(_a2 - 2) > 2 )
      {
LABEL_41:
        WPP_IFR_SF_DD(this->m_Globals, v20, 0xCu, 0x31u, (_GUID *)WPP_FxPkgPnp_cpp_Traceguids, _a2, 0xC00002D3);
        return 3221226195LL;
      }
      if ( _a2 > 3 )
      {
        if ( Settings->IdleCaps == IdleUsbSelectiveSuspend )
        {
          goto LABEL_41;
        }
LABEL_12:
        IdleTimeout = Settings->IdleTimeout;
        if ( !IdleTimeout )
        {
          IdleTimeout = 5000;
        }
        UserControlOfIdleSettings = Settings->UserControlOfIdleSettings;
        if ( UserControlOfIdleSettings == IdleAllowUserControl )
        {
          result = FxPkgPnp::UpdateWmiInstanceForS0Idle(this, AddInstance, a3);
          if ( (int)result < 0 )
          {
            return result;
          }
          if ( Settings->Enabled == WdfUseDefault )
          {
            if ( Set || KeGetCurrentIrql() )
            {
              v9 = this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.Enabled;
            }
            else
            {
              v31 = this->m_Device;
              *(_DWORD *)&useWdfTimerForPofxName_buffer[32] = *(_DWORD *)L"te";
              *(_WORD *)&useWdfTimerForPofxName_buffer[36] = SourceString[18];
              valueName.Buffer = (wchar_t *)useWdfTimerForPofxName_buffer;
              *(_OWORD *)useWdfTimerForPofxName_buffer = *(_OWORD *)L"IdleInWorkingState";
              *(_QWORD *)&valueName.Length = 2490404LL;
              *(_OWORD *)&useWdfTimerForPofxName_buffer[16] = *(_OWORD *)L"rkingState";
              *(_QWORD *)&childrenOptionalName.Length = 0LL;
              if ( (int)FxDevice::OpenSettingsKey(v31, (void **)&childrenOptionalName, 0x20000u) >= 0 )
              {
                Value = 0;
                if ( FxRegKey::_QueryULong(*(void **)&childrenOptionalName.Length, &valueName, &Value) >= 0 )
                {
                  v9 = Value != 0;
                }
              }
              if ( *(_QWORD *)&childrenOptionalName.Length )
              {
                ZwClose(*(HANDLE *)&childrenOptionalName.Length);
              }
            }
          }
          v7 = 1;
        }
        else if ( UserControlOfIdleSettings == IdleDoNotAllowUserControl )
        {
          m_Owner = this->m_PowerPolicyMachine.m_Owner;
          WmiInstance = m_Owner->m_IdleSettings.WmiInstance;
          if ( WmiInstance )
          {
            FxWmiProvider::RemoveInstance(WmiInstance->m_Provider, m_Owner->m_IdleSettings.WmiInstance, 1u);
          }
        }
        v14 = Set;
        if ( !Set )
        {
          this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.Set = 1;
          this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.Overridable = v7;
          v14 = Set;
        }
        if ( Settings->Size > 0x1C )
        {
          if ( v14 )
          {
            v15 = p_m_TimeoutMgmt->m_IdleTimeoutStatus & 2;
            if ( (unsigned int)(Settings->IdleTimeoutType - 1) <= 1 != (v15 != 0) )
            {
              v30 = "should";
              if ( !v15 )
              {
                v30 = "should not";
              }
              WPP_IFR_SF_sd(this->m_Globals, v15, 0xCu, 0x36u, (_GUID *)WPP_FxPkgPnp_cpp_Traceguids, v30, -1073741808);
              FxVerifierDbgBreakPoint(this->m_Globals);
              return 3221225488LL;
            }
          }
          else if ( (unsigned int)(Settings->IdleTimeoutType - 1) <= 1 )
          {
            result = IdleTimeoutManagement::UseSystemManagedIdleTimeout(p_m_TimeoutMgmt, this->m_Globals);
            if ( (int)result < 0 )
            {
              return result;
            }
            if ( (p_m_TimeoutMgmt->m_IdleTimeoutStatus & 4) != 0 )
            {
              m_DirectedTransitionsSupported = p_m_TimeoutMgmt->m_DirectedTransitionsSupported;
            }
            else
            {
              m_DirectedTransitionsSupported = FxLibraryGlobals.WdfDirectedPowerTransitionEnabled;
              if ( this->m_Globals->WdfBindInfo->Version.Minor >= 0x1F )
              {
                m_DirectedTransitionsSupported = 1;
              }
            }
            directedTransitions = m_DirectedTransitionsSupported;
            m_Globals = this->m_Globals;
            dfxChildrenOptional = 0;
            useWdfTimerForPofx = m_Globals->WdfBindInfo->Version.Minor >= 0x21;
            if ( (p_m_TimeoutMgmt->m_IdleTimeoutStatus & 4) != 0 )
            {
              v35 = dfxChildrenOptional;
              if ( (p_m_TimeoutMgmt->m_PoFxDeviceFlags & 6) == 6 )
              {
                v35 = 1;
              }
              dfxChildrenOptional = v35;
            }
            if ( KeGetCurrentIrql() )
            {
              WPP_IFR_SF_(this->m_Globals, 3u, 0xCu, 0x35u, (_GUID *)WPP_FxPkgPnp_cpp_Traceguids);
            }
            else
            {
              v52[0] = *(_OWORD *)L"WdfDirectedPowerTransitionEnable";
              v52[1] = *(_OWORD *)L"tedPowerTransitionEnable";
              v53 = aWdfdirectedpow_0[32];
              v52[2] = *(_OWORD *)L"TransitionEnable";
              v52[3] = *(_OWORD *)L"onEnable";
              valueName.Buffer = (wchar_t *)v52;
              *(_QWORD *)&valueName.Length = 4325440LL;
              FxPkgPnp::ReadRegistryWdfSetting(this, &valueName, (bool *)&directedTransitions);
              wcscpy(childrenOptionalName_buffer, L"WdfDirectedPowerTransitionChildrenOptional");
              *(_QWORD *)&childrenOptionalName.Length = 5636180LL;
              childrenOptionalName.Buffer = childrenOptionalName_buffer;
              FxPkgPnp::ReadRegistryWdfSetting(this, &childrenOptionalName, (bool *)&dfxChildrenOptional);
              *(_DWORD *)&useWdfTimerForPofxName_buffer[40] = *(_DWORD *)L"x";
              *(_OWORD *)useWdfTimerForPofxName_buffer = *(_OWORD *)L"WdfUseWdfTimerForPofx";
              *(_QWORD *)&useWdfTimerForPofxName_buffer[32] = *(_QWORD *)L"rPofx";
              *(_OWORD *)&useWdfTimerForPofxName_buffer[16] = *(_OWORD *)L"fTimerForPofx";
              *(_QWORD *)&useWdfTimerForPofxName.Length = 2883626LL;
              useWdfTimerForPofxName.Buffer = (wchar_t *)useWdfTimerForPofxName_buffer;
              FxPkgPnp::ReadRegistryWdfSetting(this, &useWdfTimerForPofxName, (bool *)&useWdfTimerForPofx);
            }
            p_m_TimeoutMgmt->m_DirectedTransitionsSupported = directedTransitions;
            m_PoFxDeviceFlags = p_m_TimeoutMgmt->m_PoFxDeviceFlags;
            if ( dfxChildrenOptional )
            {
              v37 = m_PoFxDeviceFlags | 6;
            }
            else
            {
              v37 = m_PoFxDeviceFlags & 0xFFFFFFFFFFFFFFF9uLL;
            }
            p_m_TimeoutMgmt->m_PoFxDeviceFlags = v37;
            p_m_TimeoutMgmt->m_UseWdfTimerForPofx = useWdfTimerForPofx;
          }
        }
        if ( Settings->IdleCaps == IdleCannotWakeFromS0 && Settings->Size > 0x18 )
        {
          PowerUpIdleDeviceOnSystemWake = Settings->PowerUpIdleDeviceOnSystemWake;
          if ( PowerUpIdleDeviceOnSystemWake )
          {
            if ( PowerUpIdleDeviceOnSystemWake != WdfTrue )
            {
              goto LABEL_26;
            }
            this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.PowerUpIdleDeviceOnSystemWake = 1;
            v22 = this->m_Globals;
            if ( !v22->FxVerboseOn )
            {
              goto LABEL_26;
            }
            v23 = 55;
            goto LABEL_48;
          }
          this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.PowerUpIdleDeviceOnSystemWake = 0;
          v22 = this->m_Globals;
          if ( v22->FxVerboseOn )
          {
            v23 = 56;
LABEL_48:
            WPP_IFR_SF_(v22, 5u, 0xCu, v23, (_GUID *)WPP_FxPkgPnp_cpp_Traceguids);
          }
        }
LABEL_26:
        v16 = this->m_PowerPolicyMachine.m_Owner;
        if ( !v16->m_IdleSettings.UsbSSCapabilityKnown )
        {
          IdleCaps = Settings->IdleCaps;
          if ( IdleCaps == IdleUsbSelectiveSuspend )
          {
            for ( i = 0LL; i < 2; ++i )
            {
              *(&this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.UsbSSCapable + i) = 1;
            }
          }
          else if ( IdleCaps == IdleCanWakeFromS0 )
          {
            v16->m_IdleSettings.UsbSSCapabilityKnown = 1;
          }
        }
        this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.WakeFromS0Capable = v42;
        this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.DxState = DxState;
        if ( (p_m_TimeoutMgmt->m_IdleTimeoutStatus & 2) != 0 && !p_m_TimeoutMgmt->m_UseWdfTimerForPofx )
        {
          if ( !Set )
          {
            this->m_PowerPolicyMachine.m_Owner->m_PowerIdleMachine.m_PowerTimeout = (_LARGE_INTEGER)-1LL;
          }
          if ( Settings->IdleTimeoutType == SystemManagedIdleTimeoutWithHint )
          {
            this->m_PowerPolicyMachine.m_Owner->m_PoxInterface.m_NextIdleTimeoutHint = IdleTimeout;
          }
        }
        else
        {
          this->m_PowerPolicyMachine.m_Owner->m_PowerIdleMachine.m_PowerTimeout = (_LARGE_INTEGER)(-10000LL * IdleTimeout);
        }
        if ( Settings->Size > 0x1C )
        {
          ExcludeD3Cold = Settings->ExcludeD3Cold;
          if ( ExcludeD3Cold != WdfUseDefault )
          {
            if ( ExcludeD3Cold )
            {
              if ( ExcludeD3Cold != WdfTrue )
              {
                WPP_IFR_SF_D(this->m_Globals, 2u, 0xCu, 0x39u, (_GUID *)WPP_FxPkgPnp_cpp_Traceguids, ExcludeD3Cold);
              }
              v24 = 0;
            }
            else
            {
              v24 = 1;
            }
            this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.D3ColdCapabilityKnown = 1;
            this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.D3ColdSupported = v24;
            SetD3ColdSupport = this->m_D3ColdInterface.SetD3ColdSupport;
            if ( SetD3ColdSupport )
            {
              ((void (__fastcall *)(void *))SetD3ColdSupport)(this->m_D3ColdInterface.Context);
            }
          }
        }
        FxPkgPnp::PowerPolicySetS0IdleState(this, v9);
        return 0LL;
      }
    }
    else
    {
      if ( DxState > _a2 )
      {
        WPP_IFR_SF_LLd(this->m_Globals, v20, a3, 0x32u, _a1, DxState, _a2);
        return 3221226195LL;
      }
      if ( DxState > PowerDeviceD2 )
      {
        if ( Settings->IdleCaps == IdleUsbSelectiveSuspend )
        {
          WPP_IFR_SF_DD(this->m_Globals, v20, 0xCu, 0x33u, (_GUID *)WPP_FxPkgPnp_cpp_Traceguids, DxState, 0xC00002D3);
          return 3221226195LL;
        }
        goto LABEL_12;
      }
    }
    if ( Settings->IdleCaps == IdleUsbSelectiveSuspend )
    {
      inited = FxPowerPolicyMachine::InitUsbSS(&this->m_PowerPolicyMachine);
      v33 = inited;
      if ( inited < 0 )
      {
        WPP_IFR_SF_D(this->m_Globals, 2u, 0xCu, 0x34u, (_GUID *)WPP_FxPkgPnp_cpp_Traceguids, inited);
        return v33;
      }
    }
    goto LABEL_12;
  }
  return result;
}
