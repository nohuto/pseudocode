/*
 * XREFs of ?_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z
 * Callers:
 *     ?InternalResumeRT@CGetIconTask@@UEAAJXZ
 *     SHMapIDListToSystemImageListIndex
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetIconIndexFromPIDL
 */

__int64 __fastcall _SHMapIDListToSystemImageListIndex(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        unsigned int a3,
        int *a4,
        int *a5)
{
  int v5; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v5 = (int)a5;
  ((void (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
    a1,
    &GUID_000214e5_0000_0000_c000_000000000046,
    &v11);
  if ( a5 )
  {
    v5 = SHGetIconIndexFromPIDL(a1, v11, a2, a3 | 1, a5);
  }
  if ( a4 )
  {
    if ( v5 < 0 )
    {
      *a4 = -1;
    }
    else
    {
      v5 = SHGetIconIndexFromPIDL(a1, v11, a2, a3, a4);
    }
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v5;
}
