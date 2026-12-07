/*
 * XREFs of ??1?$unique_ptr@UTranslateItem@RegistryBasedIdListAliasTranslator@@U?$default_delete@UTranslateItem@RegistryBasedIdListAliasTranslator@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _RegistryBasedIdListAliasTranslator::TryAddItem_::_1_::dtor$4
 * Callees:
 *     ??1TranslateItem@RegistryBasedIdListAliasTranslator@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
