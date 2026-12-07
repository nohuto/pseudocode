/*
 * XREFs of ProcLibTraceUnexpectedTurboDisable
 * Callers:
 *     SetGV3PerfState
 *     SetGV3PerfStateAndTurbo
 *     SetTurboDisablePolicy
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall ProcLibTraceUnexpectedTurboDisable(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C0016038 > 5 && tlgKeywordOn(a1, 0x200000000000LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer(v1, (unsigned __int8 *)dword_1C0011EDC, v2, v3, (ULONG)2, &v4);
  }
}
