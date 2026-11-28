/*
 * XREFs of ?DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D9EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180080B40 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x18024AD58 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTI.c)
 */

void __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel **this)
{
  const unsigned __int16 *v2; // r8
  DWORD pcbData; // [rsp+50h] [rbp+10h] BYREF
  LPVOID pvData; // [rsp+58h] [rbp+18h] BYREF

  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
         L"Enabled",
         0x10010u,
         0LL,
         &pvData,
         &pcbData) )
  {
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
      L"Enabled",
      0x20010010u,
      0LL,
      &pvData,
      &pcbData);
  }
  if ( (_DWORD)pvData )
  {
    pvData = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvData);
    if ( CoCreateInstance(
           &CLSID_ApplicationActivationManager,
           0LL,
           1u,
           &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
           &pvData) >= 0 )
      ActivateApplicationForLaunchWithManager(pvData);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvData);
  }
  else
  {
    SystemSettings::DataModel::ExecuteAdminFlowWait(this[29], (__int64)&stru_18030DFA0, v2);
  }
  this[29] = 0LL;
}
