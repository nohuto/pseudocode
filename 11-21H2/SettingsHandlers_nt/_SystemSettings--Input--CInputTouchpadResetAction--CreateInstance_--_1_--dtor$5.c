/*
 * XREFs of _SystemSettings::Input::CInputTouchpadResetAction::CreateInstance_::_1_::dtor$5 @ 0x18024623C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadResetAction::CreateInstance_::_1_::dtor_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>(
           *(_QWORD **)(a2 + 40),
           a2,
           a3,
           a4);
}
