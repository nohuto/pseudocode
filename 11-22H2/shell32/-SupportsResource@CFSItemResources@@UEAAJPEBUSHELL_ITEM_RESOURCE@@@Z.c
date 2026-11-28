/*
 * XREFs of ?SupportsResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@@Z @ 0x18054E580
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CFSItemResources::SupportsResource(CFSItemResources *this, const struct SHELL_ITEM_RESOURCE *a2)
{
  const struct SHELL_ITEM_RESOURCE *v2; // r10
  const GUID **v3; // r8
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax

  v2 = a2;
  v3 = (const GUID **)&off_1806FCC50;
  while ( 1 )
  {
    if ( IsEqualGUID(&v2->guidType, *v3) )
    {
      if ( (*(_DWORD *)(v4 + 12) & *(_DWORD *)(v5 + 56)) == 0 )
      {
        v6 = *(_DWORD *)(v4 + 8);
        if ( !v6 || (v6 & *(_DWORD *)(v5 + 40)) != 0 )
          break;
      }
    }
    v3 = (const GUID **)(v4 + 24);
    if ( v3 == (const GUID **)&CFSItemResourcesEnum::`vftable' )
      return 2147942450LL;
  }
  return 0LL;
}
