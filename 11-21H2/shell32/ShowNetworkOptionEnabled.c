/*
 * XREFs of ShowNetworkOptionEnabled @ 0x18027D220
 * Callers:
 *     <none>
 * Callees:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x180117E20 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 */

__int64 ShowNetworkOptionEnabled()
{
  return (unsigned __int8)NamespaceRestrictionOptionEnabled(L"AllowOptionToShowNetwork");
}
