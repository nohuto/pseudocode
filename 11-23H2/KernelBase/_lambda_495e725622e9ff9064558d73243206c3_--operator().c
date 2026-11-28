/*
 * XREFs of _lambda_495e725622e9ff9064558d73243206c3_::operator() @ 0x180013504
 * Callers:
 *     EnumerateStateAtomValues @ 0x180013460 (EnumerateStateAtomValues.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180016B10 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 */

__int64 __fastcall lambda_495e725622e9ff9064558d73243206c3_::operator()(__int64 a1)
{
  unsigned int *v1; // r8
  struct tag_STATE_ENUM_ITEM *v2; // rdx
  int v3; // ebx
  __int64 result; // rax
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( **(_QWORD **)a1 )
  {
    v1 = **(unsigned int ***)(a1 + 8);
    if ( v1 )
    {
      if ( *v1 && !**(_QWORD **)(a1 + 16) )
      {
        v3 = -2147024809;
        v5 = 1926LL;
      }
      else
      {
        v2 = **(struct tag_STATE_ENUM_ITEM ***)(a1 + 16);
        if ( v2 && !*v1 )
        {
          v3 = -2147024809;
          v5 = 1927LL;
        }
        else
        {
          v3 = StateAtom::EnumerateSettingNodes(**(StateAtom ***)a1, v2, v1);
          result = 2147942522LL;
          if ( v3 == -2147024774 )
            return result;
          if ( v3 >= 0 )
            return 0LL;
          v5 = 1933LL;
        }
      }
    }
    else
    {
      v3 = -2147024809;
      v5 = 1925LL;
    }
  }
  else
  {
    v3 = -2147024890;
    v5 = 1924LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v3,
    v6);
  return (unsigned int)v3;
}
