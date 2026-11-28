/*
 * XREFs of wil::details::lambda_call__lambda_2660903d1b2373c694f4105c71e9feac___::_lambda_call__lambda_2660903d1b2373c694f4105c71e9feac___ @ 0x180149CAC
 * Callers:
 *     ReadStateAtomValue @ 0x180019200 (ReadStateAtomValue.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18001A8E4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_2660903d1b2373c694f4105c71e9feac___::_lambda_call__lambda_2660903d1b2373c694f4105c71e9feac___(
        __int64 a1)
{
  int v1; // eax
  const char *v2; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = Logging::LogEvent(&APPMODELSTATE_READ_SETTING_IN_ATOM_STOP);
    if ( v1 < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xC4,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v1,
        (unsigned __int64)"LogEvent READ_SETTING_IN_ATOM_STOP",
        v2);
  }
}
