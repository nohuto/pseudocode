/*
 * XREFs of ?SetValue@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

HRESULT __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::SetValue(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  HRESULT result; // eax
  const unsigned __int16 *v4; // r8
  int v5; // [rsp+20h] [rbp-68h]
  HWND__ v6; // [rsp+30h] [rbp-58h] BYREF

  v2 = a2;
  memset_0(&v6, 0, 0x40uLL);
  v5 = v2;
  result = StringCchPrintfW((unsigned __int16 *)&v6, 0x20uLL, (size_t *)L"%s %d", L"SetFindMyDevice2", v5);
  if ( result >= 0 )
  {
    return SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&v6, v4);
  }
  return result;
}
