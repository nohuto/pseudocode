/*
 * XREFs of ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180208860
 * Callers:
 *     ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AA760 (-GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?GetProperty@CUserTileAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180185950 (-GetProperty@CUserTileAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z @ 0x180205ED0 (-GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z.c)
 *     ?GetLogoPath@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802066B0 (-GetLogoPath@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180208C60 (-GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        HSTRING string,
        struct IInspectable **a3)
{
  int LogoPath; // ebx
  const WCHAR *StringRawBuffer; // rax
  HSTRING v8; // rsi
  const WCHAR *v9; // rax
  unsigned int v10; // esi
  const WCHAR *v11; // rax
  HSTRING v12; // rsi
  HSTRING stringa; // [rsp+60h] [rbp+30h] BYREF

  WindowsGetStringRawBuffer(string, 0LL);
  LogoPath = -2147024809;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"LogoPath", -1, 0) == 2 )
  {
    stringa = 0LL;
    WindowsDeleteString(0LL);
    stringa = 0LL;
    LogoPath = SystemSettings::StorageSenseHandlers::CAppTileData::GetLogoPath(this, &stringa);
    if ( LogoPath >= 0 )
    {
      v8 = stringa;
      LogoPath = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( LogoPath < 0
        || (LogoPath = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v8,
                         a3),
            LogoPath < 0) )
      {
        *a3 = 0LL;
      }
    }
LABEL_18:
    WindowsDeleteString(stringa);
    return (unsigned int)LogoPath;
  }
  v9 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v9, -1, L"LogoBackground", -1, 0) == 2 )
  {
    LogoPath = SystemSettings::StorageSenseHandlers::CAppTileData::GetLogoBackground(this, (unsigned int *)&stringa);
    if ( LogoPath >= 0 )
    {
      v10 = (unsigned int)stringa;
      LogoPath = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( LogoPath < 0
        || (LogoPath = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v10,
                         a3),
            LogoPath < 0) )
      {
        *a3 = 0LL;
      }
    }
  }
  else
  {
    v11 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"PackageFamilyName", -1, 0) == 2 )
    {
      stringa = 0LL;
      WindowsDeleteString(0LL);
      stringa = 0LL;
      LogoPath = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFamilyName(this, &stringa);
      if ( LogoPath >= 0 )
      {
        v12 = stringa;
        LogoPath = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( LogoPath < 0
          || (LogoPath = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v12,
                           a3),
              LogoPath < 0) )
        {
          *a3 = 0LL;
        }
      }
      goto LABEL_18;
    }
  }
  return (unsigned int)LogoPath;
}
