/*
 * XREFs of _lambda_8fad2d76ad9e61b28e09318464dfbd6f_::operator() @ 0x180014434
 * Callers:
 *     EnumerateStateAtomValues @ 0x180014390 (EnumerateStateAtomValues.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800144D4 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 */

__int64 __fastcall lambda_8fad2d76ad9e61b28e09318464dfbd6f_::operator()(__int64 a1)
{
  unsigned int *v1; // r8
  struct tag_STATE_ENUM_ITEM *v2; // rdx
  unsigned int v3; // ebx
  __int64 result; // rax
  __int64 v5; // rdx
  const char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v3 = -2147024890;
    v5 = 1953LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    return v3;
  }
  v1 = **(unsigned int ***)(a1 + 8);
  if ( !v1 )
  {
    v3 = -2147024809;
    v5 = 1954LL;
    goto LABEL_15;
  }
  if ( *v1 && !**(_QWORD **)(a1 + 16) )
  {
    v3 = -2147024809;
    v5 = 1955LL;
    goto LABEL_15;
  }
  v2 = **(struct tag_STATE_ENUM_ITEM ***)(a1 + 16);
  if ( v2 && !*v1 )
  {
    v3 = -2147024809;
    v5 = 1956LL;
    goto LABEL_15;
  }
  v3 = StateAtom::EnumerateSettingNodes(**(StateAtom ***)a1, v2, v1);
  result = 2147942522LL;
  if ( v3 == -2147024774 )
    return result;
  if ( (v3 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x7AA,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3,
    (unsigned __int64)"EnumerateSettingNodes",
    v6);
  return v3;
}
