/*
 * XREFs of ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::GetValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        struct IInspectable **a2,
        unsigned __int64 a3)
{
  unsigned int v3; // ebx
  int v6; // esi
  int v7; // r15d
  unsigned int v8; // ebp
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF
  struct IInspectable *v11; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  if ( *((_QWORD *)this + 28) )
  {
    v6 = 0;
  }
  else
  {
    v6 = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this, (__int64)a2, a3);
  }
  v10 = 0;
  v7 = 0;
  v8 = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"TextScale", &v10) >= 0 )
  {
    while ( (unsigned __int64)v8 < *((_QWORD *)this + 28) )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 27) + 4LL * v8) == v10 )
      {
        goto LABEL_9;
      }
      v7 = ++v8;
    }
  }
  v7 = 0;
LABEL_9:
  *((_DWORD *)this + 52) = v7;
  v11 = 0LL;
  if ( v6 < 0
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11),
        v6 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 52), &v11),
        v6 < 0) )
  {
    v3 = v6;
  }
  else
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((RTL_SRWLOCK *)&v11);
    *a2 = v11;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1803538C8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v3;
}
