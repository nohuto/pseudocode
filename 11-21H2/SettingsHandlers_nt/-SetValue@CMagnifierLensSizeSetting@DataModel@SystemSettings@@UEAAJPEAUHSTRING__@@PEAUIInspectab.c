/*
 * XREFs of ?SetValue@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800741A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180073634 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue @ 0x180073B00 (SystemSettings--DataModel--_anonymous_namespace_--GetUint32ValueFromPropertyValue.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::SetValue(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this,
        HSTRING string,
        struct IInspectable *a3)
{
  const WCHAR *StringRawBuffer; // rax
  int Uint32ValueFromPropertyValue; // ebx
  __int64 v8; // rdx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // r8d
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rax
  int v15; // eax
  int v16; // eax
  BYTE v17[16]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  unsigned int v19; // [rsp+68h] [rbp+28h] BYREF

  SystemSettings::DataModel::CMagnifierLensSizeSetting::EnsureInitialized(this);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"LensWidth", -1, 0) == 2 )
  {
    Uint32ValueFromPropertyValue = SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue(
                                     a3,
                                     (__int64)&v19);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v8 = 395LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)Uint32ValueFromPropertyValue);
      return (unsigned int)Uint32ValueFromPropertyValue;
    }
    v10 = v19;
    if ( v19 > 0xA )
    {
      if ( v19 >= 0x64 )
      {
        v10 = 100;
LABEL_10:
        v19 = v10;
LABEL_11:
        if ( v10 != *((_DWORD *)this + 48) )
        {
          *((_DWORD *)this + 48) = v10;
          *(_DWORD *)v17 = v10;
          v11 = _RegSetKeyValue(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenMagnifier", L"LensWidth", 4u, v17, 4u);
          Uint32ValueFromPropertyValue = v11;
          if ( v11 > 0 )
            Uint32ValueFromPropertyValue = (unsigned __int16)v11 | 0x80070000;
          if ( Uint32ValueFromPropertyValue < 0 )
          {
            v8 = 401LL;
            goto LABEL_4;
          }
          v13 = L"LensWidth";
          goto LABEL_32;
        }
        return 0LL;
      }
      if ( v19 > 0xA )
        goto LABEL_11;
    }
    v10 = 10;
    goto LABEL_10;
  }
  v14 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"LensHeight", -1, 0) == 2 )
  {
    Uint32ValueFromPropertyValue = SystemSettings::DataModel::_anonymous_namespace_::GetUint32ValueFromPropertyValue(
                                     a3,
                                     (__int64)&v19);
    if ( Uint32ValueFromPropertyValue < 0 )
    {
      v8 = 408LL;
      goto LABEL_4;
    }
    v15 = v19;
    if ( v19 > 0xA )
    {
      if ( v19 >= 0x64 )
      {
        v15 = 100;
LABEL_25:
        v19 = v15;
LABEL_26:
        if ( v15 != *((_DWORD *)this + 49) )
        {
          *((_DWORD *)this + 49) = v15;
          *(_DWORD *)v17 = v15;
          v16 = _RegSetKeyValue(HKEY_CURRENT_USER, L"Software\\Microsoft\\ScreenMagnifier", L"LensHeight", 4u, v17, 4u);
          Uint32ValueFromPropertyValue = v16;
          if ( v16 > 0 )
            Uint32ValueFromPropertyValue = (unsigned __int16)v16 | 0x80070000;
          if ( Uint32ValueFromPropertyValue < 0 )
          {
            v8 = 413LL;
            goto LABEL_4;
          }
          v13 = L"LensHeight";
LABEL_32:
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, v13, v12);
        }
        return 0LL;
      }
      if ( v19 > 0xA )
        goto LABEL_26;
    }
    v15 = 10;
    goto LABEL_25;
  }
  return 2147549183LL;
}
