/*
 * XREFs of ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z
 * Callers:
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z
 * Callees:
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?Release@CToolBand@@UEAAKXZ
 */

void __fastcall CMBMsgFilter::_DismissMenu(CMBMsgFilter *this, HWND a2)
{
  CMenuBand *TopPtr; // rax
  const struct _GUID *v3; // r8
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
