/*
 * XREFs of ?CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18040AD7C
 * Callers:
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18002B7B0 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x180330CB0 (-SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 */

__int64 __fastcall CanUseViewItemCollection(
        const ITEMIDLIST *a1,
        struct IBindCtx *a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  unsigned int v4; // ebx
  void *v6; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+38h] [rbp-30h] BYREF
  GUID rguid2; // [rsp+48h] [rbp-20h] BYREF

  v4 = 0;
  if ( (int)SHBindToHandlerByIDList(a1, a2, a3, a4, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v7) >= 0 )
      LOBYTE(v4) = IsEqualGUID(&TOPVIEWID_ByFolder, &rguid2) != 0;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
