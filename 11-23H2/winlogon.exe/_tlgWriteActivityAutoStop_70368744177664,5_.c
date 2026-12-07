/*
 * XREFs of ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 * Callers:
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall _tlgWriteActivityAutoStop<70368744177664,5>(_DWORD *a1)
{
  __int64 v1; // rcx
  const GUID *v2; // r10
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  if ( *a1 > 5u )
  {
    if ( tlgKeywordOn((__int64)a1, 0x400000000000LL) )
    {
      tlgWriteTransfer_EtwEventWriteTransfer(v1, (unsigned __int8 *)dword_1400C4FDA, v2, 0LL, 2u, &v3);
    }
  }
}
