/*
 * XREFs of ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x18029DEB4
 * Callers:
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1800A3980 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 *     ?InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800E9FB0 (-InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionMitigationLogging@@P6AXXZ@Z @ 0x1800A5110 (-get@-$static_lazy@VKeyboardOcclusionMitigationLogging@@@details@wil@@QEAAPEAVKeyboardOcclusionM.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x18029DFB0 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 */

char __fastcall CKeyboardOcclusionMitigation::_RestoreAllWindows(CKeyboardOcclusionMitigation *this)
{
  _DWORD *v2; // rcx
  char v3; // bl
  __int64 v4; // rax
  _DWORD *v5; // rcx
  char v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-40h] BYREF
  char *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v2 = (_DWORD *)wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
                   (__int64)this,
                   _lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804B2330,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v3 = 0;
  while ( 1 )
  {
    v4 = *((_QWORD *)this + 14);
    if ( !v4 )
      break;
    if ( CKeyboardOcclusionMitigation::_RestorePreviousWindowState(this, v4 - 1, 0) )
      v3 = 1;
  }
  v5 = (_DWORD *)wil::details::static_lazy<KeyboardOcclusionMitigationLogging>::get(
                   (__int64)v2,
                   _lambda_24b97ecbfe38ab0aee408a4705882b7f_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    v11 = 0;
    v9 = &v7;
    v7 = v3;
    v10 = 1;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v5,
      (unsigned __int8 *)dword_1804B1F67,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  }
  return v3;
}
