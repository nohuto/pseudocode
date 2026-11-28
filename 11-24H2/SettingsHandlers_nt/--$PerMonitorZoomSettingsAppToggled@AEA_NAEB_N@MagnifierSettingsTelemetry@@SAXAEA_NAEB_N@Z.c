/*
 * XREFs of ??$PerMonitorZoomSettingsAppToggled@AEA_NAEB_N@MagnifierSettingsTelemetry@@SAXAEA_NAEB_N@Z @ 0x1800C3B74
 * Callers:
 *     ?DoSetValue@CMagnifierMultiMonitorZoomSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C76D0 (-DoSetValue@CMagnifierMultiMonitorZoomSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800459DC (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VMagnifierSettingsTraceLogging@@@details@wil@@QEAAPEAVMagnifierSettingsTraceLogging@@P6AXXZ@Z @ 0x1800CE360 (-get@-$static_lazy@VMagnifierSettingsTraceLogging@@@details@wil@@QEAAPEAVMagnifierSettingsTraceL.c)
 */

char __fastcall MagnifierSettingsTelemetry::PerMonitorZoomSettingsAppToggled<bool &,bool const &>(char *a1, char *a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  char v8; // [rsp+30h] [rbp-19h] BYREF
  char v9; // [rsp+31h] [rbp-18h] BYREF
  __int64 v10; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-9h] BYREF
  char *v12; // [rsp+60h] [rbp+17h]
  __int64 v13; // [rsp+68h] [rbp+1Fh]
  char *v14; // [rsp+70h] [rbp+27h]
  __int64 v15; // [rsp+78h] [rbp+2Fh]
  __int64 *v16; // [rsp+80h] [rbp+37h]
  __int64 v17; // [rsp+88h] [rbp+3Fh]

  v4 = wil::details::static_lazy<MagnifierSettingsTraceLogging>::get(
         a1,
         _lambda_120b70e9bf2768a8ec02c74ad9ff8d3f_::_lambda_invoker_cdecl_);
  v5 = *(_DWORD **)(v4 + 8);
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v8 = *a2;
      v9 = *a1;
      v16 = &v10;
      v14 = &v8;
      v12 = &v9;
      v10 = 0x2000000LL;
      v17 = 8LL;
      v15 = 1LL;
      v13 = 1LL;
      LOBYTE(v4) = tlgWriteTransfer_EventWriteTransfer(v6, byte_18039F7CF, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return v4;
}
