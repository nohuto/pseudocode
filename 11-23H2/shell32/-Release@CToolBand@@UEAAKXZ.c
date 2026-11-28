/*
 * XREFs of ?Release@CToolBand@@UEAAKXZ @ 0x18005C9C0
 * Callers:
 *     CMenuBand_CreateInstance @ 0x180042210 (CMenuBand_CreateInstance.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180043898 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800510B0 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?Release@CMenuStaticToolbar@@UEAAKXZ @ 0x18005F280 (-Release@CMenuStaticToolbar@@UEAAKXZ.c)
 *     ?Release@CToolBand@@WBA@EAAKXZ @ 0x180182840 (-Release@CToolBand@@WBA@EAAKXZ.c)
 *     ?Release@CToolBand@@WBI@EAAKXZ @ 0x180182860 (-Release@CToolBand@@WBI@EAAKXZ.c)
 *     ?Release@CToolBand@@WCA@EAAKXZ @ 0x180182880 (-Release@CToolBand@@WCA@EAAKXZ.c)
 *     ?Release@CToolBand@@WCI@EAAKXZ @ 0x1801828A0 (-Release@CToolBand@@WCI@EAAKXZ.c)
 *     ?Release@CToolBand@@WDA@EAAKXZ @ 0x1801828C0 (-Release@CToolBand@@WDA@EAAKXZ.c)
 *     ?Release@CToolBand@@WDI@EAAKXZ @ 0x1801828E0 (-Release@CToolBand@@WDI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x1806659E0 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     CQuickLinks_CreateInstance @ 0x18066C440 (CQuickLinks_CreateInstance.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18066CC50 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x18066D7B4 (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x18066D898 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x18066E050 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x18066E824 (-_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x18066EAC4 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x18066F3A8 (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x18067A8D0 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CToolBand::Release(CToolBand *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 16) - 1);
  *((_DWORD *)this + 16) = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(CToolBand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
