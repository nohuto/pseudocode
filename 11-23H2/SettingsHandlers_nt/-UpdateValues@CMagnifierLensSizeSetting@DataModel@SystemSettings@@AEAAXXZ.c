/*
 * XREFs of ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800736B8
 * Callers:
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180072E18 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?HandleNotification@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180073250 (-HandleNotification@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180056718 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x180073380 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::UpdateValues(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this)
{
  unsigned int v2; // edi
  unsigned int v3; // ecx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 100;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\ScreenMagnifier",
         (const WCHAR *)L"LensWidth",
         &v4) < 0 )
  {
    v3 = 10;
  }
  else if ( v4 < 0x64 )
  {
    v3 = 10;
    if ( v4 > 0xA )
      v3 = v4;
  }
  else
  {
    v3 = 100;
  }
  *((_DWORD *)this + 48) = v3;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\ScreenMagnifier",
         (const WCHAR *)L"LensHeight",
         &v4) < 0 )
  {
    v2 = 10;
  }
  else if ( v4 < 0x64 )
  {
    v2 = 10;
    if ( v4 > 0xA )
      v2 = v4;
  }
  *((_DWORD *)this + 49) = v2;
  *((_BYTE *)this + 200) = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(3);
}
