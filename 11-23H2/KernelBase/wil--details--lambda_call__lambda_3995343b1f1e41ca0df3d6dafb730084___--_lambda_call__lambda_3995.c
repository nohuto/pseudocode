/*
 * XREFs of wil::details::lambda_call__lambda_3995343b1f1e41ca0df3d6dafb730084___::_lambda_call__lambda_3995343b1f1e41ca0df3d6dafb730084___ @ 0x180149CFC
 * Callers:
 *     WriteStateAtomValue @ 0x1800174B0 (WriteStateAtomValue.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18001A8E4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_3995343b1f1e41ca0df3d6dafb730084___::_lambda_call__lambda_3995343b1f1e41ca0df3d6dafb730084___(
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
        (void *)0xB6,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v1,
        (unsigned __int64)"LogEvent WRITE_SETTING_IN_ATOM_STOP",
        v2);
  }
}
