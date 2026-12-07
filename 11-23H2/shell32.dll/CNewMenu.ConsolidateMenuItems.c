/*
 * XREFs of ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dfbce93311213939f26a1eed2f7a47c1___
 */

char __fastcall CNewMenu::ConsolidateMenuItems(wil::details **this, void *a2)
{
  void *v3; // rdx
  char v4; // bl
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::ResetEvent(this[19], a2);
  if ( !CNewMenu::IsCacheVersionOutdated((HANDLE *)this)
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
      2223LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_6;
  }
  return v4;
}
