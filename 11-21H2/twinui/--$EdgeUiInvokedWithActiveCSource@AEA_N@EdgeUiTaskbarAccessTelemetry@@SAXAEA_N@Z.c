/*
 * XREFs of ??$EdgeUiInvokedWithActiveCSource@AEA_N@EdgeUiTaskbarAccessTelemetry@@SAXAEA_N@Z @ 0x180201D74
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1802031C0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VEdgeUiTaskbarAccessLoggingProvider@@@details@wil@@QEAAPEAVEdgeUiTaskbarAccessLoggingProvider@@P6AXXZ@Z @ 0x180202C94 (-get@-$static_lazy@VEdgeUiTaskbarAccessLoggingProvider@@@details@wil@@QEAAPEAVEdgeUiTaskbarAcces.c)
 */

char __fastcall EdgeUiTaskbarAccessTelemetry::EdgeUiInvokedWithActiveCSource<bool &>(char *a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  char v5; // al
  char v7; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  char *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v2 = wil::details::static_lazy<EdgeUiTaskbarAccessLoggingProvider>::get(
         a1,
         _lambda_ef519fd3482dad50011b09fbc82651c7_::_lambda_invoker_cdecl_);
  v3 = *(_DWORD **)(v2 + 8);
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v5 = *a1;
      v15 = 0;
      v12 = 0;
      v7 = v5;
      v13 = &v8;
      v10 = &v7;
      v8 = 0x2000000LL;
      v14 = 8;
      v11 = 1;
      LOBYTE(v2) = tlgWriteTransfer_EventWriteTransfer(
                     v4,
                     (unsigned __int8 *)dword_1804A931F,
                     0LL,
                     0LL,
                     4u,
                     (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
  return v2;
}
