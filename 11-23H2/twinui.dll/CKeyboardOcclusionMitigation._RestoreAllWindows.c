/*
 * XREFs of ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ
 * Callers:
 *     ?InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 * Callees:
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

char __fastcall CKeyboardOcclusionMitigation::_RestoreAllWindows(CKeyboardOcclusionMitigation *this)
{
  _DWORD *v2; // rcx
  char v3; // bl
  __int64 v4; // rax
  _DWORD *v5; // rcx
  char v7; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-40h] BYREF
  char *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v2 = (_DWORD *)wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v2, (unsigned __int8 *)dword_1804B7892, 0LL, 0LL, 2u, &v8);
  }
  v3 = 0;
  while ( 1 )
  {
    v4 = *((_QWORD *)this + 14);
    if ( !v4 )
    {
      break;
    }
    if ( CKeyboardOcclusionMitigation::_RestorePreviousWindowState(this, v4 - 1, 0) )
    {
      v3 = 1;
    }
  }
  v5 = (_DWORD *)wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
                   (__int64)v2,
                   (void (__cdecl *)())_lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    v11 = 0;
    v9 = &v7;
    v7 = v3;
    v10 = 1;
    tlgWriteTransfer_EventWriteTransfer((__int64)v5, (unsigned __int8 *)dword_1804B7864, 0LL, 0LL, 3u, &v8);
  }
  return v3;
}
