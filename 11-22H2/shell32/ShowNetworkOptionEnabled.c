/*
 * XREFs of ShowNetworkOptionEnabled @ 0x1802C3040
 * Callers:
 *     <none>
 * Callees:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x1802C2AD0 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 */

_BOOL8 ShowNetworkOptionEnabled()
{
  return NamespaceRestrictionOptionEnabled(L"AllowOptionToShowNetwork");
}
