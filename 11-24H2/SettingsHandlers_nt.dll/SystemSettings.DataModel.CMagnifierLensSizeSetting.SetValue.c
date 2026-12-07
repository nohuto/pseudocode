/*
 * XREFs of ?SetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::SetValue(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int Uint32ValueFromPropertyValue; // edi
  __int64 v9; // rdx
  int v11; // r9d
  const HSTRING__ *v12; // rdx
  int v13; // r9d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v15; // [rsp+48h] [rbp+20h] BYREF

  SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(this);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803570A0, v6) )
  {
    v15 = 0;
    Uint32ValueFromPropertyValue = SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue(
                                     a3,
                                     (__int64)&v15);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 2657LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)Uint32ValueFromPropertyValue);
      return (unsigned int)Uint32ValueFromPropertyValue;
    }
    v11 = v15;
    if ( v15 > 0xA )
    {
      if ( v15 >= 0x64 )
      {
        v11 = 100;
LABEL_10:
        v15 = v11;
LABEL_11:
        if ( v11 != *((_DWORD *)this + 48) )
        {
          *((_DWORD *)this + 48) = v11;
          Uint32ValueFromPropertyValue = SHRegSetDWORD(
                                           HKEY_CURRENT_USER,
                                           L"Software\\Microsoft\\ScreenMagnifier",
                                           L"LensWidth",
                                           v11);
          if ( Uint32ValueFromPropertyValue < 0 )
          {
            v9 = 2663LL;
            goto LABEL_4;
          }
          v12 = &stru_1803570A0;
          goto LABEL_28;
        }
        return 0LL;
      }
      if ( v15 > 0xA )
      {
        goto LABEL_11;
      }
    }
    v11 = 10;
    goto LABEL_10;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180357088, v7) )
  {
    v15 = 0;
    Uint32ValueFromPropertyValue = SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue(
                                     a3,
                                     (__int64)&v15);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 2670LL;
      goto LABEL_4;
    }
    v13 = v15;
    if ( v15 > 0xA )
    {
      if ( v15 >= 0x64 )
      {
        v13 = 100;
LABEL_23:
        v15 = v13;
LABEL_24:
        if ( v13 != *((_DWORD *)this + 49) )
        {
          *((_DWORD *)this + 49) = v13;
          Uint32ValueFromPropertyValue = SHRegSetDWORD(
                                           HKEY_CURRENT_USER,
                                           L"Software\\Microsoft\\ScreenMagnifier",
                                           L"LensHeight",
                                           v13);
          if ( Uint32ValueFromPropertyValue < 0 )
          {
            v9 = 2675LL;
            goto LABEL_4;
          }
          v12 = &stru_180357088;
LABEL_28:
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)v12);
        }
        return 0LL;
      }
      if ( v15 > 0xA )
      {
        goto LABEL_24;
      }
    }
    v13 = 10;
    goto LABEL_23;
  }
  return 2147549183LL;
}
