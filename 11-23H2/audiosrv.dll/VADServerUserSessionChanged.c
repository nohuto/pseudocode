/*
 * XREFs of VADServerUserSessionChanged
 * Callers:
 *     ?Invoke@SESSION_EVENT@@UEAAXXZ
 * Callees:
 *     ?GetTsAudioProtocol@@YAIK@Z
 *     ?NotifySessionAudioProtocol@AudioSessionManagerProvider@@YAXKI@Z
 *     ?NotifySessionTerminate@AudioSessionManagerProvider@@YAXK@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_d
 */

__int64 __fastcall VADServerUserSessionChanged(int a1, __int64 a2)
{
  DWORD v2; // edi
  unsigned int TsAudioProtocol; // ebp

  v2 = *(_DWORD *)(a2 + 4);
  if ( (unsigned int)IsTSSessionIdAudioProtocolSupported() )
  {
    TsAudioProtocol = GetTsAudioProtocol(v2);
    AudioSessionManagerProvider::NotifySessionAudioProtocol((AudioSessionManagerProvider *)v2, TsAudioProtocol);
    if ( g_pVolumeProvider )
    {
      (*(void (__fastcall **)(struct IVolumeProvider *, _QWORD, _QWORD))(*(_QWORD *)g_pVolumeProvider + 24LL))(
        g_pVolumeProvider,
        v2,
        TsAudioProtocol);
    }
    if ( a1 != 1 && a1 != 2 && a1 != 3 && a1 != 4 && a1 != 5 && a1 != 7 && a1 != 8 && a1 != 9 )
    {
      if ( a1 == 11 )
      {
        AudioSessionManagerProvider::NotifySessionTerminate((AudioSessionManagerProvider *)*(unsigned int *)(a2 + 4));
      }
      else if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          (__int64)&WPP_621167bef4003aa6e08b5688b5cb64cc_Traceguids,
          a1);
      }
    }
  }
  return 0LL;
}
