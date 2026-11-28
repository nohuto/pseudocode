/*
 * XREFs of ?LogDeleteDirectoryError@Logging@@SAJPEBGJ@Z @ 0x18014B264
 * Callers:
 *     ?LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z @ 0x18014CB20 (-LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800186A0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall Logging::LogDeleteDirectoryError(char *a1, int a2)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = Logging::LogEvent(&APPMODELSTATE_DELETE_DIRECTORY_ERROR_EVENT, a1, a2);
  if ( v4 >= 0 )
    return 0LL;
  v6 = a2;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x40,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)(unsigned int)v4,
    (unsigned __int64)"LogEvent %ws hr 0x%0x",
    a1,
    v6);
  return (unsigned int)v4;
}
