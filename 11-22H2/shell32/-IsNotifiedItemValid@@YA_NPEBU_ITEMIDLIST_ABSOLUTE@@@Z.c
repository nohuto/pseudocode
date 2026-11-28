/*
 * XREFs of ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18064CC00
 * Callers:
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18064D344 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180076BA0 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall IsNotifiedItemValid(const struct _ITEMIDLIST_RELATIVE *pidl, __int64 a2, struct IBindCtx *a3)
{
  char v4; // bl
  int AttributesFromFolderAndIDList; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  AttributesFromFolderAndIDList = _GetAttributesFromFolderAndIDList(0LL, pidl, a3, 0x1000000, &v8);
  if ( AttributesFromFolderAndIDList >= 0 )
    return 1;
  if ( AttributesFromFolderAndIDList != -2147467263 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x140,
      (int)"shell\\lib\\cnotifywndproc.cpp",
      (const char *)(unsigned int)AttributesFromFolderAndIDList);
    return v4;
  }
  v8 = 0x8000;
  if ( (int)SHGetNameAndFlagsW((LPCITEMIDLIST)pidl, 0, 0LL, 0, &v8) >= 0 && (v8 & 0x8000) == 0 )
    return 1;
  return v4;
}
