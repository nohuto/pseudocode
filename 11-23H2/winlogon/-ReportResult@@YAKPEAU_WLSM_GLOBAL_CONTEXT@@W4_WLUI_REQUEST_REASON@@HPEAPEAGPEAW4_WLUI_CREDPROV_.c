/*
 * XREFs of ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x1400A2CE4
 * Callers:
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008FC30 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14000B050 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000C43C (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReportResult @ 0x14002084C (WluiReportResult.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 */

__int64 __fastcall ReportResult(__int64 a1, __int64 a2, int a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v5; // rdi
  int v8; // r15d
  __int64 v11; // rbx
  __int64 v12; // rbp
  char v13[528]; // [rsp+40h] [rbp-258h] BYREF

  v5 = 0LL;
  v8 = a2;
  *a5 = 0;
  if ( (unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)a1, a2) )
    return 0LL;
  if ( a3 )
    v11 = *(_QWORD *)(a1 + 40);
  else
    v11 = *(_QWORD *)(a1 + 32);
  v12 = 0LL;
  memset_0(v13, 0, 0x208uLL);
  if ( v11 )
  {
    CUser::GetUserSidString((PSID *)v11, v13);
    if ( (unsigned int)(*(_DWORD *)(v11 + 520) - 1) > 1 )
    {
      v5 = *(_QWORD *)(v11 + 96);
      v12 = *(_QWORD *)(v11 + 112);
    }
  }
  return WluiReportResult(v8, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v5, v12, (__int64)v13, a4, a5);
}
