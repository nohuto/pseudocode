/*
 * XREFs of _lambda_330af90e83e3d6bb64958d17dfa9f76d_::operator() @ 0x1801179B4
 * Callers:
 *     SetStateVersion @ 0x1801197F0 (SetStateVersion.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x18011D3A0 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 */

__int64 __fastcall lambda_330af90e83e3d6bb64958d17dfa9f76d_::operator()(__int64 a1)
{
  StateSpace *v2; // rcx
  int v4; // edi
  char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(StateSpace ***)a1;
  if ( v2 )
  {
    v4 = StateSpace::SetStateVersion(v2, **(_DWORD **)(a1 + 8));
    if ( v4 >= 0 )
    {
      return 0LL;
    }
    else
    {
      LODWORD(v5) = **(_DWORD **)(a1 + 8);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xE9,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v4,
        (unsigned __int64)"SetStateVersion %u",
        v5);
      return (unsigned int)v4;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
}
