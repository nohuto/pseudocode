/*
 * XREFs of ?GetProperty@CRestorePCSettings@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F7040
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B60 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRestorePCSettings::GetProperty(
        SystemSettings::DataModel::CRestorePCSettings *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int v7; // eax
  struct IInspectable **v8; // r8
  wchar_t *v9; // rcx

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"AccName", -1, 0) != 2 )
    return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
             (__int64)this,
             a2,
             a3);
  v7 = CompareStringOrdinal(
         *(LPCWCH *)(*((_QWORD *)this + 11) + 56LL),
         -1,
         L"SystemSettings_Misc_ResetYourPCActionDescription",
         -1,
         0);
  v9 = L"SystemSettings_Misc_ResetYourPCAccDescription";
  if ( v7 != 2 )
    v9 = L"SystemSettings_Misc_RollbackYourPCAccDescription";
  return SystemSettings::DataModel::GetResourceStringValue(
           (SystemSettings::DataModel *)v9,
           (const unsigned __int16 *)a3,
           v8);
}
