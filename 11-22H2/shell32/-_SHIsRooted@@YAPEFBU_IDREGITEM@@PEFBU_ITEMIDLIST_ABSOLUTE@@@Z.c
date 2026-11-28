/*
 * XREFs of ?_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C0880
 * Callers:
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042C3C0 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042EE24 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18064D720 (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

const struct _IDREGITEM *__fastcall _SHIsRooted(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  int v1; // eax
  __int64 v2; // rcx
  __int64 v3; // rdx

  v1 = ILIsEmpty(a1);
  v3 = 0LL;
  if ( v1 || *(_WORD *)v2 <= 0x14u )
    return 0LL;
  if ( *(_BYTE *)(v2 + 2) == 30 )
    return (const struct _IDREGITEM *)v2;
  return (const struct _IDREGITEM *)v3;
}
