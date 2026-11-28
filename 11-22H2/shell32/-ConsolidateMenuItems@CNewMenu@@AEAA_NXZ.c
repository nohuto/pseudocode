/*
 * XREFs of ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ @ 0x1805E3EC8
 * Callers:
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18006CC40 (-QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805EA434 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180063510 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800BEC88 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dfbce93311213939f26a1eed2f7a47c1___ @ 0x18014CC44 (Windows--Internal--ComTaskPool--QueueTask__lambda_dfbce93311213939f26a1eed2f7a47c1___.c)
 *     ?IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ @ 0x1805E60E8 (-IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ.c)
 */

char __fastcall CNewMenu::ConsolidateMenuItems(wil::details **this, void *a2)
{
  void *v3; // rdx
  char v4; // bl
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::ResetEvent(this[19], a2);
  if ( !CNewMenu::IsCacheVersionOutdated((CNewMenu *)this)
    && SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS) == CNewMenu::s_queryAssocCounter )
  {
    v4 = 0;
LABEL_6:
    wil::details::SetEvent(this[19], v3);
    return v4;
  }
  v4 = 1;
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_dfbce93311213939f26a1eed2f7a47c1___();
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8AF,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_6;
  }
  return v4;
}
