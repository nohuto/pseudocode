/*
 * XREFs of _lambda_517c424dcb7f303d1cc832cfff1b3d9f_::operator() @ 0x1801473E4
 * Callers:
 *     IsRunningOnLocalSystem @ 0x1801491C4 (IsRunningOnLocalSystem.c)
 * Callees:
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z @ 0x18007DB4C (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@Utoke.c)
 *     EqualSid @ 0x18009D490 (EqualSid.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x1800F69C0 (-reset@-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

bool lambda_517c424dcb7f303d1cc832cfff1b3d9f_::operator()()
{
  int token_information; // eax
  bool v2; // bl
  PSID *v3; // [rsp+20h] [rbp-20h] BYREF
  _DWORD pSid2[4]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v3 = 0LL;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>((void **)&v3, -6LL);
  if ( token_information >= 0 )
  {
    pSid2[0] = 257;
    pSid2[1] = 83886080;
    pSid2[2] = 18;
    v2 = EqualSid(*v3, pSid2);
    wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset((void **)&v3, 0LL);
    return v2;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x383,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)token_information);
    wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset((void **)&v3, 0LL);
    return 0;
  }
}
