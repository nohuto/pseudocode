/*
 * XREFs of ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack(
        BackTelemetry::HandlingInvocation *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // rcx
  const GUID *v4; // r8
  __int64 v5; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v2 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                   (__int64)this,
                   _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    if ( tlgKeywordOn((__int64)v2, 0x200000000000LL) )
    {
      v5 = 0x1000000LL;
      v4 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      v7 = &v5;
      v8 = 8;
      v9 = 0;
      tlgWriteTransfer_EventWriteTransfer(v3, (unsigned __int8 *)dword_1804BF135, v4, 0LL, 3u, &v6);
    }
  }
}
