/*
 * XREFs of ?CheckWakeFromShutdownOptIn@FxPkgPnp@@AEAAXXZ
 * Callers:
 *     ?QueryForCapabilities@FxPkgPnp@@IEAAJXZ
 * Callees:
 *     ??1FxAutoRegKey@@QEAA@XZ
 *     ?_QueryULong@FxRegKey@@SAJPEAXPEBU_UNICODE_STRING@@PEAK@Z
 *     ?OpenSettingsKey@FxDevice@@QEAAJPEAPEAXK@Z
 *     __security_check_cookie
 */

void __fastcall FxPkgPnp::CheckWakeFromShutdownOptIn(FxPkgPnp *this)
{
  FxDevice *m_Device; // rcx
  unsigned int value; // [rsp+20h] [rbp-50h] BYREF
  FxAutoRegKey hKey; // [rsp+28h] [rbp-48h] BYREF
  _UNICODE_STRING valueName; // [rsp+30h] [rbp-40h] BYREF
  wchar_t valueName_buffer[20]; // [rsp+40h] [rbp-30h] BYREF

  hKey.m_Key = 0LL;
  m_Device = this->m_Device;
  value = 0;
  valueName.Buffer = valueName_buffer;
  wcscpy(valueName_buffer, L"WakeFromShutdown");
  *(_QWORD *)&valueName.Length = 2228256LL;
  if ( (int)FxDevice::OpenSettingsKey(m_Device, &hKey.m_Key, 0x20019u) >= 0
    && FxRegKey::_QueryULong(hKey.m_Key, &valueName, &value) >= 0 )
  {
    this->m_WakeFromShutdownOptIn = value != 0;
  }
  FxAutoRegKey::~FxAutoRegKey(&hKey);
}
