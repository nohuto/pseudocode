/*
 * XREFs of _CloudDataStoreMigratorEvents::MigratePenSettingsToCDS_::_1_::dtor$1 @ 0x1803E7F49
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CloudDataStoreMigratorEvents::MigratePenSettingsToCDS_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>::~cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>(a2 + 160);
}
