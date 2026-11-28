/*
 * XREFs of ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z @ 0x18019C54C
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x18019DBE0 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x18019DC90 (-HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18019EE80 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801A2118 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003EDAC (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z @ 0x1801A40DC (-get@-$static_lazy@VAutoplayUILogging@@@details@wil@@QEAAPEAVAutoplayUILogging@@P6AXXZ@Z.c)
 */

char __fastcall AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(int *a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  int v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v2 = wil::details::static_lazy<AutoplayUILogging>::get(
         a1,
         _lambda_2724967c04a6d25fb2f8b1f8efe1fc5a_::_lambda_invoker_cdecl_);
  v3 = *(_DWORD **)(v2 + 8);
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v3, 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      v5 = *a1;
      v11 = 0;
      v7 = v5;
      v10 = 4;
      v9 = &v7;
      LOBYTE(v2) = tlgWriteTransfer_EventWriteTransfer(
                     v4,
                     (unsigned __int8 *)dword_1804ADE22,
                     0LL,
                     0LL,
                     3u,
                     (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
  return v2;
}
