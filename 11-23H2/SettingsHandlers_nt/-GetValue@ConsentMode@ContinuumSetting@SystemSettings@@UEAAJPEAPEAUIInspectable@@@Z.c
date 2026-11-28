/*
 * XREFs of ?GetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D4E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x18018BD78 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801D5724 (-InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::GetValue(
        const WCHAR **this,
        struct IInspectable **a2)
{
  int inited; // edi
  unsigned int *v5; // r8
  unsigned int v6; // r8d
  const WCHAR *v7; // rcx
  struct IInspectable *v8; // rax
  struct IInspectable *v10; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  int Data; // [rsp+68h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+30h] BYREF
  DWORD Type; // [rsp+78h] [rbp+38h] BYREF

  *a2 = 0LL;
  inited = SystemSettings::ContinuumSetting::ConsentMode::InitPossibleValues((SystemSettings::ContinuumSetting::ConsentMode *)this);
  if ( inited >= 0 && !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", 0, 1u, &hKey) )
  {
    if ( !SHRegValueExists(hKey, L"ConsentToast", v5) )
      SHRegSetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", L"ConsentToast", 2);
    Data = 0;
    Type = 4;
    cbData = 4;
    RegQueryValueExW(hKey, L"ConsentToast", 0LL, &Type, (LPBYTE)&Data, &cbData);
    RegCloseKey(hKey);
    v10 = 0LL;
    if ( Data == 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v7 = this[30];
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      v7 = this[33];
    }
    inited = SystemSettings::DataModel::PropValueHelper::CreateString(v7, &v10, v6);
    *((_DWORD *)this + 73) = Data;
    if ( inited >= 0 )
    {
      v8 = v10;
      v10 = 0LL;
      *a2 = v8;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)inited;
}
