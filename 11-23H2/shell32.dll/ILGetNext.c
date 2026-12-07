/*
 * XREFs of ILGetNext
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z
 *     ?BindToObject@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z
 * Callees:
 *     <none>
 */

LPITEMIDLIST __stdcall ILGetNext(LPCITEMIDLIST pidl)
{
  LPITEMIDLIST result; // rax

  result = 0LL;
  if ( pidl )
  {
    if ( pidl->mkid.cb )
    {
      return (LPITEMIDLIST)((char *)pidl + pidl->mkid.cb);
    }
  }
  return result;
}
