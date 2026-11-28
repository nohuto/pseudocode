/*
 * XREFs of ?SupportsResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x180389C00
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x180389D04 (-_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z.c)
 */

__int64 __fastcall CSimpleItemResources::SupportsResource(
        CSimpleItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2)
{
  const struct SHELL_ITEM_RESOURCE *v2; // r8
  __int64 v3; // r9
  unsigned int v4; // ebx

  v4 = 0;
  if ( !IsEqualGUID(&a2->guidType, &IRT_DATA) && (*(_DWORD *)(v3 + 72) == -1 || !_IsZoneIdentifierResource(v2)) )
    return (unsigned int)-2147467259;
  return v4;
}
