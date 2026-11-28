/*
 * XREFs of ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x1804E7D44
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x1804E7E7C (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 * Callees:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180086470 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x1800ADD0C (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180120F6C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@details@w.c)
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x1804E81EC (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 */

__int64 __fastcall CRegistryVerbArray::AddKeys(int **this, HKEY a2, char *a3)
{
  int v6; // ebx
  int v7; // edi
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetImpl'::`2'::impl,
    1u);
  CRegistryVerbArray::AddStateRepoVerbs((CRegistryVerbArray *)this);
  v6 = 0;
  if ( *this )
    v7 = **this;
  else
    v7 = 0;
  if ( !RegOpenKeyExW(a2, L"Shell", 0, 0x20019u, &hKey) )
  {
    CRegistryVerbArray::_AddOrderedKeys((CRegistryVerbArray *)this, hKey, a2, a3);
    CRegistryVerbArray::_AddEnumKeys((CRegistryVerbArray *)this, hKey, a2);
    RegCloseKey(hKey);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialContextMenuOrdering>::GetImpl'::`2'::impl,
    1u);
  if ( *this )
    v6 = **this;
  return (unsigned int)(v6 - v7);
}
