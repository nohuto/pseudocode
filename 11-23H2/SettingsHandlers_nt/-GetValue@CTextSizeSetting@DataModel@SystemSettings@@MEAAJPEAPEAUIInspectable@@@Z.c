/*
 * XREFs of ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180056100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800259F8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180026BF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180056718 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180057B5C (-_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::GetValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        struct IInspectable **a2)
{
  unsigned int v2; // ebx
  int v5; // esi
  int DWORD; // eax
  unsigned int v7; // r8d
  unsigned int v8; // edx
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF
  struct IInspectable *v11; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 28) )
    v5 = 0;
  else
    v5 = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this);
  v10 = 0;
  DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"TextScale", &v10);
  v7 = 0;
  v8 = 0;
  if ( DWORD >= 0 )
  {
    while ( (unsigned __int64)v8 < *((_QWORD *)this + 28) )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 27) + 4LL * v8) == v10 )
        goto LABEL_9;
      v7 = ++v8;
    }
  }
  v7 = 0;
LABEL_9:
  *((_DWORD *)this + 52) = v7;
  v11 = 0LL;
  if ( v5 < 0
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11),
        v5 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 52), &v11),
        v5 < 0) )
  {
    v2 = v5;
  }
  else
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
    *a2 = v11;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802DB980, v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v2;
}
