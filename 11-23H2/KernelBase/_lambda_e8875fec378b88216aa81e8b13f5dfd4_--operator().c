/*
 * XREFs of _lambda_e8875fec378b88216aa81e8b13f5dfd4_::operator() @ 0x18014A010
 * Callers:
 *     GetStateSettingsFolder @ 0x18014A8A0 (GetStateSettingsFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800A940C (-GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_e8875fec378b88216aa81e8b13f5dfd4_::operator()(__int64 a1)
{
  int StateSettingsFolder; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r8
  unsigned __int16 *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    StateSettingsFolder = -2147024890;
    v2 = 673LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)StateSettingsFolder);
    return (unsigned int)StateSettingsFolder;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    StateSettingsFolder = -2147024809;
    v2 = 674LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    StateSettingsFolder = -2147024809;
    v2 = 677LL;
    goto LABEL_3;
  }
  v5 = **(unsigned __int16 ***)(a1 + 16);
  if ( v5 && !*v4 )
  {
    StateSettingsFolder = -2147024809;
    v2 = 680LL;
    goto LABEL_3;
  }
  StateSettingsFolder = StateSpace::GetStateSettingsFolder(**(StateSpace ***)a1, v5, v4);
  result = 2147942522LL;
  if ( StateSettingsFolder != -2147024774 )
  {
    if ( StateSettingsFolder < 0 )
    {
      v2 = 686LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
