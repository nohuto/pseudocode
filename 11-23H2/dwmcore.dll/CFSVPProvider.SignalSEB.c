/*
 * XREFs of ?SignalSEB@CFSVPProvider@@AEAAX_NI@Z
 * Callers:
 *     ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 *     ?CheckForMajorityScreenVideoNotificationsWithCompSurfInfo@CFSVPProvider@@QEAAXPEAVCCompositionSurfaceInfo@@@Z
 * Callees:
 *     ?PubSebiUpdateLevelEventRpc@@YAJPEAXE@Z
 *     McTemplateU0zqq_EventWriteTransfer
 */

void __fastcall CFSVPProvider::SignalSEB(CFSVPProvider *this, __int64 a2, __int64 a3)
{
  char updated; // di
  struct _SEB_RPC_PUBLISH_DATA *v5; // rcx
  int v6; // r14d
  char v7; // bp
  char v8; // si
  struct _SEB_RPC_PUBLISH_DATA *v9; // rcx

  updated = 0;
  v5 = (struct _SEB_RPC_PUBLISH_DATA *)*((_QWORD *)this + 3);
  v6 = a3;
  v7 = (unsigned int)a3 > 0xC8;
  v8 = a2;
  if ( v5 && *((_BYTE *)this + 9) != v7 )
  {
    PubSebiUpdateLevelEventRpc(v5, (unsigned int)a3 > 0xC8);
  }
  v9 = (struct _SEB_RPC_PUBLISH_DATA *)*((_QWORD *)this + 2);
  if ( v9 )
  {
    if ( *((_BYTE *)this + 8) == v8 )
    {
      goto LABEL_8;
    }
    updated = PubSebiUpdateLevelEventRpc(v9, v8 != 0);
  }
  if ( *((_BYTE *)this + 8) == v8 )
  {
LABEL_8:
    if ( *((_BYTE *)this + 9) == v7 )
    {
      return;
    }
  }
  *((_BYTE *)this + 8) = v8;
  *((_BYTE *)this + 9) = v7;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0zqq_EventWriteTransfer((__int64)v9, a2, a3, v6, updated);
  }
}
