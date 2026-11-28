/*
 * XREFs of ?LogTriggerEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrigger@23@AEBVITriggerInst@23@@Z @ 0x1800DB604
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::BlackBox::LogTriggerEvent(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = a1[1];
  if ( result != *a1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 120LL))(a3);
  return result;
}
