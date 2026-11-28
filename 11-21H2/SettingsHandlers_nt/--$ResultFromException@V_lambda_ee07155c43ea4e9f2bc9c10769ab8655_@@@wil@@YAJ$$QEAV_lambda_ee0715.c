/*
 * XREFs of ??$ResultFromException@V_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@wil@@YAJ$$QEAV_lambda_ee07155c43ea4e9f2bc9c10769ab8655_@@@Z @ 0x1800E41AC
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800E60FC (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_ee07155c43ea4e9f2bc9c10769ab8655_>(_QWORD **a1)
{
  _WORD *v1; // rdx
  char **v2; // rcx
  unsigned __int64 v3; // r8

  v1 = (_WORD *)*a1[1];
  v2 = (char **)(*a1 + 25);
  v3 = -1LL;
  do
    ++v3;
  while ( v1[v3] );
  std::wstring::assign(v2, v1, v3);
  return 0LL;
}
