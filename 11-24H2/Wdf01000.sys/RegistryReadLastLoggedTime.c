/*
 * XREFs of RegistryReadLastLoggedTime
 * Callers:
 *     IsLoggingEnabledAndNeeded
 * Callees:
 *     ??1FxAutoRegKey@@QEAA@XZ
 *     ?_QueryQuadWord@FxRegKey@@SAJPEAXPEBU_UNICODE_STRING@@PEAT_LARGE_INTEGER@@@Z
 *     __security_check_cookie
 *     WPP_IFR_SF_D
 */

void __fastcall RegistryReadLastLoggedTime(_FX_DRIVER_GLOBALS *DriverGlobals, _LARGE_INTEGER *LastLoggedTime)
{
  _DRIVER_OBJECT *m_DriverObject; // rcx
  NTSTATUS _a1; // eax
  unsigned __int16 v6; // r9
  FxAutoRegKey hWdf; // [rsp+30h] [rbp-59h] BYREF
  FxAutoRegKey hKey; // [rsp+38h] [rbp-51h] BYREF
  _LARGE_INTEGER value; // [rsp+40h] [rbp-49h] BYREF
  _UNICODE_STRING parametersPath; // [rsp+48h] [rbp-41h] BYREF
  _UNICODE_STRING valueName; // [rsp+58h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-21h] BYREF
  wchar_t parametersPath_buffer[4]; // [rsp+98h] [rbp+Fh] BYREF
  wchar_t valueName_buffer[23]; // [rsp+A0h] [rbp+17h] BYREF

  hKey.m_Key = 0LL;
  hWdf.m_Key = 0LL;
  wcscpy(parametersPath_buffer, L"Wdf");
  *(_QWORD *)&parametersPath.Length = 524294LL;
  parametersPath.Buffer = parametersPath_buffer;
  wcscpy(&valueName_buffer[20], L"og");
  *(_OWORD *)valueName_buffer = *(_OWORD *)L"TimeOfLastTelemetryLog";
  valueName.Buffer = valueName_buffer;
  LastLoggedTime->QuadPart = 0LL;
  m_DriverObject = DriverGlobals->DriverObject.m_DriverObject;
  wmemcpy(&valueName_buffer[8], L"stTelemetryLog", 12);
  *(_QWORD *)&valueName.Length = 3014700LL;
  _a1 = IoOpenDriverRegistryKey(m_DriverObject, DriverRegKeyPersistentState, 0x20019u, 0, &hWdf.m_Key);
  if ( _a1 < 0 )
  {
    v6 = 11;
LABEL_3:
    WPP_IFR_SF_D(DriverGlobals, 2u, 0x11u, v6, (_GUID *)WPP_FxTelemetryKm_cpp_Traceguids, _a1);
    FxAutoRegKey::~FxAutoRegKey(&hWdf);
    FxAutoRegKey::~FxAutoRegKey(&hKey);
    return;
  }
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = hWdf.m_Key;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &parametersPath;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  _a1 = ZwOpenKey(&hKey.m_Key, KEY_READ, &ObjectAttributes);
  if ( _a1 < 0 )
  {
    v6 = 12;
    goto LABEL_3;
  }
  value.QuadPart = 0LL;
  if ( FxRegKey::_QueryQuadWord(hKey.m_Key, &valueName, &value) >= 0 )
  {
    *LastLoggedTime = value;
  }
  if ( hWdf.m_Key )
  {
    ZwClose(hWdf.m_Key);
  }
  if ( hKey.m_Key )
  {
    ZwClose(hKey.m_Key);
  }
}
