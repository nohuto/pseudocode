/*
 * XREFs of Controller_WdfEvtDeviceAdd
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Command_Create
 *     Controller_AddControllerToGlobalControllerList
 *     Controller_ConfigureS0IdleSettings
 *     Controller_ConfigureSxWakeSettings
 *     Controller_Create
 *     Controller_CreateWdfDevice
 *     Controller_ExecuteDSM
 *     Controller_QueryControllerCapabilitiesFromACPI
 *     Device_IsSecureDevice
 *     DeviceSlot_Create
 *     Etw_ControllerCreate
 *     IntelPptFilter_Create
 *     Interrupter_Create
 *     IoControl_Create
 *     Register_Create
 *     RootHub_Create
 *     SecureChannel_Create
 *     Wmi_Create
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Controller_WdfEvtDeviceAdd(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  LARGE_INTEGER v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 *v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rcx
  USHORT v13; // r9
  char v14[4]; // [rsp+30h] [rbp-11h]
  __int64 *v15; // [rsp+38h] [rbp-9h] BYREF
  RECORDER_LOG RecorderLog; // [rsp+40h] [rbp-1h] BYREF
  __int64 v17; // [rsp+48h] [rbp+7h] BYREF
  int v18; // [rsp+50h] [rbp+Fh] BYREF
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+58h] [rbp+17h] BYREF

  *(_OWORD *)CreateParams.LogIdentifier = 0LL;
  *(_QWORD *)&CreateParams.Size = 56LL;
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.LogIdentifierAppendValue = 0LL;
  *(_DWORD *)&CreateParams.LogIdentifierAppendValueSet = 0;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  CreateParams.TotalBufferSize = 1024;
  CreateParams.ErrorPartitionSize = 200;
  v17 = 0LL;
  RecorderLog = 0LL;
  v18 = 0;
  v15 = 0LL;
  imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, &RecorderLog);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))qword_1C0066888)(UcxDriverGlobals, a2);
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_22;
    }
    v13 = 10;
    goto LABEL_21;
  }
  v3 = Controller_CreateWdfDevice(a2, RecorderLog, &v17, (unsigned int *)&v18);
  if ( v3 < 0 )
  {
    goto LABEL_22;
  }
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         v17,
         off_1C00653D8);
  if ( Device_IsSecureDevice(v4) )
  {
    v3 = SecureChannel_Create(v5, (LARGE_INTEGER **)(v4 + 96));
    if ( v3 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 11;
LABEL_21:
        *(_DWORD *)v14 = v3;
        WPP_RECORDER_SF_d(
          RecorderLog,
          2u,
          4u,
          v13,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          *(_DWORD *)v14);
        goto LABEL_22;
      }
      goto LABEL_22;
    }
  }
  v3 = Controller_Create(v17, RecorderLog, v18, (__int64 *)&v15);
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 12;
      goto LABEL_21;
    }
LABEL_22:
    if ( v15 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 1664))(WdfDriverGlobals, v15[1]);
    }
    return (unsigned int)v3;
  }
  v6 = v15;
  *(_OWORD *)((char *)v15 + 180) = *(_OWORD *)(v4 + 24);
  *(_OWORD *)((char *)v6 + 196) = *(_OWORD *)(v4 + 40);
  *(_OWORD *)((char *)v6 + 212) = *(_OWORD *)(v4 + 56);
  *(_OWORD *)((char *)v6 + 228) = *(_OWORD *)(v4 + 72);
  *(_QWORD *)(v4 + 8) = v15;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, const char *))(WdfFunctions_01023 + 1640))(
    WdfDriverGlobals,
    v15[1],
    Controller_WdfEvtDeviceAdd,
    332LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c");
  v3 = IoControl_Create(v17, (__int64)v15, (__int64 **)v15 + 10);
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 13;
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  v3 = Register_Create((__int64)v15, (__int64 **)v15 + 11);
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 14;
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  v3 = Interrupter_Create(v17, (__int64)v15, (unsigned __int64 **)v15 + 16);
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 15;
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  v3 = DeviceSlot_Create(v7, (__int64)v15, (__int64 **)v15 + 17);
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 16;
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  v3 = Command_Create(v8, (__int64)v15, v15 + 18);
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 17;
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  v9 = v15 + 21;
  if ( (v15[42] & 0x800000) != 0 )
  {
    v3 = IntelPptFilter_Create(v17, (__int64)v15, v15 + 21);
    if ( v3 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 18;
        goto LABEL_21;
      }
      goto LABEL_22;
    }
  }
  else
  {
    *v9 = 0LL;
  }
  v3 = RootHub_Create((__int64)v9, (__int64)v15, (__int64 **)v15 + 19);
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 19;
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  v3 = Wmi_Create(v17, (__int64)v15, v15 + 20);
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 20;
      goto LABEL_21;
    }
    goto LABEL_22;
  }
  *(_QWORD *)v4 = g_UsbXhciTriageInfo;
  Controller_ConfigureS0IdleSettings(v15);
  Controller_ConfigureSxWakeSettings(v15);
  KeInitializeSpinLock((PKSPIN_LOCK)v15 + 5);
  v10 = v15 + 6;
  v15[7] = (__int64)(v15 + 6);
  *v10 = (__int64)v10;
  *((_DWORD *)v15 + 16) = 0;
  *((_DWORD *)v15 + 98) = 5;
  Controller_AddControllerToGlobalControllerList((__int64)v15);
  Etw_ControllerCreate(v11, (__int64)v15);
  Controller_QueryControllerCapabilitiesFromACPI((__int64)v15);
  if ( (_mm_srli_si128(*((__m128i *)v15 + 21), 8).m128i_u8[0] & 1) != 0 )
  {
    Controller_ExecuteDSM(v15, &GUID_DSM_ENABLE_KBL_WORKAROUNDS, 1, 1, 0LL, 0);
  }
  return (unsigned int)v3;
}
