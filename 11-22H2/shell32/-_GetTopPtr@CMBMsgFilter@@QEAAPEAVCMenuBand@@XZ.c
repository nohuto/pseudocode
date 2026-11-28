/*
 * XREFs of ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x180048F04
 * Callers:
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180048278 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18066D690 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x18066E2D8 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x18066EA90 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x18066F504 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x18066FDE8 (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 * Callees:
 *     <none>
 */

struct CMenuBand *__fastcall CMBMsgFilter::_GetTopPtr(CMBMsgFilter *this)
{
  __int64 v1; // rdx
  struct CMenuBand *result; // rax

  v1 = *((int *)this + 4);
  result = 0LL;
  if ( (int)v1 > 0 )
  {
    _mm_lfence();
    result = *(struct CMenuBand **)(*((_QWORD *)this + 3) + 48 * v1 - 48);
    if ( result )
      ++*((_DWORD *)result + 16);
  }
  return result;
}
