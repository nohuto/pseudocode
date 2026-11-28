/*
 * XREFs of ?_SendKeyboardVirtualKey@InputGlobalToolHandler@@CAJG@Z @ 0x180293F80
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180291CB0 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x180293084 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x180293814 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::_SendKeyboardVirtualKey(WORD a1)
{
  const char *v2; // r9
  tagINPUT pInputs; // [rsp+20h] [rbp-58h] BYREF
  int v5; // [rsp+48h] [rbp-30h]
  WORD v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+54h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  memset_0(&pInputs, 0, 0x50uLL);
  pInputs.mi.dy = 0;
  pInputs.ki.wVk = a1;
  pInputs.type = 1;
  v5 = 1;
  v6 = a1;
  v7 = 2;
  if ( SendInput(2u, &pInputs, 40) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x72,
             (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
             v2);
}
