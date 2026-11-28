/*
 * XREFs of ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAH@Z @ 0x1801F8AE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning(__int64 *a1, __int128 *a2, __int64 a3)
{
  __int64 v3; // rax
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  GUID v6; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a1;
  v5 = *a2;
  v6 = GUID_NULL;
  return (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64, GUID *))(v3 + 104))(a1, &v5, a3, &v6);
}
