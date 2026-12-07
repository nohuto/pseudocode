/*
 * XREFs of ?SupportsResource@CSimpleItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsZoneIdentifierResource@@YA_NPEBUSHELL_ITEM_RESOURCE@@@Z
 *     IsEqualGUID
 */

__int64 __fastcall CSimpleItemResources::SupportsResource(CSimpleItemResources *this, struct SHELL_ITEM_RESOURCE *a2)
{
  struct SHELL_ITEM_RESOURCE *v2; // r8
  __int64 v3; // r9
  unsigned int v4; // ebx

  v4 = 0;
  if ( !IsEqualGUID(a2, &IRT_DATA) && (*(_DWORD *)(v3 + 72) == -1 || !_IsZoneIdentifierResource(v2)) )
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
