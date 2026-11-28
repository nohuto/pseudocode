/*
 * XREFs of ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x18001914C
 * Callers:
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z @ 0x180017060 (-Notify@CCommandModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnContentsChanged@CCommandModuleInner@@UEAAJXZ @ 0x18006DE50 (-OnContentsChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?LayoutInitialized@CCommandModuleInner@@UEAAJXZ @ 0x18006E300 (-LayoutInitialized@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CCommandModuleInner@@UEAAJXZ @ 0x1801C32F0 (-OnFolderChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CCommandModuleInner@@UEAAJXZ @ 0x1801C3320 (-OnSelectionChanged@CCommandModuleInner@@UEAAJXZ.c)
 *     ?OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804508C0 (-OnEvent@CCommandModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x180016D9C (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x180018048 (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18002AAB0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x18006D410 (-_DestroyButtons@CCommandModuleInner@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1801C340C (-_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180452498 (-_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandModuleInner::_DeferRefreshButtons(CCommandModuleInner *this, const struct _GUID *a2)
{
  int v2; // esi
  int v4; // edi
  CCommandModuleInner *v5; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = (int)a2;
  v4 = *((_DWORD *)this + 64);
  CCommandModuleInner::_CheckShouldHideCommands(this, a2);
  if ( *((_DWORD *)this + 64) )
  {
    if ( !v4 )
    {
      KillTimer(*((HWND *)this + 33), 1uLL);
      if ( *((_DWORD *)this + 91) )
      {
        *((_DWORD *)this + 91) = 0;
        CCommandModuleInner::_EndRefreshEvent(this);
      }
      CCommandModuleInner::_DestroyButtons(this);
      v5 = this;
      v6 = 0;
      DirectUI::Element::StartDefer(this, &v6);
      DirectUI::Element::SetHeight(this, 0);
      DirectUI::Element::SetLayoutPos(this, -3);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v5);
    }
  }
  else
  {
    CCommandModuleInner::_InitRefreshButtons(this, v2);
  }
  CCommandModuleInner::_UpdatePreviewButton((IUnknown **)this);
}
