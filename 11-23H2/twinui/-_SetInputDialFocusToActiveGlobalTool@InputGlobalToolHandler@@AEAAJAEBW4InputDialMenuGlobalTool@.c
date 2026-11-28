/*
 * XREFs of ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18010E3BA
 * Callers:
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x18010E348 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z @ 0x1802A836C (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_P.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802A96E4 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 */

__int64 __fastcall InputGlobalToolHandler::_SetInputDialFocusToActiveGlobalTool(
        InputGlobalToolHandler *this,
        const enum InputDialCommon::InputDialMenuGlobalTool *a2,
        char a3)
{
  unsigned int v3; // esi
  __int64 v4; // rbp
  char *v7; // rcx
  int GlobalToolActions; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0;
  v4 = 0LL;
  if ( *(_DWORD *)a2 == 1 )
  {
    v3 = 1;
  }
  else if ( *(_DWORD *)a2 == 2 )
  {
    v7 = (char *)this + 144;
    if ( *((_QWORD *)v7 + 3) >= 8uLL )
      v7 = *(char **)v7;
    GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions((PCNZWCH)v7, 0LL);
    if ( GlobalToolActions < 0 )
    {
      v9 = 407LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        (const char *)(unsigned int)GlobalToolActions);
      return (unsigned int)GlobalToolActions;
    }
    v3 = 2;
  }
  else
  {
    v4 = *((_QWORD *)this + 15);
  }
  if ( *(_DWORD *)a2 == 2 || *(_DWORD *)a2 == 1 || a3 )
  {
    GlobalToolActions = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(v4, v3);
    if ( GlobalToolActions < 0 )
    {
      v9 = 436LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
