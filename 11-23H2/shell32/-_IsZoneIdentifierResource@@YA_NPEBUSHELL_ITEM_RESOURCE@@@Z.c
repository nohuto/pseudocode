/*
 * XREFs of ?_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x180389D04
 * Callers:
 *     ?SupportsResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x180389C00 (-SupportsResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180389D50 (-_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

bool __fastcall _IsZoneIdentifierResource(const struct SHELL_ITEM_RESOURCE *a1)
{
  __int64 v1; // r8
  char v2; // bl

  v2 = 0;
  if ( IsEqualGUID(&a1->guidType, &IRT_ALTERNATE_DATA) )
    return StrCmpNICW((LPCWSTR)(v1 + 16), L":Zone.Identifier:$DATA", 22) == 0;
  return v2;
}
