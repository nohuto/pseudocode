/*
 * XREFs of ?GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::GetValue(
        const unsigned __int16 **this,
        struct IInspectable **a2)
{
  int inited; // eax
  int v5; // ebx
  struct IInspectable **v6; // rcx
  LSTATUS v7; // eax
  signed int v8; // ecx
  int v9; // eax
  LSTATUS v10; // eax
  signed int v11; // ecx
  int v12; // eax
  unsigned int v13; // ebx
  struct IInspectable *v15; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-18h] BYREF
  struct IInspectable *v18; // [rsp+90h] [rbp+38h] BYREF
  int Data; // [rsp+98h] [rbp+40h] BYREF
  DWORD cbData; // [rsp+A0h] [rbp+48h] BYREF
  DWORD Type; // [rsp+A8h] [rbp+50h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues((SystemSettings::ContinuumSetting::DiscoveryMode *)this);
  v5 = inited;
  if ( *((_BYTE *)this + 313) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    v5 = SystemSettings::DataModel::PropValueHelper::CreateString(this[36], &v18);
    if ( v5 >= 0 )
    {
      *a2 = v18;
      v18 = 0LL;
    }
    v6 = &v18;
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v6);
    return (unsigned int)v5;
  }
  if ( inited >= 0 )
  {
    Type = 4;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey)
      && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", 0, 1u, &phkResult) )
    {
      LODWORD(v18) = 0;
      Data = 0;
      cbData = 4;
      v7 = RegQueryValueExW(hKey, L"NetworkQualificationEnabled", 0LL, &Type, (LPBYTE)&Data, &cbData);
      v8 = v7;
      if ( v7 > 0 )
      {
        v8 = (unsigned __int16)v7 | 0x80070000;
      }
      v9 = Data;
      if ( v8 < 0 )
      {
        v9 = 1;
      }
      Data = v9;
      RegCloseKey(hKey);
      cbData = 4;
      v10 = RegQueryValueExW(phkResult, L"AutoEnabled", 0LL, &Type, (LPBYTE)&v18, &cbData);
      v11 = v10;
      if ( v10 > 0 )
      {
        v11 = (unsigned __int16)v10 | 0x80070000;
      }
      v12 = (int)v18;
      if ( v11 < 0 )
      {
        v12 = 0;
      }
      LODWORD(v18) = v12;
      RegCloseKey(phkResult);
      if ( (_DWORD)v18 )
      {
        v13 = Data == 0;
      }
      else
      {
        v13 = 2;
      }
      *((_DWORD *)this + 79) = v13;
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v5 = SystemSettings::DataModel::PropValueHelper::CreateString(this[3 * v13 + 30], &v15);
      if ( v5 >= 0 )
      {
        *a2 = v15;
        v15 = 0LL;
      }
      v6 = &v15;
      goto LABEL_22;
    }
  }
  return (unsigned int)v5;
}
