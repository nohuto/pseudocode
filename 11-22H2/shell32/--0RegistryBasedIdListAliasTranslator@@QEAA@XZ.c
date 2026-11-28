/*
 * XREFs of ??0RegistryBasedIdListAliasTranslator@@QEAA@XZ @ 0x1800C76C4
 * Callers:
 *     SHILAliasTranslate @ 0x1800C6AA0 (SHILAliasTranslate.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180085DAC (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?AddItems@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x1800C7728 (-AddItems@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z.c)
 */

RegistryBasedIdListAliasTranslator *__fastcall RegistryBasedIdListAliasTranslator::RegistryBasedIdListAliasTranslator(
        RegistryBasedIdListAliasTranslator *this)
{
  _QWORD *v2; // rax
  const unsigned __int16 *v3; // r8
  const unsigned __int16 *v4; // r8

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *(_QWORD *)this = v2;
  RegistryBasedIdListAliasTranslator::AddItems(this, HKEY_LOCAL_MACHINE, v3);
  RegistryBasedIdListAliasTranslator::AddItems(this, HKEY_CURRENT_USER, v4);
  return this;
}
