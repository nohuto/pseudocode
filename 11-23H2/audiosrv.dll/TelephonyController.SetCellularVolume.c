/*
 * XREFs of ?SetCellularVolume@TelephonyController@@UEAAJM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVolumeOnKsTopology@@YAJAEBU_GUID@@KPEAUIKsControl@@PEAUKSPROPERTY_STEPPING_LONG@@M@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall TelephonyController::SetCellularVolume(TelephonyController *this, float a2)
{
  int v3; // edx
  _DWORD *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  float v8; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+38h] [rbp-50h] BYREF
  float *v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+64h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v8 = a2;
  v4 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                   (__int64)this,
                   _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 4u )
  {
    v12 = 0;
    v11 = 4;
    v10 = &v8;
    tlgWriteTransfer_EventWriteTransfer((__int64)v4, (unsigned __int8 *)dword_18019943B, 0LL, 0LL, 3u, &v9);
  }
  v5 = SetVolumeOnKsTopology(
         (const struct _GUID *)((char *)this + 200),
         v3,
         *((struct IKsControl **)this + 24),
         (struct KSPROPERTY_STEPPING_LONG *)(((unsigned __int64)this + 200) & -(__int64)(*((_DWORD *)this + 54) != 0)),
         a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    635LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\telephonycontrol\\device\\telephonycontroller.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
