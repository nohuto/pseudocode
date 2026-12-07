/*
 * XREFs of RegisterPepDevice
 * Callers:
 *     InitPep
 * Callees:
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterPepDevice(PDEVICE_OBJECT *a1)
{
  bool v2; // zf
  NTSTATUS v3; // ebx
  POHANDLE *v4; // rdi
  char v6[4]; // [rsp+28h] [rbp-31h]
  PO_FX_DEVICE_V1 Device; // [rsp+30h] [rbp-29h] BYREF
  __int128 v8; // [rsp+90h] [rbp+37h] BYREF
  __int64 v9; // [rsp+A0h] [rbp+47h]

  v8 = 0LL;
  memset(&Device, 0, sizeof(Device));
  v9 = 0xFFFFFFFFLL;
  v2 = *((_DWORD *)a1 + 20) == 0;
  Device.Version = 1;
  Device.ComponentCount = 1;
  Device.Components[0].IdleStateCount = 1;
  Device.Components[0].IdleStates = (_PO_FX_COMPONENT_IDLE_STATE *)&v8;
  Device.PowerControlCallback = (PPO_FX_POWER_CONTROL_CALLBACK)PepDevicePowerControlCallback;
  Device.DeviceContext = a1;
  if ( v2 || !byte_1C001F900 )
  {
    v4 = (POHANDLE *)(a1 + 140);
    v3 = PoFxRegisterDevice(*a1, &Device, (POHANDLE *)a1 + 140);
    if ( v3 >= 0 )
    {
      PoFxActivateComponent(*v4, (ULONG)0, (ULONG)0);
      PoFxStartDevicePowerManagement(*v4);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v6 = v3;
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)4,
          0xFu,
          (LPGUID)&WPP_d8fc40cfe1e5329dd388ef68cabc8a2c_Traceguids,
          *(_DWORD *)v6,
          *(_QWORD *)&Device.Version);
      }
      *v4 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v3;
}
