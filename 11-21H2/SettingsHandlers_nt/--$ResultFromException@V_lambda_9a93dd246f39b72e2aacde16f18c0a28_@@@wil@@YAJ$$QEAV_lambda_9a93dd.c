/*
 * XREFs of ??$ResultFromException@V_lambda_9a93dd246f39b72e2aacde16f18c0a28_@@@wil@@YAJ$$QEAV_lambda_9a93dd246f39b72e2aacde16f18c0a28_@@@Z @ 0x1800E416C
 * Callers:
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV?$shared_ptr@VCKeyboardLayoutData@@@std@@@Z @ 0x1800E64F4 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@QEAAJPEBGPEAV-$share.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_9a93dd246f39b72e2aacde16f18c0a28_>(_QWORD *a1)
{
  void **v1; // rax
  _WORD *v2; // rdx
  char **v3; // rcx
  unsigned __int64 v4; // r8
  wil *v5; // rcx
  __int64 result; // rax

  v1 = (void **)a1[1];
  v2 = *v1;
  v3 = (char **)(*a1 + 200LL);
  v4 = -1LL;
  do
    ++v4;
  while ( v2[v4] );
  try
  {
    std::wstring::assign(v3, v2, v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v5);
  }
  return result;
}
