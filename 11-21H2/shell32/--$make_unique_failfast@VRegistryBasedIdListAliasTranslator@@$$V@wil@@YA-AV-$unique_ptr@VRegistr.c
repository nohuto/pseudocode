/*
 * XREFs of ??$make_unique_failfast@VRegistryBasedIdListAliasTranslator@@$$V@wil@@YA?AV?$unique_ptr@VRegistryBasedIdListAliasTranslator@@U?$default_delete@VRegistryBasedIdListAliasTranslator@@@wistd@@@wistd@@XZ @ 0x180057A48
 * Callers:
 *     SHILAliasTranslate @ 0x18008B1E0 (SHILAliasTranslate.c)
 * Callees:
 *     ??0RegistryBasedIdListAliasTranslator@@QEAA@XZ @ 0x180057AA4 (--0RegistryBasedIdListAliasTranslator@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180319980 (-_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *wil::make_unique_failfast<RegistryBasedIdListAliasTranslator,>()
{
  RegistryBasedIdListAliasTranslator *v0; // rax
  void *v1; // rdx
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v0 = (RegistryBasedIdListAliasTranslator *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v0 )
    v0 = RegistryBasedIdListAliasTranslator::RegistryBasedIdListAliasTranslator(v0);
  if ( !v0 )
    wil::details::in1diag3::_FailFast_NullAlloc(retaddr, v1, v2, v3);
  qword_1807594C0 = (__int64)v0;
  return &qword_1807594C0;
}
