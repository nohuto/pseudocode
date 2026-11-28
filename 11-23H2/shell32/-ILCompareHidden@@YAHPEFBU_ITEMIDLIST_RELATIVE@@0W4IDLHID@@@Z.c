/*
 * XREFs of ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x180061040
 * Callers:
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18006B040 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18006B210 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 * Callees:
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800CD6C4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     memcmp_0 @ 0x1801690AC (memcmp_0.c)
 */

int __fastcall ILCompareHidden(__int64 a1, __int64 a2, unsigned int a3)
{
  _WORD *v5; // rsi
  _WORD *v6; // rdx
  int result; // eax

  v5 = (_WORD *)ILFindHiddenIDOn(a1, a3);
  v6 = (_WORD *)ILFindHiddenIDOn(a2, a3);
  result = 0;
  if ( !v5 )
  {
    if ( !v6 )
      return result;
    return -1;
  }
  if ( !v6 )
    return 1;
  if ( *v5 < *v6 )
    return -1;
  if ( *v5 <= *v6 )
    return memcmp_0(v5, v6, (unsigned __int16)*v5 - 2LL);
  else
    return 1;
}
