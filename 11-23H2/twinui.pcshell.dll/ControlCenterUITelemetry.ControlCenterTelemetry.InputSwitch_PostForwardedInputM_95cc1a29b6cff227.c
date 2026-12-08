/*
 * XREFs of ??$InputSwitch_PostForwardedInputMessage@_NAEAIAEA_KAEA_J@ControlCenterTelemetry@ControlCenterUITelemetry@@SAX$$QEA_NAEAIAEA_KAEA_J@Z
 * Callers:
 *     ?ForwardWindowMessage@CControlCenterExperienceManager@@UEAAJI_K_JPEAH@Z
 * Callees:
 *     ?get@?$static_lazy@VControlCenterLogging@@@details@wil@@QEAAPEAVControlCenterLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

int __fastcall ControlCenterUITelemetry::ControlCenterTelemetry::InputSwitch_PostForwardedInputMessage<bool,unsigned int &,unsigned __int64 &,__int64 &>(
        char *a1,
        int *a2,
        int *a3,
        int *a4,
        __int64 a5)
{
  __int64 *v9; // rax
  _DWORD *v10; // rcx
  char v12; // [rsp+38h] [rbp-29h] BYREF
  int v13; // [rsp+3Ch] [rbp-25h] BYREF
  int v14; // [rsp+40h] [rbp-21h] BYREF
  int v15; // [rsp+44h] [rbp-1Dh] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+48h] [rbp-19h] BYREF
  char *v17; // [rsp+68h] [rbp+7h]
  __int64 v18; // [rsp+70h] [rbp+Fh]
  int *v19; // [rsp+78h] [rbp+17h]
  __int64 v20; // [rsp+80h] [rbp+1Fh]
  int *v21; // [rsp+88h] [rbp+27h]
  __int64 v22; // [rsp+90h] [rbp+2Fh]
  int *v23; // [rsp+98h] [rbp+37h]
  __int64 v24; // [rsp+A0h] [rbp+3Fh]

  v9 = wil::details::static_lazy<ControlCenterLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_7497dc87b220aaed4d14ef0ec7d62e5e_::_lambda_invoker_cdecl_);
  v10 = (_DWORD *)v9[1];
  if ( *v10 > 5u )
  {
    v13 = *a4;
    v14 = *a3;
    v15 = *a2;
    v12 = *a1;
    v23 = &v13;
    v21 = &v14;
    v19 = &v15;
    v17 = &v12;
    v24 = 4LL;
    v22 = 4LL;
    v20 = 4LL;
    v18 = 1LL;
    LODWORD(v9) = tlgWriteTransfer_EventWriteTransfer(
                    (__int64)v10,
                    (unsigned __int8 *)dword_18084AA7F,
                    0LL,
                    0LL,
                    6u,
                    &v16);
  }
  return (int)v9;
}
