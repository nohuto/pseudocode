/*
 * XREFs of ?CompleteConstruction@CPerEndpointVolumeAudioSession@@EEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetBuffer@CAudioEndpointId@@QEAAPEBGXZ
 *     ?GetMixFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetVolumeStrip@CPerEndpointVolumeAudioSession@@AEAAJPEAPEAUIVolumeStrip@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 */

__int64 __fastcall CPerEndpointVolumeAudioSession::CompleteConstruction(const void **this)
{
  const unsigned __int16 *Buffer; // rax
  int MixFormat; // ebx
  struct _GUID v5; // [rsp+30h] [rbp-38h] BYREF
  EffectPack *v6[2]; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v7; // [rsp+50h] [rbp-18h]
  LPVOID pv; // [rsp+70h] [rbp+8h] BYREF

  pv = 0LL;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids);
  }
  *(_OWORD *)v6 = 0LL;
  v7 = 0LL;
  Buffer = CAudioEndpointId::GetBuffer(this + 73);
  MixFormat = (*(__int64 (__fastcall **)(PVOID, const unsigned __int16 *, _QWORD, _QWORD, EffectPack **))(*(_QWORD *)g_pEndpointCharacteristicsCache + 40LL))(
                g_pEndpointCharacteristicsCache,
                Buffer,
                0LL,
                0LL,
                v6);
  if ( MixFormat < 0
    || (v5 = GUID_00000000_0000_0000_0000_000000000000,
        MixFormat = EffectPack::GetMixFormat(v6[1], eHostProcessConnector, &v5, (struct tWAVEFORMATEX **)&pv),
        MixFormat < 0)
    || (MixFormat = CPerEndpointVolumeAudioSession::GetVolumeStrip(this, 0LL), MixFormat < 0) )
  {
    AudSrvTraceLoggingErrorHelper("CPerEndpointVolumeAudioSession::CompleteConstruction", 1738, MixFormat);
  }
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)v6);
  CoTaskMemFree(pv);
  return (unsigned int)MixFormat;
}
