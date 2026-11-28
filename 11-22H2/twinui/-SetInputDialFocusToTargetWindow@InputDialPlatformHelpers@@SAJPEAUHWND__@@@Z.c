/*
 * XREFs of ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z @ 0x1802A889C
 * Callers:
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo@@@Z @ 0x18010E7FE (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJAEBUInputDialAppToolsInfo.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x18028A874 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 *     ?InvokeDispatched@CInputDialExperienceManager@@UEAAJ_K@Z @ 0x18028A9B0 (-InvokeDispatched@CInputDialExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z @ 0x1802A88DC (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_P.c)
 */

__int64 __fastcall InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(HWND a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(a1, 0LL);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x30,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
