/*
 * XREFs of ?ViewEnterpriseChromePreferenceChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180226EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18022601C (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 */

void __fastcall BadgeWindowController::ViewEnterpriseChromePreferenceChanged(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        __int64 a3,
        __int64 a4)
{
  int refreshed; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  refreshed = BadgeWindowController::RefreshViewAttachment(this, a2, 0, a4);
  if ( refreshed < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB9,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)refreshed);
}
