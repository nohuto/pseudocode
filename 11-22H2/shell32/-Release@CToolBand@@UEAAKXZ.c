/*
 * XREFs of ?Release@CToolBand@@UEAAKXZ @ 0x18005B9A0
 * Callers:
 *     CMenuBand_CreateInstance @ 0x180046BF0 (CMenuBand_CreateInstance.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180048278 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180051010 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?Release@CMenuStaticToolbar@@UEAAKXZ @ 0x18005D8B0 (-Release@CMenuStaticToolbar@@UEAAKXZ.c)
 *     ?Release@CToolBand@@WBA@EAAKXZ @ 0x1801822F0 (-Release@CToolBand@@WBA@EAAKXZ.c)
 *     ?Release@CToolBand@@WBI@EAAKXZ @ 0x180182310 (-Release@CToolBand@@WBI@EAAKXZ.c)
 *     ?Release@CToolBand@@WCA@EAAKXZ @ 0x180182330 (-Release@CToolBand@@WCA@EAAKXZ.c)
 *     ?Release@CToolBand@@WCI@EAAKXZ @ 0x180182350 (-Release@CToolBand@@WCI@EAAKXZ.c)
 *     ?Release@CToolBand@@WDA@EAAKXZ @ 0x180182370 (-Release@CToolBand@@WDA@EAAKXZ.c)
 *     ?Release@CToolBand@@WDI@EAAKXZ @ 0x180182390 (-Release@CToolBand@@WDI@EAAKXZ.c)
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x180666420 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     CQuickLinks_CreateInstance @ 0x18066CE80 (CQuickLinks_CreateInstance.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18066D690 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x18066E1F4 (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x18066E2D8 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x18066EA90 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x18066F264 (-_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x18066F504 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x18066FDE8 (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x18067B310 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
