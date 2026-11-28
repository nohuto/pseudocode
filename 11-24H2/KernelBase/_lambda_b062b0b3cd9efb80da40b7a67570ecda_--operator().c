/*
 * XREFs of _lambda_b062b0b3cd9efb80da40b7a67570ecda_::operator() @ 0x18013DD7C
 * Callers:
 *     ReadStateAtomValue @ 0x180119CF0 (ReadStateAtomValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800AD77C (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_b062b0b3cd9efb80da40b7a67570ecda_::operator()(__int64 a1)
{
  _RTL_SRWLOCK *v2; // r10
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 result; // rax
  enum tag_STATE_VALUE_TYPE *v6; // r8
  unsigned int *v7; // rcx
  unsigned __int8 *v8; // r9
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(_RTL_SRWLOCK ***)a1;
  if ( !v2 )
  {
    v3 = -2147024890;
    v4 = 1875LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    return v3;
  }
  v6 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v6 )
  {
    v3 = -2147024809;
    v4 = 1876LL;
    goto LABEL_3;
  }
  v7 = **(unsigned int ***)(a1 + 16);
  if ( !v7 )
  {
    v3 = -2147024809;
    v4 = 1877LL;
    goto LABEL_3;
  }
  if ( *v7 && !**(_QWORD **)(a1 + 24) )
  {
    v3 = -2147024809;
    v4 = 1878LL;
    goto LABEL_3;
  }
  v8 = **(unsigned __int8 ***)(a1 + 24);
  if ( v8 && !*v7 )
  {
    v3 = -2147024809;
    v4 = 1879LL;
    goto LABEL_3;
  }
  result = StateAtom::ReadSettingFromAtom(v2, **(char ***)(a1 + 32), v6, v8, v7);
  v9 = result;
  if ( (_DWORD)result != -2147024774 && (_DWORD)result != -2147024894 )
  {
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x760,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)result,
        (unsigned __int64)"ReadSettingFromAtom %ws",
        **(const char ***)(a1 + 32));
      return v9;
    }
  }
  return result;
}
