/*
 * XREFs of ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000C3F4
 * Callers:
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 * Callees:
 *     WluiStartup @ 0x14000A4A0 (WluiStartup.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000C43C (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

__int64 __fastcall StartLogonUI(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 result; // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)IsNoLogonUIMode(a1) )
    return 0LL;
  v3 = *(_QWORD *)a1;
  dword_1400E3A90 = 2;
  result = WluiStartup(v2, *(void **)(v3 + 80), &v5);
  dword_1400E3A90 = 0;
  return result;
}
