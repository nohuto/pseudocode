/*
 * XREFs of ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z
 * Callers:
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z
 *     ?CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToFolderIDListParentEx
 */

__int64 __fastcall CPL_AdjustPidlForCategoryView(
        const ITEMIDLIST *a1,
        char a2,
        int a3,
        struct _ITEMIDLIST_RELATIVE **a4)
{
  int Int32ArrayProperty; // edi
  struct IBindCtx *v9; // r8
  const struct _tagpropertykey *v10; // r8
  int v11; // edx
  unsigned int ppv; // [rsp+20h] [rbp-39h]
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-29h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-21h] BYREF
  struct _ITEMIDLIST_RELATIVE *v16; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-11h] BYREF
  int v18[12]; // [rsp+50h] [rbp-9h] BYREF

  if ( a4 )
  {
    *a4 = 0LL;
  }
  Int32ArrayProperty = SHBindToFolderIDListParentEx(
                         0LL,
                         a1,
                         0LL,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         (void **)&psf,
                         &ppidlLast);
  if ( Int32ArrayProperty >= 0 )
  {
    v17 = 0;
    _GetAttributesFromFolderAndIDList(psf, ppidlLast, v9, 671088640, &v17);
    if ( !v17 )
    {
      if ( a4 )
      {
        Int32ArrayProperty = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a1, a4);
      }
      goto LABEL_15;
    }
    v16 = 0LL;
    if ( a2 && a3 )
    {
      Int32ArrayProperty = GetInt32ArrayProperty(
                             (struct IShellFolder2 *)psf,
                             (const struct _ITEMID_CHILD *)ppidlLast,
                             v10,
                             v18,
                             ppv,
                             &v17);
      if ( Int32ArrayProperty < 0 )
      {
        goto LABEL_11;
      }
      v11 = v18[0];
    }
    else
    {
      v11 = a3;
    }
    Int32ArrayProperty = CreateFullPidlForApplet((__int64)psf, v11, ppidlLast, (LPITEMIDLIST *)&v16);
LABEL_11:
    if ( a4 )
    {
      *a4 = v16;
    }
LABEL_15:
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)Int32ArrayProperty;
}
