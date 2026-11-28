/*
 * XREFs of ?_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z @ 0x180026C90
 * Callers:
 *     ?InternalResumeRT@CGetIconTask@@UEAAJXZ @ 0x180026BB0 (-InternalResumeRT@CGetIconTask@@UEAAJXZ.c)
 *     SHMapIDListToSystemImageListIndex @ 0x1801A4D90 (SHMapIDListToSystemImageListIndex.c)
 * Callees:
 *     SHGetIconIndexFromPIDL @ 0x180026E34 (SHGetIconIndexFromPIDL.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _SHMapIDListToSystemImageListIndex(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        int *a4,
        int *a5)
{
  int v5; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v5 = (int)a5;
  ((void (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
    a1,
    &GUID_000214e5_0000_0000_c000_000000000046,
    &v9);
  if ( a5 )
    v5 = SHGetIconIndexFromPIDL(a1, a5);
  if ( a4 )
  {
    if ( v5 < 0 )
      *a4 = -1;
    else
      v5 = SHGetIconIndexFromPIDL(a1, a4);
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v5;
}
