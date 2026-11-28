/*
 * XREFs of _SystemSettings::Speech::AddVoicesAction::AddVoicesAction_::_1_::dtor$0 @ 0x18023F552
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Speech::AddVoicesAction::AddVoicesAction_::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>(
           *(_QWORD **)(a2 + 64),
           a2,
           a3,
           a4);
}
