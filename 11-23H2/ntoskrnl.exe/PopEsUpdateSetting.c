/*
 * XREFs of PopEsUpdateSetting
 * Callers:
 *     PopEsWorker
 * Callees:
 *     __security_check_cookie
 *     PopTraceEsSetting
 *     ZwUpdateWnfStateData
 */

NTSTATUS PopEsUpdateSetting()
{
  __int64 v0; // rcx
  _DWORD Buffer[4]; // [rsp+40h] [rbp-28h] BYREF

  Buffer[0] = PopEsMode;
  Buffer[2] = (unsigned __int8)byte_140C3D8F5;
  Buffer[1] = dword_140C3D8F0;
  ZwUpdateWnfStateData(&WNF_PO_ENERGY_SAVER_SETTING, Buffer, 0xCu, 0LL, 0LL, 0, 0);
  return PopTraceEsSetting(v0, dword_140C3D8F0, byte_140C3D8F5);
}
