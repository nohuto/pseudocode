/*
 * XREFs of ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180230780
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAGPEAPEAUIBindCtx@@@Z @ 0x1801627EE (-GetRelativeNameAndParseBindCtxFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPE.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x18022EB00 (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z @ 0x180230970 (-SelectAndPositionItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@IPEAUtagPOINT@@@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180242E94 (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CDefView::SelectAndEditItem(CDefView *this, const struct _ITEMIDLIST_ABSOLUTE *a2, int a3)
{
  int v4; // ecx
  unsigned int v6; // r14d
  int ShouldReparentItem; // eax
  int RelativeNameAndParseBindCtxFromFolder; // ebx
  int v9; // eax
  ITEMIDLIST *v10; // rcx
  const struct _ITEMID_CHILD *ID; // rax
  unsigned int v12; // eax
  unsigned int *ppv; // [rsp+20h] [rbp-50h]
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  struct IBindCtx *v17; // [rsp+50h] [rbp-20h] BYREF
  struct IShellFolder *v18; // [rsp+58h] [rbp-18h] BYREF

  v4 = *((_DWORD *)this + 162);
  v6 = 141;
  if ( (a3 & 1) != 0 )
  {
    v6 = 143;
    v4 |= 0x80000u;
  }
  *((_BYTE *)this + 1288) = (a3 & 2) != 0;
  *((_DWORD *)this + 162) = v4 ^ (v4 ^ (a3 << 28)) & 0x40000000;
  ShouldReparentItem = CDefView::_ShouldReparentItem((CDefView *)((char *)this - 160), a2);
  RelativeNameAndParseBindCtxFromFolder = ShouldReparentItem;
  if ( ShouldReparentItem )
  {
    if ( ShouldReparentItem == 1 )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID((LPCITEMIDLIST)a2);
      v12 = CDefView::SelectAndPositionItem((CDefView *)((char *)this - 160), ID, v6, 0LL);
      *((_DWORD *)this + 162) &= ~0x80000u;
      return v12;
    }
    else if ( ShouldReparentItem == -2147467259 && *((_BYTE *)this + 1288) && a2 )
    {
      STORAGE_SHAddToRecentDocsEx(1LL, a2);
      *((_BYTE *)this + 1288) = 0;
    }
  }
  else
  {
    RelativeNameAndParseBindCtxFromFolder = SHBindToFolderIDListParentEx(
                                              0LL,
                                              (LPCITEMIDLIST)a2,
                                              0LL,
                                              &GUID_000214e6_0000_0000_c000_000000000046,
                                              (void **)&v18,
                                              &ppidlLast);
    if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
    {
      RelativeNameAndParseBindCtxFromFolder = GetRelativeNameAndParseBindCtxFromFolder(
                                                v18,
                                                ppidlLast,
                                                (char **)&pv,
                                                &v17);
      if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
      {
        RelativeNameAndParseBindCtxFromFolder = ParseDisplayNameChild(
                                                  *((struct IShellFolder **)this + 48),
                                                  0LL,
                                                  v17,
                                                  (const unsigned __int16 *)pv,
                                                  ppv,
                                                  (struct _ITEMID_CHILD **)&ppidlLast);
        if ( RelativeNameAndParseBindCtxFromFolder >= 0 )
        {
          v9 = CDefView::SelectAndPositionItem(
                 (CDefView *)((char *)this - 160),
                 (const struct _ITEMID_CHILD *)ppidlLast,
                 v6,
                 0LL);
          v10 = (ITEMIDLIST *)ppidlLast;
          RelativeNameAndParseBindCtxFromFolder = v9;
          *((_DWORD *)this + 162) &= ~0x80000u;
          CoTaskMemFree(v10);
        }
        CoTaskMemFree(pv);
        ((void (__fastcall *)(struct IBindCtx *))v17->lpVtbl->Release)(v17);
      }
      ((void (__fastcall *)(struct IShellFolder *))v18->lpVtbl->Release)(v18);
    }
  }
  return (unsigned int)RelativeNameAndParseBindCtxFromFolder;
}
