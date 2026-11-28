/*
 * XREFs of _lambda_4dceea47aa0c2760900c7c837aa74020_::operator() @ 0x18000132C
 * Callers:
 *     GetSystemAppDataFolder @ 0x1800012B0 (GetSystemAppDataFolder.c)
 * Callees:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180009F38 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_4dceea47aa0c2760900c7c837aa74020_::operator()(__int64 a1)
{
  StateSpace *v1; // r10
  unsigned int *v2; // rdx
  unsigned __int16 *v3; // r9
  unsigned int StateRootSubfolderPath; // ebx
  __int64 result; // rax
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-18h]
  const char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = **(StateSpace ***)a1;
  if ( !v1 )
  {
    StateRootSubfolderPath = -2147024890;
    v6 = 595LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)StateRootSubfolderPath,
      v7);
    return StateRootSubfolderPath;
  }
  v2 = **(unsigned int ***)(a1 + 8);
  if ( !v2 )
  {
    StateRootSubfolderPath = -2147024809;
    v6 = 596LL;
    goto LABEL_15;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 16) )
  {
    StateRootSubfolderPath = -2147024809;
    v6 = 599LL;
    goto LABEL_15;
  }
  v3 = **(unsigned __int16 ***)(a1 + 16);
  if ( v3 && !*v2 )
  {
    StateRootSubfolderPath = -2147024809;
    v6 = 602LL;
    goto LABEL_15;
  }
  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(v1, L"\\SystemAppData", 0xEu, v3, v2);
  result = 2147942522LL;
  if ( StateRootSubfolderPath == -2147024774 )
    return result;
  if ( (StateRootSubfolderPath & 0x80000000) != 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x324,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)StateRootSubfolderPath,
      (int)"GetStateRootSubfolderPath SYSTEM_APPDATA",
      v8);
  else
    StateRootSubfolderPath = 0;
  if ( (StateRootSubfolderPath & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x260,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)StateRootSubfolderPath,
      (int)"GetSystemAppDataFolder",
      v8);
    return StateRootSubfolderPath;
  }
  return 0LL;
}
