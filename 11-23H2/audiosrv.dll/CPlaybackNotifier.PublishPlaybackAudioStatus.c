/*
 * XREFs of ?PublishPlaybackAudioStatus@CPlaybackNotifier@@AEAAXXZ
 * Callers:
 *     ??0CPowerReferenceManager@@QEAA@XZ
 *     ??1CPlaybackNotifier@@QEAA@XZ
 *     ?UpdateAudioPlaybackStatus@CPlaybackNotifier@@AEAAXW4REFERENCE_OPERATION@@PEBG@Z
 * Callees:
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?SerializeEventHeaderFromEndpointMap@CPlaybackNotifier@@AEAAXPEADK@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     memset_0
 */

void __fastcall CPlaybackNotifier::PublishPlaybackAudioStatus(CPlaybackNotifier *this)
{
  NTSTATUS v2; // ebx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  NTSTATUS v6; // [rsp+30h] [rbp-1058h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-1050h] BYREF
  NTSTATUS *v8; // [rsp+58h] [rbp-1030h]
  int v9; // [rsp+60h] [rbp-1028h]
  int v10; // [rsp+64h] [rbp-1024h]
  char Buffer[4096]; // [rsp+70h] [rbp-1018h] BYREF

  memset_0(Buffer, 0, sizeof(Buffer));
  CPlaybackNotifier::SerializeEventHeaderFromEndpointMap(this, Buffer);
  v2 = RtlPublishWnfStateData(WNF_AUDC_RENDER, 0LL, Buffer, 0x1000u, 0LL);
  v4 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                   v3,
                   _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  if ( *v4 > 4u )
  {
    if ( tlgKeywordOn((__int64)v4, 64LL) )
    {
      v10 = 0;
      v8 = &v6;
      v6 = v2;
      v9 = 4;
      tlgWriteTransfer_EtwEventWriteTransfer(v5, (unsigned __int8 *)dword_180193CC6, 0LL, 0LL, 3u, &v7);
    }
  }
}
