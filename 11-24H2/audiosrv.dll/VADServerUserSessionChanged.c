/*
 * XREFs of VADServerUserSessionChanged
 * Callers:
 *     ?Invoke@SESSION_EVENT@@UEAAXXZ
 * Callees:
 *     ?ForEachEndpoint@CEndpointStoreCache@@QEAAJ$$QEAV?$function@$$A6AJAEAV?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@@Z@std@@@Z
 *     ?GetTsAudioProtocol@@YAIK@Z
 *     ?NotifySessionTerminate@AudioSessionManagerProvider@@YAXK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall VADServerUserSessionChanged(int a1, __int64 a2)
{
  DWORD v2; // esi
  unsigned int TsAudioProtocol; // ebp
  void *v6; // rcx
  __int64 (__fastcall ***v7)(); // rdx
  DWORD v9; // [rsp+20h] [rbp-88h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-80h] BYREF
  __int128 v11; // [rsp+30h] [rbp-78h]
  __int64 (__fastcall **v12)(); // [rsp+40h] [rbp-68h] BYREF
  __int128 v13; // [rsp+48h] [rbp-60h]
  __int64 (__fastcall ***v14)(); // [rsp+78h] [rbp-30h]

  v2 = *(_DWORD *)(a2 + 4);
  if ( (unsigned int)IsTSSessionIdAudioProtocolSupported() )
  {
    TsAudioProtocol = GetTsAudioProtocol(v2);
    v10 = TsAudioProtocol;
    v9 = v2;
    *(_QWORD *)&v11 = &v9;
    *((_QWORD *)&v11 + 1) = &v10;
    v12 = off_180170370;
    v14 = &v12;
    v13 = v11;
    CEndpointStoreCache::ForEachEndpoint(v6, (__int64)&v12);
    if ( v14 )
    {
      v7 = &v12;
      LOBYTE(v7) = v14 != &v12;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v14)[4])(v14, v7);
    }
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
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Eu,
          (__int64)&WPP_8d79ed55255931a4755bb1ea7e19e384_Traceguids,
          a1);
      }
    }
  }
  return 0LL;
}
