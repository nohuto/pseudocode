/*
 * XREFs of ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 * Callers:
 *     ?Render@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ?IsFullscreen@COverlayContext@@AEBA_NAEBVOverlayPlaneInfo@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PubSebiUpdateLevelEventRpc@@YAJPEAXE@Z
 *     ?SignalSEB@CFSVPProvider@@AEAAX_NI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0zqq_EventWriteTransfer
 *     PubSebRegisterRpc
 */

void __fastcall CLegacyRenderTarget::CheckForMajorityScreenVideoNotifications(
        CLegacyRenderTarget *this,
        __int64 a2,
        __int64 a3)
{
  char v4; // bp
  __int64 v5; // rcx
  const struct COverlayContext::OverlayPlaneInfo *v6; // rbx
  const struct COverlayContext::OverlayPlaneInfo *v7; // r14
  unsigned __int64 v8; // rbx
  char *v9; // rsi
  struct _SEB_RPC_PUBLISH_DATA **v10; // r15
  __int64 v11; // r14
  struct _SEB_RPC_PUBLISH_DATA **v12; // rbx
  char updated; // bp
  struct _SEB_RPC_PUBLISH_DATA *v14; // rcx
  _BYTE *v15; // rdi
  signed __int32 v16; // eax
  __int64 v17; // rcx
  signed __int32 v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  char v21; // al
  unsigned int v22; // ebx
  char v23; // al
  __int64 v24; // rdx
  char v25[16]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-48h]

  if ( *((float *)this + 4543) == 0.0
    && *((float *)this + 4544) == 0.0
    && *((_BYTE *)this + 18697)
    && *(_BYTE *)(*((_QWORD *)g_pComposition + 27) + 577LL) )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    v8 = 0LL;
    if ( !*((_BYTE *)this + 18696) )
    {
      goto LABEL_11;
    }
  }
  v5 = *((_QWORD *)this + 1421);
  if ( v5
    && (v20 = *(_QWORD *)(v5 + 16)) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v20 + 88LL))(v20) == 1 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 1421) + 16LL);
  }
  else
  {
    v6 = (const struct COverlayContext::OverlayPlaneInfo *)*((_QWORD *)this + 938);
    v7 = (const struct COverlayContext::OverlayPlaneInfo *)*((_QWORD *)this + 939);
    while ( 1 )
    {
      if ( v6 == v7 )
      {
        v8 = 0LL;
        goto LABEL_10;
      }
      if ( COverlayContext::IsFullscreen((__int64 **)this + 25, v6)
        && (*(unsigned int (__fastcall **)(_QWORD *))(**((_QWORD **)v6 + 2) + 88LL))(*((_QWORD **)v6 + 2)) == 1 )
      {
        break;
      }
      v6 = (const struct COverlayContext::OverlayPlaneInfo *)((char *)v6 + 224);
    }
    v8 = *((_QWORD *)v6 + 2);
  }
LABEL_10:
  if ( *((_BYTE *)this + 18696) )
  {
    v21 = *((_BYTE *)this + 18699);
    if ( v8 )
    {
      if ( !v21 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 23) + 272LL))(*((_QWORD *)this + 23), 1LL);
        *((_BYTE *)this + 18699) = 1;
      }
    }
    else if ( v21 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 23) + 272LL))(*((_QWORD *)this + 23), 0LL);
      *((_BYTE *)this + 18699) = 0;
    }
  }
LABEL_11:
  v9 = (char *)this + 18664;
  v10 = (struct _SEB_RPC_PUBLISH_DATA **)((char *)this + 18680);
  v11 = v8 & -(__int64)(v4 != 0);
  if ( !*((_QWORD *)this + 2335) )
  {
    v16 = PubSebRegisterRpc(WNF_SEB_FULL_SCREEN_VIDEO_PLAYBACK, (struct _SEB_RPC_PUBLISH_DATA **)this + 2335);
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v17, &dword_180356B70, 2u, v16, 0x6Fu, 0LL);
      return;
    }
  }
  v12 = (struct _SEB_RPC_PUBLISH_DATA **)((char *)this + 18688);
  if ( !*((_QWORD *)this + 2336) )
  {
    v18 = PubSebRegisterRpc(WNF_SEB_FULL_SCREEN_HDR_VIDEO_PLAYBACK, (struct _SEB_RPC_PUBLISH_DATA **)this + 2336);
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v19, &dword_180356B70, 2u, v18, 0x75u, 0LL);
      return;
    }
  }
  if ( !v11 )
  {
    updated = 0;
    if ( *v12 && *((_BYTE *)this + 18673) )
    {
      PubSebiUpdateLevelEventRpc(*v12, 0);
    }
    v14 = *v10;
    if ( *v10 )
    {
      if ( !*((_BYTE *)this + 18672) )
      {
        goto LABEL_19;
      }
      updated = PubSebiUpdateLevelEventRpc(v14, 0);
    }
    if ( *((_BYTE *)this + 18672) )
    {
      v15 = (char *)this + 18673;
LABEL_45:
      v9[8] = 0;
      *v15 = 0;
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        McTemplateU0zqq_EventWriteTransfer((__int64)v14, a2, a3, 0, updated);
      }
      return;
    }
LABEL_19:
    v15 = (char *)this + 18673;
    if ( !v9[9] )
    {
      return;
    }
    goto LABEL_45;
  }
  v22 = 100;
  v23 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 392LL))(v11, v25);
  LOBYTE(v24) = 1;
  if ( v23 )
  {
    v22 = v26;
  }
  CFSVPProvider::SignalSEB((CLegacyRenderTarget *)((char *)this + 18664), v24, v22);
}
