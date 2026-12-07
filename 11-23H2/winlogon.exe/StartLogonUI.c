/*
 * XREFs of ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     WinMain
 * Callees:
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     WluiStartup
 */

__int64 __fastcall StartLogonUI(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 result; // rax
  DWORD v5; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)IsNoLogonUIMode(a1) )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)a1;
  dword_1400E4AD0 = 2;
  result = WluiStartup(v2, *(void **)(v3 + 80), &v5);
  dword_1400E4AD0 = 0;
  return result;
}
