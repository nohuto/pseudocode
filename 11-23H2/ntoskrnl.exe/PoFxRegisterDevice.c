/*
 * XREFs of PoFxRegisterDevice
 * Callers:
 *     DifPoFxRegisterDeviceWrapper
 * Callees:
 *     ExFreePoolWithTag
 *     PopFxConvertV1Components
 *     PopFxRegisterDevice
 *     PopPrintEx
 */

NTSTATUS PoFxRegisterDevice(PDEVICE_OBJECT Pdo, PPO_FX_DEVICE Device, POHANDLE *Handle)
{
  PPO_FX_DEVICE v3; // r14
  ULONG Version; // eax
  __int64 v7; // rsi
  __int64 v8; // rdi
  ULONG *p_IdleStateCount; // r15
  ULONG v10; // ecx
  PO_FX_POWER_CONTROL_CALLBACK *DeviceContext; // rax
  PPO_FX_COMPONENT_IDLE_STATE IdleStates; // rdx
  PPO_FX_COMPONENT_ACTIVE_CONDITION_CALLBACK ComponentActiveConditionCallback; // rax
  char v14; // r12
  NTSTATUS v15; // edi
  int IdleStateCount; // edx
  POHANDLE v18; // rcx
  ULONG ComponentCount; // edx
  char *v20; // rax
  _BYTE v21[24]; // [rsp+50h] [rbp-29h] BYREF
  PPO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK DevicePowerNotRequiredCallback; // [rsp+68h] [rbp-11h]
  void *PowerControlCallback; // [rsp+70h] [rbp-9h]
  PPO_FX_POWER_CONTROL_CALLBACK v24; // [rsp+78h] [rbp-1h]
  __int128 v25; // [rsp+80h] [rbp+7h]
  __int64 v26; // [rsp+90h] [rbp+17h]
  __int64 v27; // [rsp+98h] [rbp+1Fh]
  ULONG v28; // [rsp+E0h] [rbp+67h]
  POHANDLE *v29; // [rsp+F0h] [rbp+77h]
  _PO_FX_COMPONENT_IDLE_STATE *v30; // [rsp+F8h] [rbp+7Fh]

  v29 = Handle;
  v3 = 0LL;
  if ( !Pdo )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Version = Device->Version;
  v7 = 0LL;
  v8 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  if ( Version != 1 )
  {
    if ( Version == 2 )
    {
      p_IdleStateCount = &Device->Components[0].IdleStateCount;
      v10 = *(_DWORD *)Device->Components[0].Id.Data4;
      IdleStates = *(PPO_FX_COMPONENT_IDLE_STATE *)&Device->Components[0].Id.Data1;
      *(_OWORD *)v21 = *(_OWORD *)&Device->ComponentIdleConditionCallback;
      *(_QWORD *)&v21[16] = Device->DevicePowerRequiredCallback;
      DevicePowerNotRequiredCallback = Device->DevicePowerNotRequiredCallback;
      PowerControlCallback = Device->PowerControlCallback;
      DeviceContext = (PO_FX_POWER_CONTROL_CALLBACK *)Device->DeviceContext;
      goto LABEL_6;
    }
    if ( Version == 3 )
    {
      p_IdleStateCount = (ULONG *)&Device[1].ComponentActiveConditionCallback;
      v7 = *(_QWORD *)&Device->Components[0].Id.Data1;
      v3 = Device;
      v8 = *(_QWORD *)Device->Components[0].Id.Data4;
      v10 = Device[1].Version;
      *(_OWORD *)v21 = *(_OWORD *)&Device->ComponentIdleConditionCallback;
      *(_QWORD *)&v21[16] = Device->DevicePowerRequiredCallback;
      DevicePowerNotRequiredCallback = Device->DevicePowerNotRequiredCallback;
      PowerControlCallback = Device->PowerControlCallback;
      DeviceContext = (PO_FX_POWER_CONTROL_CALLBACK *)Device->DeviceContext;
      IdleStates = Device->Components[0].IdleStates;
      v26 = v7;
      v27 = v8;
LABEL_6:
      v24 = DeviceContext;
      ComponentActiveConditionCallback = Device->ComponentActiveConditionCallback;
      goto LABEL_7;
    }
    return STATUS_INVALID_PARAMETER;
  }
  PopPrintEx(1u, "Device using PO_FX_VERSION_V1: devobj 0x%p", Pdo);
  PopPrintEx(1u, " - Driver: \"%wZ\"", &Pdo->DriverObject->DriverName);
  PopPrintEx(1u, "\n");
  ComponentCount = Device->ComponentCount;
  v30 = (_PO_FX_COMPONENT_IDLE_STATE *)Device->DeviceContext;
  *(_OWORD *)v21 = *(_OWORD *)&Device->ComponentActiveConditionCallback;
  *(_QWORD *)&v21[16] = Device->ComponentIdleStateCallback;
  DevicePowerNotRequiredCallback = Device->DevicePowerRequiredCallback;
  PowerControlCallback = Device->DevicePowerNotRequiredCallback;
  v24 = Device->PowerControlCallback;
  v28 = ComponentCount;
  v20 = PopFxConvertV1Components((__int64)Device->Components, ComponentCount);
  v10 = v28;
  p_IdleStateCount = (ULONG *)v20;
  ComponentActiveConditionCallback = 0LL;
  Handle = v29;
  IdleStates = v30;
LABEL_7:
  v14 = 0;
  if ( v7 )
  {
    if ( v8 )
    {
      v14 = 1;
      goto LABEL_9;
    }
  }
  else if ( !v8 )
  {
LABEL_9:
    v15 = PopFxRegisterDevice(
            Pdo,
            (__int128 *)v21,
            (__int64)p_IdleStateCount,
            v10,
            (__int64)IdleStates,
            (__int64)ComponentActiveConditionCallback,
            Handle);
    if ( v15 >= 0 && v14 )
    {
      IdleStateCount = v3->Components[0].IdleStateCount;
      v18 = *v29;
      if ( IdleStateCount == -1 )
      {
        *((_DWORD *)v18 + 228) = 0;
      }
      else
      {
        if ( !IdleStateCount )
        {
          IdleStateCount = PopFxDirectedFxDefaultTimeout;
        }
        *((_DWORD *)v18 + 228) = IdleStateCount;
      }
      if ( ((__int64)v3->ComponentActiveConditionCallback & 2) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v18 + 206, 0x200u);
      }
      if ( ((__int64)v3->ComponentActiveConditionCallback & 4) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v18 + 206, 0x400u);
      }
      _InterlockedOr((volatile signed __int32 *)v18 + 206, 0x20u);
      if ( !*(_QWORD *)v21 && *(_OWORD *)&v21[8] == 0LL && !DevicePowerNotRequiredCallback && !PowerControlCallback )
      {
        _InterlockedOr((volatile signed __int32 *)v18 + 206, 1u);
      }
    }
    goto LABEL_11;
  }
  v15 = STATUS_INVALID_PARAMETER;
LABEL_11:
  if ( p_IdleStateCount && Device->Version == 1 )
  {
    ExFreePoolWithTag(p_IdleStateCount, 'MXFP');
  }
  return v15;
}
