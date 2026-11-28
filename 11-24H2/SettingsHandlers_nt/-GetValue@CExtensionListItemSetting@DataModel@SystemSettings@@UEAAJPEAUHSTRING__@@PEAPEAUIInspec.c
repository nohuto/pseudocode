/*
 * XREFs of ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180106790
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180039300 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180287A00 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExtensionListItemSetting::GetValue(
        SystemSettings::StorageSenseHandlers::CAppTileData **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v6; // al

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
    return SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(this[26], (HSTRING)a2, a3);
  v6 = (*((__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppTileData **))*this + 33))(this);
  return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v6 != 0, a3);
}
