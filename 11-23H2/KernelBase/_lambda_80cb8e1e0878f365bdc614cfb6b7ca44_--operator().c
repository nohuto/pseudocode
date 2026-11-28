/*
 * XREFs of _lambda_80cb8e1e0878f365bdc614cfb6b7ca44_::operator() @ 0x1800193B4
 * Callers:
 *     ReadStateContainerValue @ 0x180018C90 (ReadStateContainerValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180019458 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 */

__int64 __fastcall lambda_80cb8e1e0878f365bdc614cfb6b7ca44_::operator()(__int64 a1)
{
  enum tag_STATE_VALUE_TYPE *v1; // r10
  unsigned int *v2; // r8
  unsigned __int8 *v3; // r9
  int Setting; // ebx
  __int64 result; // rax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    Setting = -2147024890;
    v6 = 1410LL;
    goto LABEL_15;
  }
  v1 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v1 )
  {
    Setting = -2147024809;
    v6 = 1411LL;
    goto LABEL_15;
  }
  v2 = **(unsigned int ***)(a1 + 16);
  if ( !v2 )
  {
    Setting = -2147024809;
    v6 = 1412LL;
    goto LABEL_15;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 24) )
  {
    Setting = -2147024809;
    v6 = 1413LL;
    goto LABEL_15;
  }
  v3 = **(unsigned __int8 ***)(a1 + 24);
  if ( v3 && !*v2 )
  {
    Setting = -2147024809;
    v6 = 1414LL;
    goto LABEL_15;
  }
  Setting = StateContainer::ReadSetting(**(StateContainer ***)a1, **(const unsigned __int16 ***)(a1 + 32), v1, v3, v2);
  result = 2147942522LL;
  if ( Setting != -2147024774 )
  {
    result = 2147946712LL;
    if ( Setting != -2147020584 )
    {
      if ( Setting >= 0 )
        return 0LL;
      v6 = 1424LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)Setting);
      return (unsigned int)Setting;
    }
  }
  return result;
}
