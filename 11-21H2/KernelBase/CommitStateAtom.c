/*
 * XREFs of CommitStateAtom @ 0x180118AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18000DFF8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x18011E4D8 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 */

__int64 __fastcall CommitStateAtom(struct StateContainer *a1, unsigned __int16 *a2, StateAtom *this)
{
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  int v10; // [rsp+20h] [rbp-18h]
  const char *v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = Logging::LogEvent(&APPMODELSTATE_COMMIT_ATOM_START);
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v6,
      (unsigned __int64)"LogEvent COMMIT_ATOM_START",
      v11);
  if ( this && a1 )
  {
    v7 = StateAtom::Commit(this, a1, a2);
    if ( v7 >= 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x789,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v7,
      (unsigned __int64)"Commit",
      v11);
  }
  else
  {
    v7 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x786,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
  }
  Logging::LogApiSetError((char *)L"CommitStateAtom", v7);
LABEL_10:
  v8 = Logging::LogEvent(&APPMODELSTATE_COMMIT_ATOM_STOP);
  if ( v8 < 0 )
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE0,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v8,
      (unsigned __int64)"LogEvent COMMIT_ATOM_STOP",
      v11);
  if ( v7 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x792,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v7);
    if ( (v7 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1938LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v7,
        v10);
    SetLastError_0((unsigned __int16)v7);
    return 0LL;
  }
}
