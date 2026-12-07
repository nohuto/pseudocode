/*
 * XREFs of ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 */

int __fastcall ILCompareHiddenLibraryEnum(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v4; // rbx
  unsigned __int16 *v5; // r9
  int result; // eax

  v4 = ILFindHiddenIDOn(a1, -1091633142);
  v5 = ILFindHiddenIDOn(a2, -1091633142);
  result = 0;
  if ( v4 )
  {
    if ( v5 )
    {
      return ILCompareHidden(a1, a2, -1091633142);
    }
    else if ( *((_DWORD *)v4 + 2) || *((_DWORD *)v4 + 3) != -1 )
    {
      return 1;
    }
  }
  else if ( v5 && (*((_DWORD *)v5 + 2) || *((_DWORD *)v5 + 3) != -1) )
  {
    return -1;
  }
  return result;
}
