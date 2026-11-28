/*
 * XREFs of MapIDListToIconILIndex @ 0x1802A4270
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1803E14EC (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1803E2440 (-_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 * Callees:
 *     SHGetIconIndexFromPIDL @ 0x18004D994 (SHGetIconIndexFromPIDL.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall MapIDListToIconILIndex(IShellFolder *psfParent, const ITEMIDLIST *a2, unsigned int a3, int *a4)
{
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+38h] [rbp-40h] BYREF

  ((void (__fastcall *)(IShellFolder *, GUID *, __int64 *))psfParent->lpVtbl->QueryInterface)(
    psfParent,
    &GUID_000214e5_0000_0000_c000_000000000046,
    &v10);
  v8 = SHGetIconIndexFromPIDL(psfParent, v10, a2, a3, &v11);
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147483638 )
    *a4 = v11;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return v8;
}
