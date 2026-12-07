/*
 * XREFs of ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z
 * Callers:
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     __security_check_cookie
 *     memset_0
 *     WluiReportResult
 */

__int64 __fastcall ReportResult(__int64 a1, int a2, int a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v5; // rdi
  __int64 v11; // rbx
  __int64 v12; // rbp
  char v13[528]; // [rsp+40h] [rbp-258h] BYREF

  v5 = 0LL;
  *a5 = 0;
  if ( (unsigned int)IsNoLogonUIMode((struct _WLSM_GLOBAL_CONTEXT *)a1) )
  {
    return 0LL;
  }
  if ( a3 )
  {
    v11 = *(_QWORD *)(a1 + 40);
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 32);
  }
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
  return WluiReportResult(a2, *(_DWORD *)(a1 + 52), *(_DWORD *)(a1 + 56), v5, v12, (__int64)v13, a4, a5);
}
