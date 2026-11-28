/*
 * XREFs of ?_ShouldRedirect@CLayoutFolder@@AEAAJAEBU_GUID@@PEAH@Z @ 0x1803F08D8
 * Callers:
 *     ?GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803ED620 (-GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x1803EF5D8 (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolder::_ShouldRedirect(CLayoutFolder *this, const struct _GUID *a2, int *a3)
{
  int v6; // eax
  int v7; // r9d
  unsigned int v8; // r10d

  v6 = CLayoutFolder::_EnsureOwnProperties(this);
  v7 = 0;
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( *((_BYTE *)this + 728) )
      LOBYTE(v7) = IsEqualGUID((const GUID *)((char *)this + 680), a2) == 0;
    *a3 = v7;
  }
  return v8;
}
