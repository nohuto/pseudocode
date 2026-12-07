/*
 * XREFs of ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 * Callers:
 *     ??0CMenuBand@@QEAA@XZ
 *     ??1CMenuBand@@EEAA@XZ
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 *     ?MsgHook@CMenuAgent@@SA_JH_K_J@Z
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z
 *     ?ShowDW@CMenuBand@@UEAAJH@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z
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
    {
      return (struct CMBMsgFilter *)&g_msgfilter;
    }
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
