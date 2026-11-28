/*
 * XREFs of _lambda_def2bcbbd0f6ca190600acd2486dd3e9_::operator() @ 0x180149F58
 * Callers:
 *     GetSharedLocalFolder @ 0x18014A740 (GetSharedLocalFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18014C794 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_def2bcbbd0f6ca190600acd2486dd3e9_::operator()(__int64 a1)
{
  int SharedLocalFolder; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r8
  unsigned __int16 *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    SharedLocalFolder = -2147024890;
    v2 = 298LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SharedLocalFolder);
    return (unsigned int)SharedLocalFolder;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    SharedLocalFolder = -2147024809;
    v2 = 299LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    SharedLocalFolder = -2147024809;
    v2 = 302LL;
    goto LABEL_3;
  }
  v5 = **(unsigned __int16 ***)(a1 + 16);
  if ( v5 && !*v4 )
  {
    SharedLocalFolder = -2147024809;
    v2 = 305LL;
    goto LABEL_3;
  }
  SharedLocalFolder = StateSpace::GetSharedLocalFolder(**(StateSpace ***)a1, v5, v4);
  result = 2147942522LL;
  if ( SharedLocalFolder != -2147024774 )
  {
    if ( SharedLocalFolder < 0 )
    {
      v2 = 311LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
