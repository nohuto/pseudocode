/*
 * XREFs of ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1800E9CFA
 * Callers:
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1800E9C88 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z @ 0x1802910BC (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_P.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180292388 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 */

__int64 __fastcall InputGlobalToolHandler::_SetInputDialFocusToActiveGlobalTool(
        InputGlobalToolHandler *this,
        const enum InputDialCommon::InputDialMenuGlobalTool *a2,
        char a3)
{
  int v3; // r9d
  unsigned int v4; // ebx
  __int64 v5; // rdi
  char *v8; // rcx
  int GlobalToolActions; // eax
  unsigned int v10; // esi
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *(_DWORD *)a2;
  v4 = 0;
  v5 = 0LL;
  if ( *(_DWORD *)a2 == 1 )
  {
    v4 = 1;
  }
  else
  {
    if ( *(_DWORD *)a2 == 2 )
    {
      v8 = (char *)this + 144;
      if ( *((_QWORD *)v8 + 3) >= 8uLL )
        v8 = *(char **)v8;
      GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions((PCNZWCH)v8, 0LL);
      v10 = GlobalToolActions;
      if ( GlobalToolActions < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x197,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)GlobalToolActions);
        return v10;
      }
      v4 = 2;
      v3 = *(_DWORD *)a2;
    }
    else
    {
      v5 = *((_QWORD *)this + 15);
    }
    if ( v3 != 2 && v3 != 1 && !a3 )
      return 0LL;
  }
  v12 = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(v5, v4);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B4,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
