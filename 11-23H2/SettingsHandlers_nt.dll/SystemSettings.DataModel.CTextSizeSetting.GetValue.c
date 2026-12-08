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
        void *a3)
{
  unsigned int v3; // ebx
  int v6; // esi
  LSTATUS DWORD; // eax
  int v8; // r8d
  unsigned int v9; // edx
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  struct IInspectable *v12; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  if ( *((_QWORD *)this + 28) )
  {
    v6 = 0;
  }
  else
  {
    v6 = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this, (__int64)a2, a3);
  }
  v11 = 0;
  DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Accessibility", L"TextScale", &v11);
  v8 = 0;
  v9 = 0;
  if ( DWORD >= 0 )
  {
    while ( (unsigned __int64)v9 < *((_QWORD *)this + 28) )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 27) + 4LL * v9) == v11 )
      {
        goto LABEL_9;
      }
      v8 = ++v9;
    }
  }
  v8 = 0;
LABEL_9:
  *((_DWORD *)this + 52) = v8;
  v12 = 0LL;
  if ( v6 < 0
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12),
        v6 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 52), &v12),
        v6 < 0) )
  {
    v3 = v6;
  }
  else
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((RTL_SRWLOCK *)&v12);
    *a2 = v12;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802DB980);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v3;
}
