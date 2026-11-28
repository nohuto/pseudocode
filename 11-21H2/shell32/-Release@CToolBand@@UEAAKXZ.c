/*
 * XREFs of ?Release@CToolBand@@UEAAKXZ @ 0x1800E8070
 * Callers:
 *     CMenuBand_CreateInstance @ 0x180079DA0 (CMenuBand_CreateInstance.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x1800E2DC0 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x1800E93F0 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800EA580 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?Release@CToolBand@@WBA@EAAKXZ @ 0x18014CC90 (-Release@CToolBand@@WBA@EAAKXZ.c)
 *     ?Release@CToolBand@@WBI@EAAKXZ @ 0x18014CCB0 (-Release@CToolBand@@WBI@EAAKXZ.c)
 *     ?Release@CToolBand@@WCA@EAAKXZ @ 0x18014CCD0 (-Release@CToolBand@@WCA@EAAKXZ.c)
 *     ?Release@CToolBand@@WCI@EAAKXZ @ 0x18014CCF0 (-Release@CToolBand@@WCI@EAAKXZ.c)
 *     ?Release@CToolBand@@WDA@EAAKXZ @ 0x18014CD10 (-Release@CToolBand@@WDA@EAAKXZ.c)
 *     ?Release@CToolBand@@WDI@EAAKXZ @ 0x18014CD30 (-Release@CToolBand@@WDI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x1805B85B0 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     CQuickLinks_CreateInstance @ 0x1805BF000 (CQuickLinks_CreateInstance.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x1805BF810 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x1805C068C (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x1805C0770 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x1805C0F20 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x1805C16F0 (-_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x1805C199C (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x1805C2284 (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CToolBand::Release(CToolBand *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 16);
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(CToolBand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
