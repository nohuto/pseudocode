/*
 * XREFs of ?DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z
 * Callers:
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z
 */

__int64 __fastcall DVCompareFolderness(IShellFolder *psf, const ITEMIDLIST *a2, struct IBindCtx *a3)
{
  bool v5; // zf
  BOOL v6; // ebx
  struct IBindCtx *v7; // r8
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  _GetAttributesFromFolderAndIDList(psf, a2, a3, 541065216, &v10);
  v5 = v10 == 0x20000000;
  v10 = 0;
  v6 = v5;
  _GetAttributesFromFolderAndIDList(psf, (const ITEMIDLIST *)a3, v7, 541065216, &v10);
  if ( v6 )
  {
    return (unsigned int)((v10 == 0x20000000) - 1);
  }
  else
  {
    return v10 == 0x20000000;
  }
}
