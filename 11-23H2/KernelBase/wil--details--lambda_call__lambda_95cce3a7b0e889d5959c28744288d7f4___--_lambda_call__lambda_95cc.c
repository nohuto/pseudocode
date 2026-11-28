/*
 * XREFs of wil::details::lambda_call__lambda_95cce3a7b0e889d5959c28744288d7f4___::_lambda_call__lambda_95cce3a7b0e889d5959c28744288d7f4___ @ 0x18014C12C
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18006EC10 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18001A8E4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_95cce3a7b0e889d5959c28744288d7f4___::_lambda_call__lambda_95cce3a7b0e889d5959c28744288d7f4___(
        __int64 a1)
{
  int v1; // eax
  const char *v2; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = Logging::LogEvent(&APPMODELSTATE_LOAD_APPHIVE_STOP);
    if ( v1 < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xEE,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v1,
        (unsigned __int64)"LogEvent LOAD_APPHIVE_STOP",
        v2);
  }
}
