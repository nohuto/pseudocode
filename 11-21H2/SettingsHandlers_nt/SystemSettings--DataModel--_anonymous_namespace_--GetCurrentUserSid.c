/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x180079550
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x180078C5C (SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004BB30 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18006BBE8 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 */

// Hidden C++ exception states: #wind=5
char **__fastcall SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid(char **a1)
{
  int token_information; // eax
  void *v3; // rbx
  const char *v4; // r9
  unsigned __int64 v5; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPWSTR StringSid; // [rsp+48h] [rbp+10h] BYREF
  void *Block; // [rsp+50h] [rbp+18h] BYREF

  Block = 0LL;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(&Block, -4LL);
  if ( token_information < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      6136LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)token_information,
      8);
  StringSid = 0LL;
  v3 = Block;
  if ( !ConvertSidToStringSidW(*(PSID *)Block, &StringSid) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x581,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v4);
  a1[2] = 0LL;
  a1[3] = (char *)7;
  *(_WORD *)a1 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( StringSid[v5] );
  std::wstring::assign(a1, StringSid, v5);
  if ( StringSid )
    LocalFree(StringSid);
  operator delete(v3);
  return a1;
}
