/*
 * XREFs of wil::details::ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___::_ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___ @ 0x1802E44E4
 * Callers:
 *     _lambda_a88e75b83792af2e6f860c1781048b08_::operator() @ 0x1802E45C8 (_lambda_a88e75b83792af2e6f860c1781048b08_--operator().c)
 *     __lambda_a88e75b83792af2e6f860c1781048b08_::operator()_::_1_::dtor$4 @ 0x1802E4ABF (__lambda_a88e75b83792af2e6f860c1781048b08_--operator()_--_1_--dtor$4.c)
 *     __lambda_a88e75b83792af2e6f860c1781048b08_::operator()_::_1_::dtor$5 @ 0x1802E4ACB (__lambda_a88e75b83792af2e6f860c1781048b08_--operator()_--_1_--dtor$5.c)
 *     __lambda_a88e75b83792af2e6f860c1781048b08_::operator()_::_1_::dtor$6 @ 0x1802E4AD7 (__lambda_a88e75b83792af2e6f860c1781048b08_--operator()_--_1_--dtor$6.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180222E90 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___::_ScopeExitFn__lambda_b333714b01c3b9242dccc87786a22ac0___(
        unsigned __int16 *a1)
{
  int v1; // edx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 2) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 2) = 0;
    if ( !UnregisterHotKey(0LL, v1) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x10C,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
  }
}
