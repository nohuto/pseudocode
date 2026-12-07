/*
 * XREFs of ?CanUseViewItemCollection@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z
 * Callees:
 *     ?SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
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
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF

  v4 = 0;
  if ( (int)SHBindToHandlerByIDList(a1, a2, a3, a4, &v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v7) >= 0 )
    {
      LOBYTE(v4) = IsEqualGUID(&TOPVIEWID_ByFolder, &v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
