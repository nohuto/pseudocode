/*
 * XREFs of _SystemSettings::Input::CInputTouchPadSetScrollDirection::CInputTouchPadSetScrollDirection_::_1_::dtor$0 @ 0x180246173
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::CInputTouchPadSetScrollDirection_::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(
    *(SystemSettings::DataModel::CRegBoolSetting **)(a2 + 64),
    a2,
    a3,
    a4);
}
