/*
 * XREFs of _CloudDataStoreMigratorEvents::MigratePenSettingsToCDS_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@QEAA@XZ
 */

__int64 __fastcall CloudDataStoreMigratorEvents::MigratePenSettingsToCDS_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>::~cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>(a2 + 160);
}
