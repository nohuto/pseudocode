/*
 * XREFs of ??0RegistryBasedIdListAliasTranslator@@QEAA@XZ @ 0x180057AA4
 * Callers:
 *     ??$make_unique_failfast@VRegistryBasedIdListAliasTranslator@@$$V@wil@@YA?AV?$unique_ptr@VRegistryBasedIdListAliasTranslator@@U?$default_delete@VRegistryBasedIdListAliasTranslator@@@wistd@@@wistd@@XZ @ 0x180057A48 (--$make_unique_failfast@VRegistryBasedIdListAliasTranslator@@$$V@wil@@YA-AV-$unique_ptr@VRegistr.c)
 * Callees:
 *     ?AddItems@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x180057B08 (-AddItems@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006DB30 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

RegistryBasedIdListAliasTranslator *__fastcall RegistryBasedIdListAliasTranslator::RegistryBasedIdListAliasTranslator(
        RegistryBasedIdListAliasTranslator *this)
{
  __int64 v2; // rax
  const unsigned __int16 *v3; // r8
  const unsigned __int16 *v4; // r8

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
  *(_QWORD *)v2 = v2;
  *(_QWORD *)(v2 + 8) = v2;
  *(_QWORD *)(v2 + 16) = v2;
  *(_WORD *)(v2 + 24) = 257;
  *(_QWORD *)this = v2;
  RegistryBasedIdListAliasTranslator::AddItems(this, HKEY_LOCAL_MACHINE, v3);
  RegistryBasedIdListAliasTranslator::AddItems(this, HKEY_CURRENT_USER, v4);
  return this;
}
