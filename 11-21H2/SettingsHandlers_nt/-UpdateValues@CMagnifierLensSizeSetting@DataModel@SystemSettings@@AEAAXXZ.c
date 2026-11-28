/*
 * XREFs of ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800747E0
 * Callers:
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180073634 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?HandleNotification@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180073F90 (-HandleNotification@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@.c)
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x180074100 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::UpdateValues(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this)
{
  int ValueW; // eax
  int v3; // ebx
  int v4; // ecx
  LSTATUS v5; // eax
  bool v6; // sf
  unsigned int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\ScreenMagnifier",
             L"LensWidth",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  v3 = 100;
  if ( ValueW < 0 )
  {
    v4 = 10;
  }
  else if ( pvData < 0x64 )
  {
    v4 = 10;
    if ( pvData > 0xA )
      v4 = pvData;
  }
  else
  {
    v4 = 100;
  }
  *((_DWORD *)this + 48) = v4;
  pcbData = 4;
  v5 = RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\ScreenMagnifier",
         L"LensHeight",
         0x10u,
         0LL,
         &pvData,
         &pcbData);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( v6 )
  {
    v3 = 10;
  }
  else if ( pvData < 0x64 )
  {
    v3 = 10;
    if ( pvData > 0xA )
      v3 = pvData;
  }
  *((_DWORD *)this + 49) = v3;
  *((_BYTE *)this + 200) = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(3);
}
