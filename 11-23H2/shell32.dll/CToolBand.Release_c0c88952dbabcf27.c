/*
 * XREFs of ?Release@CToolBand@@UEAAKXZ
 * Callers:
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z
 *     ?_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z
 *     ?Release@CMenuStaticToolbar@@UEAAKXZ
 *     ?Release@CMenuToolbarBase@@UEAAKXZ
 *     ?Release@CQuickLinks@@UEAAKXZ
 *     ?Release@CToolBand@@WBA@EAAKXZ
 *     ?Release@CToolBand@@WBI@EAAKXZ
 *     ?Release@CToolBand@@WCA@EAAKXZ
 *     ?Release@CToolBand@@WCI@EAAKXZ
 *     ?Release@CToolBand@@WDA@EAAKXZ
 *     ?Release@CToolBand@@WDI@EAAKXZ
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z
 *     CMenuBand_CreateInstance
 *     CQuickLinks_CreateInstance
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
