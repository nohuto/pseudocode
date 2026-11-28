/*
 * XREFs of wil::details::lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___::_lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___ @ 0x18013C844
 * Callers:
 *     WriteStateAtomValue @ 0x1800A48B0 (WriteStateAtomValue.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800A4C24 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___::_lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___(
        __int64 a1)
{
  int v1; // eax
  const char *v2; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = Logging::LogEvent(&APPMODELSTATE_WRITE_SETTING_IN_ATOM_STOP);
    if ( v1 < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xB7,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v1,
        (unsigned __int64)"LogEvent WRITE_SETTING_IN_ATOM_STOP",
        v2);
  }
}
