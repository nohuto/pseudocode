/*
 * XREFs of ?ExperienceManager_CheckAndPopulateContact_PopulatedDelayLoadedContact@ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAAXXZ
 * Callers:
 *     _lambda_c080f31e4a013481e3d9e91b0ac65f7c_::operator()
 * Callees:
 *     ?get@?$static_lazy@VQuickConnectLoggingProvider@@@details@wil@@QEAAPEAVQuickConnectLoggingProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::ExperienceManager_CheckAndPopulateContact_PopulatedDelayLoadedContact(
        QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_DWORD *)wil::details::static_lazy<QuickConnectLoggingProvider>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_f050a8947b8d1270f7eda0e498aa88e8_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    if ( tlgKeywordOn((__int64)v2, 0x200000000000LL) )
    {
      tlgWriteTransfer_EventWriteTransfer(
        v3,
        (unsigned __int8 *)dword_18084F6D5,
        (const GUID *)(*((_QWORD *)this + 6) + 8LL),
        0LL,
        2u,
        &v4);
    }
  }
}
