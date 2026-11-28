/*
 * XREFs of ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18004358C
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180042350 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x180042424 (--0CMenuBand@@QEAA@XZ.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800427F8 (--1CMenuBand@@EEAA@XZ.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180042F40 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x180043340 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180043620 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180043898 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1801DF480 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18066A980 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18066CC50 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x18066E340 (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x18066E5F8 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x18067A494 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x18067E990 (-HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x180681870 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180681F50 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x1806845F0 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x180684CA4 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 *     ?MsgHook@CMenuAgent@@SA_JH_K_J@Z @ 0x180687400 (-MsgHook@CMenuAgent@@SA_JH_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800CDBE0 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 */

struct CMBMsgFilter *GetMessageFilter(void)
{
  DWORD v0; // ecx
  LPVOID Value; // rbx
  _DWORD *v3; // rax

  v0 = g_tlsMessageFilter;
  if ( g_tlsMessageFilter == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsMessageFilter, L"MessageFilter");
    v0 = g_tlsMessageFilter;
    if ( g_tlsMessageFilter == -1 )
      return (struct CMBMsgFilter *)&g_msgfilter;
  }
  Value = TlsGetValue(v0);
  if ( !Value )
  {
    v3 = operator new(0x240uLL);
    Value = v3;
    if ( v3 )
    {
      v3[130] |= 0x40u;
      TlsSetValue(g_tlsMessageFilter, v3);
      return (struct CMBMsgFilter *)Value;
    }
    return (struct CMBMsgFilter *)&g_msgfilter;
  }
  return (struct CMBMsgFilter *)Value;
}
