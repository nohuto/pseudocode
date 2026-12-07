/*
 * XREFs of FilterOnAttributes
 * Callers:
 *     ?_EnumerateFromItemStore@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAUIItemStore@@PEAH@Z
 *     ?_FilterItem@@YA?AW4ITEM_FLAGS@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIQueryContinue@@HK@Z
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall FilterOnAttributes(int a1, char a2, int a3)
{
  unsigned int v3; // r9d
  bool v4; // zf

  v3 = 0;
  if ( (a1 & 0x20000000) != 0 )
  {
    if ( !a3 && (a1 & 0x400000) != 0 )
    {
      return 0LL;
    }
    v4 = (a2 & 0x20) == 0;
  }
  else
  {
    v4 = (a2 & 0x40) == 0;
  }
  if ( !v4 )
  {
    LOBYTE(v3) = (a1 & 0x80000) == 0 || a2 < 0;
    return v3;
  }
  return 0LL;
}
