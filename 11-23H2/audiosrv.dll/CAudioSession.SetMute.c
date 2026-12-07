/*
 * XREFs of ?SetMute@CAudioSession@@UEAAJHPEBU_GUID@@HPEAH@Z
 * Callers:
 *     ?LoadEndpointVolumeInformation@CPerEndpointVolumeAudioSession@@AEAAJPEBGPEAUIVolumeStrip@@@Z
 *     ?OnNotify@CPerEndpointVolumeAudioSession@@EEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 *     ?SetMute@CPerStreamVolumeAudioSession@@EEAAJHPEBU_GUID@@HPEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@33@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?ResetPolicyGainStages@CAudioSession@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     WPP_SF_Sd
 *     WPP_SF_Sdd
 */

__int64 __fastcall CAudioSession::SetMute(CAudioSession *this, int a2, const struct _GUID *a3, int a4, int *a5)
{
  int v9; // ebp
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-68h]
  int v19; // [rsp+40h] [rbp-48h] BYREF
  int v20; // [rsp+44h] [rbp-44h] BYREF
  __int64 v21; // [rsp+48h] [rbp-40h] BYREF
  __int64 v22; // [rsp+90h] [rbp+8h] BYREF
  int v23; // [rsp+98h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
      *((const wchar_t **)this + 82),
      a2);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
  v9 = *((_DWORD *)this + 195);
  v10 = 0;
  if ( v9 != a2 )
  {
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(v18) = *((_DWORD *)this + 195);
      WPP_SF_Sdd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
        *((const wchar_t **)this + 82),
        v18,
        a2);
    }
    CAudioSession::ResetPolicyGainStages((_RTL_CRITICAL_SECTION *)this);
    v11 = *(_QWORD *)this;
    *((_DWORD *)this + 195) = a2;
    if ( (*(int (__fastcall **)(CAudioSession *, int *))(v11 + 96))(this, &v23) >= 0 )
    {
      v13 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                        v12,
                        _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
      if ( *v13 > 4u )
      {
        if ( tlgKeywordOn((__int64)v13, 0x400000000002LL) )
        {
          LODWORD(v22) = v23;
          v19 = *((_DWORD *)this + 162);
          v21 = *((_QWORD *)this + 82);
          v20 = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v14,
            (unsigned __int8 *)dword_180191715,
            v15,
            v16,
            (__int64)&v20,
            (const WCHAR **)&v21,
            (__int64)&v19,
            (__int64)&v22);
        }
      }
    }
  }
  if ( this != (CAudioSession *)-736LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
  }
  if ( v9 != a2 && !a4 )
  {
    LOBYTE(v18) = 0;
    (*(void (__fastcall **)(char *, _QWORD, const struct _GUID *, __int64, _DWORD, _QWORD))(*((_QWORD *)this + 1) + 152LL))(
      (char *)this + 8,
      0LL,
      a3,
      0xFFFFFFFFLL,
      v18,
      0LL);
  }
  if ( a5 )
  {
    LOBYTE(v10) = v9 == a2;
    *a5 = v10;
  }
  return 0LL;
}
