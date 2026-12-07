/*
 * XREFs of ?DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel **this)
{
  const unsigned __int16 *v2; // r8
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  LPVOID *ppv; // [rsp+20h] [rbp-20h]
  PVOID pvData; // [rsp+28h] [rbp-18h]
  LPDWORD pcbData; // [rsp+30h] [rbp-10h]
  DWORD v9; // [rsp+50h] [rbp+10h] BYREF
  LPVOID v10; // [rsp+58h] [rbp+18h] BYREF

  v9 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
         L"Enabled",
         0x10010u,
         0LL,
         &v10,
         &v9) )
  {
    v9 = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
      L"Enabled",
      0x20010010u,
      0LL,
      &v10,
      &v9);
  }
  if ( (_DWORD)v10 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    if ( CoCreateInstance(
           &CLSID_ApplicationActivationManager,
           0LL,
           1u,
           &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
           &v10) >= 0 )
    {
      ActivateApplicationForLaunchWithManager(
        (IUnknown *)v10,
        v3,
        v4,
        v5,
        (__int64)ppv,
        (__int64)pvData,
        (__int64)pcbData,
        &v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    SystemSettings::DataModel::ExecuteAdminFlowWait(this[29], (__int64)&stru_18030DFA0, v2);
  }
  this[29] = 0LL;
}
