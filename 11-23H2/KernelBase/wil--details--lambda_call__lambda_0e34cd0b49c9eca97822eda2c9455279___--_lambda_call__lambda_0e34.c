/*
 * XREFs of wil::details::lambda_call__lambda_0e34cd0b49c9eca97822eda2c9455279___::_lambda_call__lambda_0e34cd0b49c9eca97822eda2c9455279___ @ 0x180149C5C
 * Callers:
 *     ReadStateContainerValue @ 0x180018C90 (ReadStateContainerValue.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18001A8E4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_0e34cd0b49c9eca97822eda2c9455279___::_lambda_call__lambda_0e34cd0b49c9eca97822eda2c9455279___(
        __int64 a1)
{
  int v1; // eax
  const char *v2; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_STOP);
    if ( v1 < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x9A,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v1,
        (unsigned __int64)"LogEvent READ_SETTING_STOP",
        v2);
  }
}
