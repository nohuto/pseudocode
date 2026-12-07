/*
 * XREFs of ?SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_26cad52d00b42b52b92a839c277b834d_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_26cad52d00b42b52b92a839c277b834d_@@@Z
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::SetValue(
        SystemSettings::DataModel::CTimeSetAutoSetting *this,
        unsigned __int8 a2)
{
  int v2; // edi
  int v3; // ebx
  const unsigned __int16 *v4; // r8
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax
  int v7; // [rsp+20h] [rbp-68h]
  HWND__ v8; // [rsp+30h] [rbp-58h] BYREF

  v2 = a2;
  memset_0(&v8, 0, 0x40uLL);
  v7 = v2;
  v3 = StringCchPrintfW((unsigned __int16 *)&v8, 0x20uLL, (size_t *)L"%s %d", L"SetInternetTime", v7);
  if ( v3 >= 0 )
  {
    v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&v8, v4);
    if ( v3 >= 0 )
    {
      Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
      *((_BYTE *)Current + 208) = v2;
      SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_26cad52d00b42b52b92a839c277b834d_>((__int64)Current + 40);
    }
  }
  return (unsigned int)v3;
}
