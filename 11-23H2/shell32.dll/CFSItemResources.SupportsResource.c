/*
 * XREFs of ?SupportsResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall CFSItemResources::SupportsResource(CFSItemResources *this, struct SHELL_ITEM_RESOURCE *a2)
{
  struct SHELL_ITEM_RESOURCE *v2; // r10
  void **v3; // r8
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax

  v2 = a2;
  v3 = (void **)&off_1806FCD80;
  while ( 1 )
  {
    if ( IsEqualGUID(v2, *v3) && (*(_DWORD *)(v4 + 12) & *(_DWORD *)(v5 + 56)) == 0 )
    {
      v6 = *(_DWORD *)(v4 + 8);
      if ( !v6 || (v6 & *(_DWORD *)(v5 + 40)) != 0 )
      {
        break;
      }
    }
    v3 = (void **)(v4 + 24);
    if ( v3 == &CFSItemResourcesEnum::`vftable' )
    {
      return 2147942450LL;
    }
  }
  return 0LL;
}
