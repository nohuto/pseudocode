/*
 * XREFs of ShowThisPCOptionEnabled @ 0x18027D250
 * Callers:
 *     <none>
 * Callees:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x180117E20 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 */

__int64 ShowThisPCOptionEnabled()
{
  return (unsigned __int8)NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC");
}
