/*
 * XREFs of ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18006A440
 * Callers:
 *     <none>
 * Callees:
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x18005FA30 (-ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800CD944 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

int __fastcall ILCompareHiddenLibraryEnum(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  int result; // eax

  v4 = ILFindHiddenIDOn(a1, 3203334154LL);
  v5 = ILFindHiddenIDOn(a2, 3203334154LL);
  result = 0;
  if ( v4 )
  {
    if ( v5 )
    {
      return ILCompareHidden(a1, a2, 0xBEEF000A);
    }
    else if ( *(_DWORD *)(v4 + 8) || *(_DWORD *)(v4 + 12) != -1 )
    {
      return 1;
    }
  }
  else if ( v5 && (*(_DWORD *)(v5 + 8) || *(_DWORD *)(v5 + 12) != -1) )
  {
    return -1;
  }
  return result;
}
