/*
 * XREFs of ??$UpdateCaptureControllerCaptureState@AEAPEAUHWND__@@AEA_N@WindowFrameLoggingTelemetry@@SAXAEAPEAUHWND__@@AEA_N@Z
 * Callers:
 *     ?_UpdateCaptureControllerCaptureState@CProjectionBorderManager@@AEAAJPEAUHWND__@@_N@Z
 * Callees:
 *     ?get@?$static_lazy@VWindowFrameLogging@@@details@wil@@QEAAPEAVWindowFrameLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

int __fastcall WindowFrameLoggingTelemetry::UpdateCaptureControllerCaptureState<HWND__ * &,bool &>(
        __int64 *a1,
        char *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  char v6; // al
  char v8; // [rsp+30h] [rbp-68h] BYREF
  __int64 v9; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  char *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v4 = (__int64)wil::details::static_lazy<WindowFrameLogging>::get(
                  (__int64)a1,
                  (void (__cdecl *)())_lambda_e6d4de8c865c86d40bfbebb968f8a12c_::_lambda_invoker_cdecl_);
  v5 = *(_QWORD *)(v4 + 8);
  if ( *(_DWORD *)v5 > 5u && (*(_QWORD *)(v5 + 16) & 0x200000000000LL) != 0 )
  {
    v4 = *(_QWORD *)(v5 + 24) & 0x200000000000LL;
    if ( v4 == *(_QWORD *)(v5 + 24) )
    {
      v6 = *a2;
      v16 = 0;
      v13 = 0;
      v8 = v6;
      v9 = *a1;
      v14 = &v8;
      v11 = &v9;
      v15 = 1;
      v12 = 8;
      LODWORD(v4) = tlgWriteTransfer_EtwEventWriteTransfer(v5, (unsigned __int8 *)dword_1801267E2, 0LL, 0LL, 4u, &v10);
    }
  }
  return v4;
}
