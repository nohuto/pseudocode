/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     _CAPOEndpointNotificationsHandler::AddEndpointPropertyChangeNotificationClient_::_1_::catch$12
 *     _CAPOEndpointNotificationsHandler::AddEndpointVolumeNotificationClient_::_1_::catch$7
 *     _CAudioSystemEffectsPropertyChangeNotificationsHandler::AddNotificationClient_::_1_::catch$12
 *     _GetClsidsFromVar_::_1_::catch$5
 *     _GetCompositeModuleInfo_::_1_::catch$53
 *     _GetCompositeModuleInfo_::_1_::catch$54
 *     _GetCompositeModuleInfo_::_1_::catch$55
 *     _GetCompositeModuleInfo_::_1_::catch$56
 *     _GetCompositeModuleInfo_::_1_::catch$57
 *     _GetModuleName_::_1_::catch$25
 * Callees:
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<2>((__int64)this, (int)a2, a3, (__int64)a4, v5, retaddr);
}
