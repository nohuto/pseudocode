/*
 * XREFs of _lambda_0d647222a178ebd228db754ef0b42d65_::operator() @ 0x18000E250
 * Callers:
 *     ReadStateAtomValue @ 0x18000DCC0 (ReadStateAtomValue.c)
 * Callees:
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18000DD78 (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_0d647222a178ebd228db754ef0b42d65_::operator()(__int64 a1)
{
  _RTL_SRWLOCK *v2; // r10
  enum tag_STATE_VALUE_TYPE *v3; // r8
  unsigned int *v4; // rcx
  unsigned __int8 *v5; // r9
  __int64 result; // rax
  unsigned int v7; // edi
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(_RTL_SRWLOCK ***)a1;
  if ( !v2 )
  {
    v8 = -2147024890;
    v9 = 1736LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v8,
      v10);
    return v8;
  }
  v3 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v3 )
  {
    v8 = -2147024809;
    v9 = 1737LL;
    goto LABEL_15;
  }
  v4 = **(unsigned int ***)(a1 + 16);
  if ( !v4 )
  {
    v8 = -2147024809;
    v9 = 1738LL;
    goto LABEL_15;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 24) )
  {
    v8 = -2147024809;
    v9 = 1739LL;
    goto LABEL_15;
  }
  v5 = **(unsigned __int8 ***)(a1 + 24);
  if ( v5 && !*v4 )
  {
    v8 = -2147024809;
    v9 = 1740LL;
    goto LABEL_15;
  }
  result = StateAtom::ReadSettingFromAtom(v2, **(char ***)(a1 + 32), v3, v5, v4);
  v7 = result;
  if ( (_DWORD)result != -2147024774 && (_DWORD)result != -2147024894 )
  {
    if ( (int)result < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6D5,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)result,
        (int)"ReadSettingFromAtom %ws",
        **(const char ***)(a1 + 32));
      return v7;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
