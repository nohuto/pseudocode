/*
 * XREFs of ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ
 * Callers:
 *     ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

bool __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v4; // eax
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  DWORD pdwValue; // [rsp+48h] [rbp+10h] BYREF

  v7 = HIDWORD(this);
  v6 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\TestHooks",
              L"TestRetailDemoSupported",
              a4,
              &v6) >= 0
    || SLGetWindowsInformationDWORD(L"RetailDemo.License-RetailDemoAllowed", &pdwValue) < 0 )
  {
    v4 = v6;
  }
  else
  {
    v4 = pdwValue != 0;
  }
  return v4 != 0;
}
