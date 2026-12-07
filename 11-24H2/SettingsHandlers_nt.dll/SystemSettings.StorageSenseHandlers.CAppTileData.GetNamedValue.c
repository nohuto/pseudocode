/*
 * XREFs of ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CUserTileAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z
 *     ?GetLogoPath@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(
        SystemSettings::StorageSenseHandlers::CAppTileData *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int LogoPath; // ebx
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  HSTRING string; // [rsp+50h] [rbp+30h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  LogoPath = -2147024809;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037D438, v7) )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    LogoPath = SystemSettings::StorageSenseHandlers::CAppTileData::GetLogoPath(this, &string);
    if ( LogoPath >= 0 )
    {
      LogoPath = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    }
LABEL_11:
    WindowsDeleteString(string);
    return (unsigned int)LogoPath;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180386FC8, v8) )
  {
    LODWORD(string) = 0;
    LogoPath = SystemSettings::StorageSenseHandlers::CAppTileData::GetLogoBackground(this, (unsigned int *)&string);
    if ( LogoPath >= 0 )
    {
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32((unsigned int)string, a3);
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180391DF8, v9) )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    LogoPath = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFamilyName(this, &string);
    if ( LogoPath >= 0 )
    {
      LogoPath = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    }
    goto LABEL_11;
  }
  return (unsigned int)LogoPath;
}
