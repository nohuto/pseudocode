/*
 * XREFs of CommitStateAtom @ 0x18013EE60
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800A4C24 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED54 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_ @ 0x18013C73C (_lambda_2d2d99d07462886260c774614ead2742_--_lambda_2d2d99d07462886260c774614ead2742_.c)
 *     _lambda_a9b46eedc14d56c89682d937a244c581_::operator() @ 0x18013DD10 (_lambda_a9b46eedc14d56c89682d937a244c581_--operator().c)
 */

__int64 __fastcall CommitStateAtom(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  _QWORD *v4; // rax
  int v5; // eax
  int v6; // ebx
  int v7; // eax
  int v9; // [rsp+20h] [rbp-38h]
  const char *v10; // [rsp+28h] [rbp-30h]
  _QWORD v11[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = a3;
  v14 = a2;
  v13 = a1;
  v3 = Logging::LogEvent(&APPMODELSTATE_COMMIT_ATOM_START);
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xDA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v3,
      (unsigned __int64)"LogEvent COMMIT_ATOM_START",
      v10);
  v4 = lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_(
         v11,
         (__int64)&v15,
         (__int64)&v13,
         (__int64)&v14);
  v5 = lambda_a9b46eedc14d56c89682d937a244c581_::operator()((__int64)v4);
  v6 = v5;
  if ( v5 < 0 )
    Logging::LogApiSetError((char *)L"CommitStateAtom", v5);
  v7 = Logging::LogEvent(&APPMODELSTATE_COMMIT_ATOM_STOP);
  if ( v7 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE1,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v7,
      (unsigned __int64)"LogEvent COMMIT_ATOM_STOP",
      v10);
  if ( v6 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x825,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        2085LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v6,
        v9);
    SetLastError_0((unsigned __int16)v6);
    return 0LL;
  }
}
