/*
 * XREFs of ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800EA580
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180021338 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x1800BF2C0 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x1805BD500 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x1805C1210 (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x1805C14C8 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800BFDD4 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x1800E8070 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x1800EA5E8 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x1805C068C (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 */

void __fastcall CMBMsgFilter::SetContext(CMBMsgFilter *this, void *a2, int a3)
{
  void *v5; // rax
  struct CMenuBand *TopPtr; // rax
  CToolBand *v7; // rdi
  __int64 v8; // rcx
  CMBMsgFilter *MessageFilter; // rbx

  if ( (*((_BYTE *)this + 520) & 0x20) == 0 )
  {
    v5 = (void *)*((_QWORD *)this + 69);
    if ( a3 )
    {
      *((_QWORD *)this + 69) = a2;
      if ( a2 == v5 )
        return;
    }
    else if ( a2 != v5 )
    {
      return;
    }
    TopPtr = CMBMsgFilter::_GetTopPtr(this);
    v7 = TopPtr;
    if ( TopPtr )
    {
      v8 = *((_QWORD *)TopPtr + 34);
      if ( v8 )
      {
        PostMessageW(*(HWND *)(v8 + 32), g_nMBFullCancel, 0LL, 0LL);
        if ( *((_DWORD *)this + 4) )
        {
          MessageFilter = GetMessageFilter();
          while ( (unsigned int)CMBMsgFilter::Pop(MessageFilter, a2) )
            ;
        }
      }
      CToolBand::Release(v7);
    }
  }
}
