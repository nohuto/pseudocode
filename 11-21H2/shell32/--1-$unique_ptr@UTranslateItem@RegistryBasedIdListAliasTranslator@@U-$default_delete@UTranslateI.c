/*
 * XREFs of ??1?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@std@@QEAA@XZ @ 0x180319174
 * Callers:
 *     _RegistryBasedIdListAliasTranslator::TryAddItem_::_1_::dtor$4 @ 0x180319941 (_RegistryBasedIdListAliasTranslator--TryAddItem_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1TranslateItem@RegistryBasedIdListAliasTranslator@@QEAA@XZ @ 0x1803191A4 (--1TranslateItem@RegistryBasedIdListAliasTranslator@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>::~unique_ptr<RegistryBasedIdListAliasTranslator::TranslateItem>(
        RegistryBasedIdListAliasTranslator::TranslateItem **a1)
{
  RegistryBasedIdListAliasTranslator::TranslateItem *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    RegistryBasedIdListAliasTranslator::TranslateItem::~TranslateItem(*a1);
    operator delete(v1);
  }
}
