/*
 * XREFs of ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180043898
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180042F40 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x180043340 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18066A980 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x18066E340 (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x18066E5F8 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18004358C (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x180044524 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?Release@CToolBand@@UEAAKXZ @ 0x18005C9C0 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x18066D7B4 (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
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
