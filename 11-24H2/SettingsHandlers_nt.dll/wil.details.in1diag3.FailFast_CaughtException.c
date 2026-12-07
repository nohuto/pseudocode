/*
 * XREFs of ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::QuickMachineRecoveryEvent_::Unregister_::_1_::catch$17
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::MultiTasking::AeroSnapNotification_::Unregister_::_1_::catch$17
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ThemeOperation_::Unregister_::_1_::catch$17
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::Unregister_::_1_::catch$17
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::Speech::AddVoicesNotificationData_::Unregister_::_1_::catch$17
 *     _SystemSettings::DataModel::SharedScopeExit__lambda_3cd80329d7b3febe233b0ee8a608bc3a____::_1_::catch$5
 *     _SystemSettings::Personalization::SharedScopeExit__lambda_5ad6675c6fed92b0e8745320d3a76cf2____::_1_::catch$5
 *     _SystemSettings::Personalization::SharedScopeExit__lambda_c7af927913f74fa9ab33008813be36c2____::_1_::catch$5
 * Callees:
 *     ??$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

void __fastcall __noreturn wil::details::in1diag3::FailFast_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_CaughtException<3>((__int64)this, (unsigned int)a2, a3, (__int64)a4, v4, retaddr);
}
