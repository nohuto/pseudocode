/*
 * XREFs of _SystemSettings::MultiTasking::Feature_DITestHandler::Feature_DITestHandler_::_1_::dtor$0 @ 0x18024739C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::MultiTasking::Feature_DITestHandler::Feature_DITestHandler_::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(
    *(SystemSettings::DataModel::CRegBoolSetting **)(a2 + 128),
    a2,
    a3,
    a4);
}
