/*
 * XREFs of ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180047F6C
 * Callers:
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180046D30 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x180046E04 (--0CMenuBand@@QEAA@XZ.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800471D8 (--1CMenuBand@@EEAA@XZ.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180047920 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x180047D20 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180048000 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180048278 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1801DF010 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18066B3C0 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18066D690 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x18066ED80 (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x18066F038 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x18067AED4 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x18067F3D0 (-HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x1806822B0 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180682990 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x180685030 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x1806856E4 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 *     ?MsgHook@CMenuAgent@@SA_JH_K_J@Z @ 0x180687E40 (-MsgHook@CMenuAgent@@SA_JH_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800CDD50 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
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
