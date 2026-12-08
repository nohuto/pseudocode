/*
 * XREFs of ??$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAX$$QEA_N00AEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

char __fastcall QuietHoursServiceTraceProvider::DisplaySettingsChange::MonitorConfigurationChanged<bool,bool,bool,unsigned long &,enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
        __int64 a1,
        char *a2,
        char *a3,
        char *a4,
        int *a5,
        int *a6,
        __int64 a7)
{
  __int64 *v11; // rax
  __int64 v12; // r10
  const GUID *v13; // r8
  int v14; // ecx
  char v16; // [rsp+30h] [rbp-59h] BYREF
  char v17; // [rsp+31h] [rbp-58h] BYREF
  char v18; // [rsp+32h] [rbp-57h] BYREF
  int v19; // [rsp+34h] [rbp-55h] BYREF
  int v20; // [rsp+38h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+40h] [rbp-49h] BYREF
  char *v22; // [rsp+60h] [rbp-29h]
  __int64 v23; // [rsp+68h] [rbp-21h]
  char *v24; // [rsp+70h] [rbp-19h]
  __int64 v25; // [rsp+78h] [rbp-11h]
  char *v26; // [rsp+80h] [rbp-9h]
  __int64 v27; // [rsp+88h] [rbp-1h]
  int *v28; // [rsp+90h] [rbp+7h]
  __int64 v29; // [rsp+98h] [rbp+Fh]
  int *v30; // [rsp+A0h] [rbp+17h]
  __int64 v31; // [rsp+A8h] [rbp+1Fh]

  v11 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
          a1,
          (void (__cdecl *)())_lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v11[1] > 5u )
  {
    LOBYTE(v11) = tlgKeywordOn(v11[1], 0x200000000000LL);
    if ( (_BYTE)v11 )
    {
      v13 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      v31 = 4LL;
      v29 = 4LL;
      v19 = *a6;
      v27 = 1LL;
      v25 = 1LL;
      v14 = *a5;
      v16 = *a4;
      v17 = *a3;
      v18 = *a2;
      v30 = &v19;
      v28 = &v20;
      v26 = &v16;
      v24 = &v17;
      v22 = &v18;
      v20 = v14;
      v23 = 1LL;
      LOBYTE(v11) = tlgWriteTransfer_EventWriteTransfer(v12, (unsigned __int8 *)dword_1804BD5A8, v13, 0LL, 7u, &v21);
    }
  }
  return (char)v11;
}
