/*
 * XREFs of _SystemSettings::Personalization::PersonalizePreview::PersonalizePreview_::_1_::dtor$0 @ 0x180242F73
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::PersonalizePreview::PersonalizePreview_::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(
    *(SystemSettings::DataModel::CRegBoolSetting **)(a2 + 96),
    a2,
    a3,
    a4);
}
