/*
 * XREFs of ?CheckForMajorityScreenVideoNotificationsWithCompSurfInfo@CFSVPProvider@@QEAAXPEAVCCompositionSurfaceInfo@@@Z
 * Callers:
 *     ?CheckForFullscreenVideoNotifications@CFSVPProvider@@QEAAXXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SignalSEB@CFSVPProvider@@AEAAX_NI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     PubSebRegisterRpc
 */

void __fastcall CFSVPProvider::CheckForMajorityScreenVideoNotificationsWithCompSurfInfo(
        struct _SEB_RPC_PUBLISH_DATA **this,
        struct CCompositionSurfaceInfo *a2)
{
  signed __int32 v4; // eax
  __int64 v5; // rcx
  signed __int32 v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  char v9; // al
  __int64 v10; // rdx
  __int64 v11; // r8
  _BYTE v12[16]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-28h]

  if ( this[2] || (v4 = PubSebRegisterRpc(WNF_SEB_FULL_SCREEN_VIDEO_PLAYBACK, this + 2), v4 >= 0) )
  {
    if ( this[3] || (v6 = PubSebRegisterRpc(WNF_SEB_FULL_SCREEN_HDR_VIDEO_PLAYBACK, this + 3), v6 >= 0) )
    {
      if ( a2 )
      {
        v8 = 100;
        v9 = (*(__int64 (__fastcall **)(struct CCompositionSurfaceInfo *, _BYTE *))(*(_QWORD *)a2 + 392LL))(a2, v12);
        LOBYTE(v10) = 1;
        if ( v9 )
        {
          v8 = v13;
        }
        v11 = v8;
      }
      else
      {
        v11 = 0LL;
        v10 = 0LL;
      }
      CFSVPProvider::SignalSEB((CFSVPProvider *)this, v10, v11);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(v7, &dword_180356B70, 2u, v6, 0x75u, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(v5, &dword_180356B70, 2u, v4, 0x6Fu, 0LL);
  }
}
