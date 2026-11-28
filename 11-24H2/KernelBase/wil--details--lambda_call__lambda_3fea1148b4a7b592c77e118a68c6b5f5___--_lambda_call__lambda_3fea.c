/*
 * XREFs of wil::details::lambda_call__lambda_3fea1148b4a7b592c77e118a68c6b5f5___::_lambda_call__lambda_3fea1148b4a7b592c77e118a68c6b5f5___ @ 0x18013C7F4
 * Callers:
 *     ReadStateContainerValue @ 0x1800A4AE0 (ReadStateContainerValue.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800A4C24 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_3fea1148b4a7b592c77e118a68c6b5f5___::_lambda_call__lambda_3fea1148b4a7b592c77e118a68c6b5f5___(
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
        (void *)0x9B,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v1,
        (unsigned __int64)"LogEvent READ_SETTING_STOP",
        v2);
  }
}
