/*
 * XREFs of ?_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z
 * Callers:
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?SupportsResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z
 * Callees:
 *     IsEqualGUID
 */

char __fastcall _IsZoneIdentifierResource(struct SHELL_ITEM_RESOURCE *a1)
{
  __int64 v1; // r8
  char v2; // bl

  v2 = 0;
  if ( IsEqualGUID(a1, &IRT_ALTERNATE_DATA) )
  {
    return StrCmpNICW((LPCWSTR)(v1 + 16), L":Zone.Identifier:$DATA", 22) == 0;
  }
  return v2;
}
