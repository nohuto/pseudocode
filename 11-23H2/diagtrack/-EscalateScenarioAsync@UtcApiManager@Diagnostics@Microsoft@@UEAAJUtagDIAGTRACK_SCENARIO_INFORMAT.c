/*
 * XREFs of ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHKPEAPEB_W3@Z @ 0x1801FAE50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenarioAsync(__int64 *a1, __int128 *a2)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int128 v6; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = *a1;
  v6 = *a2;
  v3 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v2 + 120))(a1, &v6);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x363,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
