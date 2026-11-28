/*
 * XREFs of ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x1805C0F20
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x1805BF810 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x1805C199C (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ @ 0x1800E8070 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x1800EA5E8 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x1805BF430 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 */

void __fastcall CMBMsgFilter::_DismissMenu(CMBMsgFilter *this, HWND a2)
{
  CMenuBand *TopPtr; // rax
  int v3; // r8d
  HWND v4; // r9
  CToolBand *v5; // rbx
  struct tagMSG v6; // [rsp+20h] [rbp-38h] BYREF

  TopPtr = CMBMsgFilter::_GetTopPtr(this);
  v5 = TopPtr;
  if ( TopPtr )
  {
    v6.wParam = 0LL;
    v6.lParam = 0LL;
    v6.message = g_nMBFullCancel;
    v6.hwnd = v4;
    CMenuBand::GetMsgFilterCB(TopPtr, &v6, v3);
    CToolBand::Release(v5);
  }
}
