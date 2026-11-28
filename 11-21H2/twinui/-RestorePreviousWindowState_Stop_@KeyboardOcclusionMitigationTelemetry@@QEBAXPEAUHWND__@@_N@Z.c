/*
 * XREFs of ?RestorePreviousWindowState_Stop_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@_N@Z @ 0x18029D610
 * Callers:
 *     ??$RestorePreviousWindowState_Stop@AEAPEAUHWND__@@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEAPEAUHWND__@@AEA_N@Z @ 0x18029C68C (--$RestorePreviousWindowState_Stop@AEAPEAUHWND__@@AEA_N@KeyboardOcclusionMitigationTelemetry@@SA.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z @ 0x1800A5110 (-get@-$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionM.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

void __fastcall KeyboardOcclusionMitigationTelemetry::RestorePreviousWindowState_Stop_(
        KeyboardOcclusionMitigationTelemetry *this,
        HWND a2,
        char a3)
{
  _DWORD *v5; // rcx
  char v6; // [rsp+30h] [rbp-68h] BYREF
  HWND v7; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-58h] BYREF
  HWND *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  char *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  v5 = (_DWORD *)wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
                   (__int64)this,
                   _lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    v14 = 0;
    v11 = 0;
    v12 = &v6;
    v6 = a3;
    v9 = &v7;
    v7 = a2;
    v13 = 1;
    v10 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v5,
      (unsigned __int8 *)dword_1804B1F95,
      0LL,
      0LL,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  }
}
