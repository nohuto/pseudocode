/*
 * XREFs of _lambda_7eab7f6f13b6e1a981e66b8bcbaa336f_::operator() @ 0x18006EA5C
 * Callers:
 *     GetAppDataFolder @ 0x18006E9E0 (GetAppDataFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18006EF58 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_7eab7f6f13b6e1a981e66b8bcbaa336f_::operator()(__int64 a1)
{
  StateSpace *v1; // r10
  unsigned int *v2; // rdx
  unsigned __int16 *v3; // r9
  int StateRootSubfolderPath; // ebx
  __int64 result; // rax
  __int64 v6; // rdx
  const char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = **(StateSpace ***)a1;
  if ( !v1 )
  {
    StateRootSubfolderPath = -2147024890;
    v6 = 632LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)StateRootSubfolderPath);
    return (unsigned int)StateRootSubfolderPath;
  }
  v2 = **(unsigned int ***)(a1 + 8);
  if ( !v2 )
  {
    StateRootSubfolderPath = -2147024809;
    v6 = 633LL;
    goto LABEL_15;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 16) )
  {
    StateRootSubfolderPath = -2147024809;
    v6 = 636LL;
    goto LABEL_15;
  }
  v3 = **(unsigned __int16 ***)(a1 + 16);
  if ( v3 && !*v2 )
  {
    StateRootSubfolderPath = -2147024809;
    v6 = 639LL;
    goto LABEL_15;
  }
  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(v1, L"\\AppData", 8u, v3, v2);
  result = 2147942522LL;
  if ( StateRootSubfolderPath == -2147024774 )
    return result;
  if ( StateRootSubfolderPath < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x32C,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootSubfolderPath,
      (unsigned __int64)"GetStateRootSubfolderPath APPDATA",
      v7);
  else
    StateRootSubfolderPath = 0;
  if ( StateRootSubfolderPath < 0 )
  {
    v6 = 645LL;
    goto LABEL_15;
  }
  return 0LL;
}
