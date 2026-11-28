/*
 * XREFs of ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800A940C
 * Callers:
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x1800A9294 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     _lambda_e8875fec378b88216aa81e8b13f5dfd4_::operator() @ 0x18014A010 (_lambda_e8875fec378b88216aa81e8b13f5dfd4_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18006EF58 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 */

__int64 __fastcall StateSpace::GetStateSettingsFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  int StateRootSubfolderPath; // ebx
  __int64 result; // rax
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(this, (const char *)L"\\Settings", 9u, a2, a3);
  result = 2147942522LL;
  if ( StateRootSubfolderPath != -2147024774 )
  {
    if ( StateRootSubfolderPath < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x340,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateRootSubfolderPath,
        (unsigned __int64)"GetStateRootSubfolderPath SETTINGS",
        v5);
      return (unsigned int)StateRootSubfolderPath;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
