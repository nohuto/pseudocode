/*
 * XREFs of ?SetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800733D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180072E18 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue @ 0x180072FF4 (SystemSettings--DataModel--_anonymous_namespace_--GetUint32ValueFromPropertyValue.c)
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
  unsigned int v12; // r8d
  const HSTRING__ *v13; // rdx
  int v14; // r9d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v16; // [rsp+48h] [rbp+20h] BYREF

  SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(this);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEA98, v6) )
  {
    Uint32ValueFromPropertyValue = SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue(
                                     a3,
                                     (__int64)&v16);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 394LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)Uint32ValueFromPropertyValue);
      return (unsigned int)Uint32ValueFromPropertyValue;
    }
    v11 = v16;
    if ( v16 > 0xA )
    {
      if ( v16 >= 0x64 )
      {
        v11 = 100;
LABEL_10:
        v16 = v11;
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
            v9 = 400LL;
            goto LABEL_4;
          }
          v13 = &stru_1802DEA98;
          goto LABEL_28;
        }
        return 0LL;
      }
      if ( v16 > 0xA )
        goto LABEL_11;
    }
    v11 = 10;
    goto LABEL_10;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DEAE0, v7) )
  {
    Uint32ValueFromPropertyValue = SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue(
                                     a3,
                                     (__int64)&v16);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v9 = 407LL;
      goto LABEL_4;
    }
    v14 = v16;
    if ( v16 > 0xA )
    {
      if ( v16 >= 0x64 )
      {
        v14 = 100;
LABEL_23:
        v16 = v14;
LABEL_24:
        if ( v14 != *((_DWORD *)this + 49) )
        {
          *((_DWORD *)this + 49) = v14;
          Uint32ValueFromPropertyValue = SHRegSetDWORD(
                                           HKEY_CURRENT_USER,
                                           L"Software\\Microsoft\\ScreenMagnifier",
                                           L"LensHeight",
                                           v14);
          if ( Uint32ValueFromPropertyValue < 0 )
          {
            v9 = 412LL;
            goto LABEL_4;
          }
          v13 = &stru_1802DEAE0;
LABEL_28:
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)v13, v12);
        }
        return 0LL;
      }
      if ( v16 > 0xA )
        goto LABEL_24;
    }
    v14 = 10;
    goto LABEL_23;
  }
  return 2147549183LL;
}
