/*
 * XREFs of ?PublishSebEvent@CSebNotifier@@AEAAXE@Z
 * Callers:
 *     ??0CPowerReferenceManager@@QEAA@XZ
 *     ??1CSebNotifier@@QEAA@XZ
 *     ?AcquireSebReference@CSebNotifier@@QEAA?AV?$shared_ptr@VCSebReference@@@std@@XZ
 *     _lambda_66d2f619b070ae3e79e6511eef39e0b9_::_lambda_invoker_cdecl_
 * Callees:
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     PubSebLevelEvent
 */

void __fastcall CSebNotifier::PublishSebEvent(CSebNotifier *this, unsigned __int8 a2)
{
  __int64 v4; // rcx
  NTSTATUS v5; // esi
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  ULONG v8; // r9d
  unsigned __int8 v9; // [rsp+30h] [rbp-68h] BYREF
  NTSTATUS v10; // [rsp+34h] [rbp-64h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int8 *v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]
  NTSTATUS *v15; // [rsp+70h] [rbp-28h]
  ULONG v16; // [rsp+78h] [rbp-20h]
  int v17; // [rsp+7Ch] [rbp-1Ch]

  if ( *((_BYTE *)this + 88) != a2 )
  {
    v5 = PubSebLevelEvent((WNF_STATE_NAME)WNF_SEB_AUDIO_ACTIVITY, a2);
    if ( v5 >= 0 )
    {
      *((_BYTE *)this + 88) = a2;
    }
    v6 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                     v4,
                     _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
    if ( *v6 > 4u )
    {
      if ( tlgKeywordOn((__int64)v6, 64LL) )
      {
        v17 = 0;
        v14 = 0;
        v15 = &v10;
        v16 = v8;
        v12 = &v9;
        v10 = v5;
        v9 = a2;
        v13 = 1;
        tlgWriteTransfer_EtwEventWriteTransfer(v7, (unsigned __int8 *)dword_180193D0B, 0LL, 0LL, v8, &v11);
      }
    }
  }
}
