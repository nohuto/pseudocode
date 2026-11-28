/*
 * XREFs of ?GetValue@CExtensionListItemSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AA760
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180208860 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CExtensionListItemSetting::GetValue(
        SystemSettings::StorageSenseHandlers::CAppTileData **this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  bool v7; // di
  __int64 result; // rax
  __int64 v9; // rdx

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) != 2 )
    return SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(this[26], a2, a3);
  v7 = (*((unsigned __int8 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppTileData **))*this + 33))(this) != 0;
  result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( (int)result < 0
    || (LOBYTE(v9) = v7,
        result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                   SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                   v9,
                   a3),
        (int)result < 0) )
  {
    *a3 = 0LL;
  }
  return result;
}
