/*
 * XREFs of ??$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAX$$QEA_N00AEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180350A8C
 * Callers:
 *     ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180014C00 (-DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLA.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x1800411EC (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

char __fastcall QuietHoursServiceTraceProvider::DisplaySettingsChange::MonitorConfigurationChanged<bool,bool,bool,unsigned long &,enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
        __int64 a1,
        char *a2,
        char *a3,
        char *a4,
        int *a5,
        int *a6)
{
  __int64 *v10; // rax
  __int64 v11; // r10
  const GUID *v12; // r8
  int v13; // ecx
  char v15; // [rsp+30h] [rbp-59h] BYREF
  char v16; // [rsp+31h] [rbp-58h] BYREF
  char v17; // [rsp+32h] [rbp-57h] BYREF
  int v18; // [rsp+34h] [rbp-55h] BYREF
  int v19; // [rsp+38h] [rbp-51h] BYREF
  _BYTE v20[32]; // [rsp+40h] [rbp-49h] BYREF
  char *v21; // [rsp+60h] [rbp-29h]
  __int64 v22; // [rsp+68h] [rbp-21h]
  char *v23; // [rsp+70h] [rbp-19h]
  __int64 v24; // [rsp+78h] [rbp-11h]
  char *v25; // [rsp+80h] [rbp-9h]
  __int64 v26; // [rsp+88h] [rbp-1h]
  int *v27; // [rsp+90h] [rbp+7h]
  __int64 v28; // [rsp+98h] [rbp+Fh]
  int *v29; // [rsp+A0h] [rbp+17h]
  __int64 v30; // [rsp+A8h] [rbp+1Fh]

  v10 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
          a1,
          (void (__cdecl *)())_lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v10[1] > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn(v10[1], 0x200000000000LL);
    if ( (_BYTE)v10 )
    {
      v12 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      v30 = 4LL;
      v28 = 4LL;
      v18 = *a6;
      v26 = 1LL;
      v24 = 1LL;
      v13 = *a5;
      v15 = *a4;
      v16 = *a3;
      v17 = *a2;
      v29 = &v18;
      v27 = &v19;
      v25 = &v15;
      v23 = &v16;
      v21 = &v17;
      v19 = v13;
      v22 = 1LL;
      LOBYTE(v10) = tlgWriteTransfer_EventWriteTransfer(
                      v11,
                      (unsigned __int8 *)dword_1804BD5A8,
                      v12,
                      0LL,
                      7u,
                      (PEVENT_DATA_DESCRIPTOR)v20);
    }
  }
  return (char)v10;
}
