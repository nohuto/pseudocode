/*
 * XREFs of HidpFdoConfigureIdleSettings @ 0x1C0036620
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C000DE10 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qSd @ 0x1C000D360 (WPP_RECORDER_SF_qSd.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C000D468 (HidFdoStartRunTimePolicyEngine.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C000D4C4 (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D610 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpGetDeviceFlags @ 0x1C000DB30 (HidpGetDeviceFlags.c)
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
 *     HidpFdoRegistryQueryULong @ 0x1C000F9A0 (HidpFdoRegistryQueryULong.c)
 *     TraceLoggingIdleConfiguration @ 0x1C00133EC (TraceLoggingIdleConfiguration.c)
 *     SleepstudyHelper_ComponentActive @ 0x1C0014294 (SleepstudyHelper_ComponentActive.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qD @ 0x1C001C5F4 (WPP_RECORDER_SF_qD_ea_1C001C5F4.c)
 */

NTSTATUS __fastcall HidpFdoConfigureIdleSettings(_QWORD *Context)
{
  unsigned int v1; // esi
  unsigned int v3; // eax
  __int64 v4; // rax
  NTSTATUS result; // eax
  int v6; // ebx
  int v7; // edx
  NTSTATUS v8; // eax
  int v9; // edx
  int v10; // r8d
  unsigned int v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // eax
  NTSTATUS v15; // eax
  int v16; // edx
  int v17; // r8d
  NTSTATUS v18; // eax
  int v19; // edx
  int v20; // r8d
  NTSTATUS v21; // eax
  int v22; // edx
  int v23; // r8d
  int v24; // edx
  char v25; // bl
  int v26; // eax
  int v27; // edx
  unsigned int v28; // r8d
  char v29; // dl
  __int64 v30; // r9
  __int64 v31; // rcx
  __int16 v32; // ax
  int v33; // eax
  int v34; // ecx
  NTSTATUS v35; // eax
  int v36; // edx
  int v37; // r9d
  GUID *v38; // rdx
  int v39; // eax
  int v40; // edx
  NTSTATUS v41; // eax
  int v42; // edx
  int Length; // [rsp+20h] [rbp-39h]
  int Lengtha; // [rsp+20h] [rbp-39h]
  int Lengthb; // [rsp+20h] [rbp-39h]
  int Lengthc; // [rsp+20h] [rbp-39h]
  ULONG ResultLength; // [rsp+40h] [rbp-19h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  int v50; // [rsp+60h] [rbp+7h] BYREF
  __int64 v51; // [rsp+68h] [rbp+Fh] BYREF
  __int128 KeyValueInformation; // [rsp+70h] [rbp+17h] BYREF
  __int64 v53; // [rsp+80h] [rbp+27h] BYREF

  v1 = 0;
  DeviceRegKey = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  v51 = 0LL;
  KeyValueInformation = 0LL;
  v53 = WNF_PO_INPUT_SUPPRESS_NOTIFICATION_EX;
  v50 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      15,
      (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids);
  v3 = *((_DWORD *)Context + 439) & 0xFFFFFEB8;
  *(_QWORD *)((char *)Context + 1772) = 0LL;
  Context[220] = 0LL;
  *((_DWORD *)Context + 439) = v3 | 0x38;
  v4 = *Context;
  *((_DWORD *)Context + 433) = 1000;
  *((_DWORD *)Context + 432) = 5000;
  *((_DWORD *)Context + 435) = 5000;
  *((_DWORD *)Context + 434) = 1000;
  *((_DWORD *)Context + 436) = 1000;
  *((_DWORD *)Context + 437) = 1000;
  result = IoOpenDeviceRegistryKey(**(PDEVICE_OBJECT **)(v4 + 64), 1u, 0x20000u, &DeviceRegKey);
  v6 = result;
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementEnabled");
    v8 = ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &ResultLength);
    if ( v8 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 3;
        WPP_RECORDER_SF_qSd(Context[84], v9, v10, 17, Length, *Context, (__int64)L"EnhancedPowerManagementEnabled", v8);
      }
    }
    else
    {
      v11 = (BYTE12(KeyValueInformation) != 0 ? 0x10 : 0) | *((_DWORD *)Context + 439) & 0xFFFFFFCF;
      *((_DWORD *)Context + 439) = v11;
      if ( (v11 & 0x30) == 0x10 )
      {
        RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementUseMonitor");
        if ( ZwQueryValueKey(
               DeviceRegKey,
               &DestinationString,
               KeyValuePartialInformation,
               &KeyValueInformation,
               0x10u,
               &ResultLength) >= 0 )
        {
          if ( BYTE12(KeyValueInformation) )
            *((_DWORD *)Context + 439) |= 0x40u;
        }
      }
    }
    RtlInitUnicodeString(&DestinationString, L"WakeScreenOnInputSupport");
    if ( (int)HidpFdoRegistryQueryULong(Context, DeviceRegKey, (__int64)&DestinationString, &v50) >= 0 )
    {
      v13 = v50;
      *((_DWORD *)Context + 441) = v50;
      if ( v13 )
      {
        v14 = *((_DWORD *)Context + 86);
        if ( v14 > 1 )
        {
          RtlInitUnicodeString(&DestinationString, L"WakeScreenOnInputTimeout");
          HidpFdoRegistryQueryULong(Context, DeviceRegKey, (__int64)&DestinationString, (_DWORD *)Context + 437);
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_qD(
              Context[85],
              v12,
              9,
              18,
              (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
              *Context,
              v14);
          *((_DWORD *)Context + 441) = 0;
        }
      }
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendOn");
    v15 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            &KeyValueInformation,
            0x10u,
            &ResultLength);
    if ( v15 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v16) = (v15 == -1073741772) + 3;
        WPP_RECORDER_SF_qSd(Context[84], v16, v17, 19, Lengtha, *Context, (__int64)L"SelectiveSuspendOn", v15);
      }
    }
    else if ( !BYTE12(KeyValueInformation) )
    {
      *((_DWORD *)Context + 439) &= ~8u;
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendEnabled");
    v18 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            &KeyValueInformation,
            0x10u,
            &ResultLength);
    if ( v18 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v19) = 3;
        WPP_RECORDER_SF_qSd(Context[84], v19, v20, 20, Lengthb, *Context, (__int64)L"SelectiveSuspendEnabled", v18);
      }
    }
    else if ( BYTE12(KeyValueInformation) )
    {
      *((_DWORD *)Context + 439) |= 4u;
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendTimeout");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      *((_DWORD *)Context + 432) = HIDWORD(KeyValueInformation);
    }
    RtlInitUnicodeString(&DestinationString, L"SuppressInputInCS");
    v21 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            &KeyValueInformation,
            0x10u,
            &ResultLength);
    if ( v21 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v22) = 3;
        WPP_RECORDER_SF_qSd(Context[84], v22, v23, 22, Lengthc, *Context, (__int64)L"SuppressInputInCS", v21);
      }
    }
    else if ( BYTE12(KeyValueInformation) )
    {
      *((_DWORD *)Context + 439) |= 0x80u;
      if ( *((_DWORD *)Context + 441) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v22) = 2;
          WPP_RECORDER_SF_q(
            Context[85],
            v22,
            9,
            21,
            (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
            *Context);
        }
        *((_DWORD *)Context + 441) = 0;
      }
    }
    RtlInitUnicodeString(&DestinationString, L"SystemInputSuppressionEnabled");
    if ( (int)HidpFdoRegistryQueryULong(Context, DeviceRegKey, (__int64)&DestinationString, &v50) >= 0 && v50 )
      *((_DWORD *)Context + 440) = 1;
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandlesInitial");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      *((_DWORD *)Context + 435) = HIDWORD(KeyValueInformation);
    }
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandles");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      *((_DWORD *)Context + 434) = 1000 * HIDWORD(KeyValueInformation);
    }
    RtlInitUnicodeString(&DestinationString, L"TestIdleMonitorDim");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      *((_DWORD *)Context + 439) |= 1u;
      *((_DWORD *)Context + 436) = 1000 * HIDWORD(KeyValueInformation);
    }
    ZwClose(DeviceRegKey);
    HidpGetDeviceFlags(Context, &v51);
    v25 = v51;
    if ( (v51 & 1) != 0 )
    {
      *((_DWORD *)Context + 439) |= 1u;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v24) = 4;
        WPP_RECORDER_SF_q(Context[84], v24, 9, 23, (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids, *Context);
      }
    }
    if ( (v25 & 2) != 0 )
    {
      *((_DWORD *)Context + 439) |= 2u;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v24) = 4;
        WPP_RECORDER_SF_q(Context[84], v24, 9, 24, (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids, *Context);
      }
    }
    if ( (v25 & 4) != 0 )
    {
      *((_DWORD *)Context + 439) &= ~4u;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v24) = 4;
        WPP_RECORDER_SF_q(Context[84], v24, 9, 25, (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids, *Context);
      }
    }
    if ( (v25 & 0x10) != 0 )
    {
      *((_DWORD *)Context + 439) |= 0x100u;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v24) = 4;
        WPP_RECORDER_SF_q(Context[84], v24, 9, 26, (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids, *Context);
      }
    }
    if ( (*((_BYTE *)Context + 1756) & 0x30) != 0x30 || *((_BYTE *)Context + 2040) )
    {
      v26 = HidpRegisterSleepstudyBlockerReasons(**(_QWORD **)(*Context + 64LL), Context);
      if ( v26 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v27) = 2;
        WPP_RECORDER_SF_qd(
          Context[84],
          v27,
          11,
          27,
          (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
          *Context,
          v26);
      }
    }
    if ( *((_DWORD *)Context + 440) != 1 && *((_BYTE *)Context + 2040) && (*((_DWORD *)Context + 439) & 0x30) != 0 )
    {
      v28 = *((_DWORD *)Context + 42);
      v29 = 0;
      if ( v28 )
      {
        v30 = Context[19];
        do
        {
          v31 = 424LL * v1;
          v32 = *(_WORD *)(v31 + v30 + 8);
          if ( v32 == 1 )
          {
            if ( ((*(_WORD *)(v31 + v30 + 10) - 2) & 0xFFFB) == 0 )
              v29 = 1;
          }
          else if ( v32 == 13 && *(_WORD *)(v31 + v30 + 10) == 5 )
          {
            *((_DWORD *)Context + 440) = 3;
            goto LABEL_87;
          }
          ++v1;
        }
        while ( v1 < v28 );
        if ( !v29 )
          goto LABEL_86;
        *((_DWORD *)Context + 440) = 1;
      }
      else
      {
LABEL_86:
        *((_DWORD *)Context + 440) = 2;
      }
    }
LABEL_87:
    TraceLoggingIdleConfiguration();
    v33 = HidpFdoRegisterWithPoFx(Context);
    *((_DWORD *)Context + 445) |= 1u;
    v6 = v33;
    if ( v33 < 0 )
      goto LABEL_114;
    HidFdoStartRunTimePolicyEngine((__int64)Context);
    v34 = *((_DWORD *)Context + 439);
    if ( (v34 & 1) != 0 )
    {
      v35 = PoRegisterPowerSettingCallback(
              0LL,
              &GUID_CONSOLE_DISPLAY_STATE,
              (PPOWER_SETTING_CALLBACK)HidpFdoPowerSettingCallback,
              Context,
              (PVOID *)Context + 77);
      v6 = v35;
      if ( v35 >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_103;
      v37 = 28;
    }
    else
    {
      if ( (*((_DWORD *)Context + 439) & 0x30) != 0x10
        && ((v34 & 0x30) == 0 || !*((_BYTE *)Context + 2040))
        && !*((_DWORD *)Context + 441) )
      {
        goto LABEL_103;
      }
      if ( (v34 & 0x40) != 0 || (v38 = &GUID_LOW_POWER_EPOCH, *((_DWORD *)Context + 441)) )
        v38 = &GUID_MONITOR_POWER_ON;
      v35 = PoRegisterPowerSettingCallback(
              0LL,
              v38,
              (PPOWER_SETTING_CALLBACK)HidpFdoPowerSettingCallback,
              Context,
              (PVOID *)Context + 77);
      if ( v35 >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_103;
      v37 = 29;
    }
    LOBYTE(v36) = 2;
    WPP_RECORDER_SF_qd(
      Context[84],
      v36,
      9,
      v37,
      (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
      *Context,
      v35);
LABEL_103:
    if ( *((_DWORD *)Context + 440) == 1 )
    {
      v39 = ExSubscribeWnfStateChange(Context + 79, &v53, 1LL);
      if ( v39 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v40) = 2;
        WPP_RECORDER_SF_qd(
          Context[84],
          v40,
          9,
          30,
          (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
          *Context,
          v39);
      }
    }
    if ( v6 >= 0 )
    {
      v41 = IoWMIRegistrationControl((PDEVICE_OBJECT)*Context, 1u);
      v6 = v41;
      if ( v41 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v42) = 2;
        WPP_RECORDER_SF_qd(
          Context[84],
          v42,
          9,
          31,
          (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
          *Context,
          v41);
      }
    }
    if ( Context[269] && (*((_DWORD *)Context + 439) & 0x30) == 0 )
      SleepstudyHelper_ComponentActive();
    goto LABEL_114;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return result;
  v7 = (int)WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_qd(
      Context[84],
      v7,
      9,
      16,
      (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
      *Context,
      result);
  }
LABEL_114:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        9,
        32,
        (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids);
  }
  return v6;
}
