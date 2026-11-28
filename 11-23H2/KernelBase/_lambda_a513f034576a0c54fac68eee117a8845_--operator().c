/*
 * XREFs of _lambda_a513f034576a0c54fac68eee117a8845_::operator() @ 0x1800B6FA8
 * Callers:
 *     IsRunningOnLocalSystem @ 0x1800B8334 (IsRunningOnLocalSystem.c)
 * Callees:
 *     EqualSid @ 0x180008A50 (EqualSid.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x180026928 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

bool lambda_a513f034576a0c54fac68eee117a8845_::operator()()
{
  int token_information; // eax
  PVOID v2; // rbx
  bool v3; // di
  PVOID P; // [rsp+20h] [rbp-20h] BYREF
  _DWORD pSid2[4]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  P = 0LL;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(&P, -6LL);
  if ( token_information >= 0 )
  {
    v2 = P;
    pSid2[0] = 257;
    pSid2[1] = 83886080;
    pSid2[2] = 18;
    v3 = EqualSid(*(PSID *)P, pSid2);
    Common::GlobalHeap::Free(v2);
    return v3;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2D0,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)token_information);
    if ( P )
      Common::GlobalHeap::Free(P);
    return 0;
  }
}
