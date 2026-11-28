/*
 * XREFs of ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x1803B0B04
 * Callers:
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z @ 0x1801204A4 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z.c)
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ @ 0x180518CC4 (-AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1800269CC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x1801B5860 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     ?CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803B21B4 (-CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIS.c)
 */

__int64 __fastcall CPL_AdjustPidlForCategoryView(
        const ITEMIDLIST *a1,
        char a2,
        unsigned int a3,
        struct _ITEMIDLIST_RELATIVE **a4)
{
  int Int32ArrayProperty; // edi
  struct IBindCtx *v9; // r8
  const struct _tagpropertykey *v10; // r8
  __int64 v11; // rdx
  unsigned int ppv; // [rsp+20h] [rbp-39h]
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-29h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-21h] BYREF
  struct _ITEMIDLIST_RELATIVE *v16; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-11h] BYREF
  int v18[12]; // [rsp+50h] [rbp-9h] BYREF

  if ( a4 )
    *a4 = 0LL;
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
    _GetAttributesFromFolderAndIDList(psf, (const struct _ITEMIDLIST_RELATIVE *)ppidlLast, v9, 671088640, &v17);
    if ( !v17 )
    {
      if ( a4 )
        Int32ArrayProperty = SHILClone((const struct _ITEMIDLIST_RELATIVE *)a1, a4);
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
        goto LABEL_11;
      v11 = (unsigned int)v18[0];
    }
    else
    {
      v11 = a3;
    }
    Int32ArrayProperty = CreateFullPidlForApplet(psf, v11, ppidlLast, &v16);
LABEL_11:
    if ( a4 )
      *a4 = v16;
LABEL_15:
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)Int32ArrayProperty;
}
