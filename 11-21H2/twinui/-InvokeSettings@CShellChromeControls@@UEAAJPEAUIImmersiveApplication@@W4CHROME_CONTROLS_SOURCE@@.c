/*
 * XREFs of ?InvokeSettings@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180188750
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CShellChromeControls::_RunAsyncTask__lambda_3f59899b35181808f7b9e915334d03a3___ @ 0x180186ED8 (CShellChromeControls--_RunAsyncTask__lambda_3f59899b35181808f7b9e915334d03a3___.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180188B50 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CShellChromeControls::InvokeSettings(__int64 a1, struct IImmersiveApplication *a2)
{
  __int64 v2; // rsi
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 - 136;
  v4 = CShellChromeControls::_CleanUpTitleBarState((CShellChromeControls *)(a1 - 136), a2);
  if ( v4 < 0 )
  {
    v5 = 177LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = CShellChromeControls::_RunAsyncTask__lambda_3f59899b35181808f7b9e915334d03a3___(v2, (__int64 *)a2);
  if ( v4 < 0 )
  {
    v5 = 183LL;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
