/*
 * XREFs of ?GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D4F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801D57A8 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::GetValue(
        const WCHAR **this,
        struct IInspectable **a2)
{
  int inited; // eax
  int v5; // ebx
  unsigned int v6; // r8d
  struct IInspectable **v7; // rcx
  LSTATUS v8; // eax
  signed int v9; // ecx
  int v10; // eax
  LSTATUS v11; // eax
  signed int v12; // ecx
  int v13; // eax
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  struct IInspectable *v17; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-18h] BYREF
  struct IInspectable *v20; // [rsp+90h] [rbp+38h] BYREF
  int Data; // [rsp+98h] [rbp+40h] BYREF
  DWORD cbData; // [rsp+A0h] [rbp+48h] BYREF
  DWORD Type; // [rsp+A8h] [rbp+50h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues((SystemSettings::ContinuumSetting::DiscoveryMode *)this);
  v5 = inited;
  if ( *((_BYTE *)this + 313) )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v5 = SystemSettings::DataModel::PropValueHelper::CreateString(this[36], &v20, v6);
    if ( v5 >= 0 )
    {
      *a2 = v20;
      v20 = 0LL;
    }
    v7 = &v20;
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
    return (unsigned int)v5;
  }
  if ( inited >= 0 )
  {
    Type = 4;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey)
      && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", 0, 1u, &phkResult) )
    {
      LODWORD(v20) = 0;
      Data = 0;
      cbData = 4;
      v8 = RegQueryValueExW(hKey, L"NetworkQualificationEnabled", 0LL, &Type, (LPBYTE)&Data, &cbData);
      v9 = v8;
      if ( v8 > 0 )
        v9 = (unsigned __int16)v8 | 0x80070000;
      v10 = Data;
      if ( v9 < 0 )
        v10 = 1;
      Data = v10;
      RegCloseKey(hKey);
      cbData = 4;
      v11 = RegQueryValueExW(phkResult, L"AutoEnabled", 0LL, &Type, (LPBYTE)&v20, &cbData);
      v12 = v11;
      if ( v11 > 0 )
        v12 = (unsigned __int16)v11 | 0x80070000;
      v13 = (int)v20;
      if ( v12 < 0 )
        v13 = 0;
      LODWORD(v20) = v13;
      RegCloseKey(phkResult);
      if ( (_DWORD)v20 )
        v14 = Data == 0;
      else
        v14 = 2;
      *((_DWORD *)this + 79) = v14;
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      v5 = SystemSettings::DataModel::PropValueHelper::CreateString(this[3 * v14 + 30], &v17, v15);
      if ( v5 >= 0 )
      {
        *a2 = v17;
        v17 = 0LL;
      }
      v7 = &v17;
      goto LABEL_22;
    }
  }
  return (unsigned int)v5;
}
