/*
 * XREFs of ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802BE2A0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B6A34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800DADE4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeIDListArrayFull @ 0x18019FEAC (FreeIDListArrayFull.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801A1DC0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     SHCreateFileDataObject @ 0x180357000 (SHCreateFileDataObject.c)
 */

__int64 __fastcall CDefFolderMenu::SetSelection(CDefFolderMenu *this, struct IShellItemArray *a2)
{
  void *v4; // rcx
  int EstimatedCount; // ebx
  struct _ITEMIDLIST_RELATIVE **v6; // r14
  __int64 v7; // rdi
  IUnknown *punk; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-40h] BYREF

  EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v10);
  if ( EstimatedCount < 0 )
    return (unsigned int)EstimatedCount;
  if ( v10 <= 0x10 )
  {
    SafeRelease<IDataObject>((__int64 *)this + 10);
    EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, char *))a2->lpVtbl->BindToHandler)(
                       a2,
                       0LL,
                       &BHID_DataObject,
                       &GUID_0000010e_0000_0000_c000_000000000046,
                       (char *)this + 80);
LABEL_15:
    if ( EstimatedCount >= 0 )
      IUnknown_Set((IUnknown **)this + 11, (IUnknown *)a2);
    return (unsigned int)EstimatedCount;
  }
  punk = 0LL;
  if ( !is_mul_ok(0x10uLL, 8uLL) )
    return (unsigned int)-2147024362;
  EstimatedCount = CTCoAllocPolicy::Alloc(v4, 1, 0x80uLL, (void **)&punk);
  if ( EstimatedCount >= 0 )
  {
    v6 = (struct _ITEMIDLIST_RELATIVE **)punk;
    v7 = 0LL;
    while ( (unsigned int)v7 < 0x10 )
    {
      EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a2->lpVtbl->GetItemAt)(
                         a2,
                         (unsigned int)v7,
                         &punk);
      if ( EstimatedCount >= 0 )
      {
        EstimatedCount = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v6[v7]);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      v7 = (unsigned int)(v7 + 1);
      if ( EstimatedCount < 0 )
        goto LABEL_12;
    }
    SafeRelease<IDataObject>((__int64 *)this + 10);
    EstimatedCount = SHCreateFileDataObject(
                       (struct _ITEMIDLIST_ABSOLUTE *)&c_idlDesktop,
                       0x10u,
                       v6,
                       0LL,
                       (__int64)this + 80);
    *((_DWORD *)this + 24) = 1;
LABEL_12:
    FreeIDListArrayFull((LPVOID *)v6, 0x10u);
    goto LABEL_15;
  }
  return (unsigned int)EstimatedCount;
}
