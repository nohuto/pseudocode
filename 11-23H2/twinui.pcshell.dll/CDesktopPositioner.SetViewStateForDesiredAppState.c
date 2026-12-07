/*
 * XREFs of ?SetViewStateForDesiredAppState@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_DESIRED_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CloseView@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_MinimizeView@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_RestoreView@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDesktopPositioner::SetViewStateForDesiredAppState(
        CDesktopPositioner *a1,
        struct IApplicationView *a2,
        int a3)
{
  int v3; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a3 )
  {
    return CDesktopPositioner::_MinimizeView(a1, a2);
  }
  v3 = a3 - 1;
  if ( !v3 )
  {
    return CDesktopPositioner::_RestoreView(a1, a2);
  }
  if ( v3 == 1 )
  {
    return CDesktopPositioner::_CloseView((CDesktopPositioner *)((char *)a1 - 136), a2);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1095LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)0x8000FFFFLL);
  return 2147549183LL;
}
