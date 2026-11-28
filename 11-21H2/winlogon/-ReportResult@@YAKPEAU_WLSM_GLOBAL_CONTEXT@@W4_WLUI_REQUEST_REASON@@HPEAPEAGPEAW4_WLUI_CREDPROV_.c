/*
 * XREFs of ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140032B40
 * Callers:
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140032940 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140078000 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x1400086F0 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     WluiReportResult @ 0x14000A46C (WluiReportResult.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140032FAC (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 */

__int64 __fastcall ReportResult(__int64 a1, int a2, int a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v5; // rdi
  __int64 v10; // rbx
  __int64 v11; // rbp
  char v13[528]; // [rsp+40h] [rbp-258h] BYREF

  v5 = 0LL;
  *a5 = 0;
  if ( (unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)a1) )
    return 0LL;
  if ( a3 )
    v10 = *(_QWORD *)(a1 + 40);
  else
    v10 = *(_QWORD *)(a1 + 32);
  v11 = 0LL;
  memset_0(v13, 0, 0x208uLL);
  if ( v10 )
  {
    CUser::GetUserSidString((PSID *)v10, v13);
    if ( (unsigned int)(*(_DWORD *)(v10 + 520) - 1) > 1 )
    {
      v5 = *(_QWORD *)(v10 + 96);
      v11 = *(_QWORD *)(v10 + 112);
    }
  }
  return WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v5, v11, (__int64)v13, a4, a5);
}
