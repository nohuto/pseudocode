/*
 * XREFs of ShowThisPCOptionEnabled @ 0x1802C3070
 * Callers:
 *     <none>
 * Callees:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x1802C2AD0 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 */

_BOOL8 ShowThisPCOptionEnabled()
{
  return NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC");
}
