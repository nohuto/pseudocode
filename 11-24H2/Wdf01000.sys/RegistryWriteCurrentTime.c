/*
 * XREFs of RegistryWriteCurrentTime
 * Callers:
 *     LogDriverInfoStream
 * Callees:
 *     ??1FxAutoRegKey@@QEAA@XZ
 *     ?_Create@FxRegKey@@SAJPEAXPEBU_UNICODE_STRING@@PEAPEAXKKPEAK@Z
 *     __security_check_cookie
 *     WPP_IFR_SF_D
 */

void __fastcall RegistryWriteCurrentTime(_FX_DRIVER_GLOBALS *DriverGlobals)
{
  NTSTATUS _a1; // eax
  NTSTATUS v3; // eax
  unsigned __int16 v4; // r9
  FxAutoRegKey hWdf; // [rsp+30h] [rbp-50h] BYREF
  FxAutoRegKey hParameters; // [rsp+38h] [rbp-48h] BYREF
  _UNICODE_STRING wdfPart; // [rsp+40h] [rbp-40h] BYREF
  _LARGE_INTEGER currentTime; // [rsp+50h] [rbp-30h] BYREF
  _UNICODE_STRING wdfTimeOfLastTelemetryLog; // [rsp+58h] [rbp-28h] BYREF
  wchar_t wdfPart_buffer[4]; // [rsp+68h] [rbp-18h] BYREF

  hParameters.m_Key = 0LL;
  hWdf.m_Key = 0LL;
  wcscpy(wdfPart_buffer, L"Wdf");
  *(_QWORD *)&wdfPart.Length = 524294LL;
  wdfPart.Buffer = wdfPart_buffer;
  wdfTimeOfLastTelemetryLog = 0LL;
  RtlInitUnicodeString(&wdfTimeOfLastTelemetryLog, L"TimeOfLastTelemetryLog");
  _a1 = IoOpenDriverRegistryKey(
          DriverGlobals->DriverObject.m_DriverObject,
          DriverRegKeyPersistentState,
          0x20006u,
          0,
          &hParameters.m_Key);
  if ( _a1 >= 0 )
  {
    v3 = FxRegKey::_Create(hParameters.m_Key, &wdfPart, &hWdf.m_Key, 0x20006u, 0, 0LL);
    if ( v3 >= 0 )
    {
      currentTime = *(_LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
      v3 = ZwSetValueKey(hWdf.m_Key, &wdfTimeOfLastTelemetryLog, 0, 0xBu, &currentTime, 8u);
      if ( v3 >= 0 )
      {
LABEL_9:
        FxAutoRegKey::~FxAutoRegKey(&hWdf);
        FxAutoRegKey::~FxAutoRegKey(&hParameters);
        return;
      }
      v4 = 15;
    }
    else
    {
      v4 = 14;
    }
    WPP_IFR_SF_D(DriverGlobals, 2u, 0x11u, v4, (_GUID *)WPP_FxTelemetryKm_cpp_Traceguids, v3);
    goto LABEL_9;
  }
  WPP_IFR_SF_D(DriverGlobals, 2u, 0x11u, 0xDu, (_GUID *)WPP_FxTelemetryKm_cpp_Traceguids, _a1);
  if ( hParameters.m_Key )
  {
    ZwClose(hParameters.m_Key);
  }
}
