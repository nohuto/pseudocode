/*
 * XREFs of ?SHGetOriginalItemFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHGetOriginalItemFromBindCtx(
        struct IBindCtx *a1,
        struct _ITEMIDLIST_ABSOLUTE **a2,
        struct IShellFolder **a3,
        struct _ITEMID_CHILD **a4)
{
  int ObjectFromBindCtx; // ebx
  void *v7; // [rsp+30h] [rbp-18h] BYREF

  if ( a4 )
  {
    *a4 = 0LL;
  }
  ObjectFromBindCtx = GetObjectFromBindCtx(a1, L"ParseOriginalItem", &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v7);
  if ( ObjectFromBindCtx >= 0 )
  {
    ObjectFromBindCtx = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, struct _ITEMID_CHILD **))(*(_QWORD *)v7 + 32LL))(
                          v7,
                          0LL,
                          0LL,
                          a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)ObjectFromBindCtx;
}
