/*
 * XREFs of ?CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z
 * Callers:
 *     ?CompareIDsDirection@@YAHPEAUIShellFolder@@IPEFBU_ITEMIDLIST_RELATIVE@@1IH@Z
 *     ?CompareItems@@YAHPEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@@2@Z
 *     ?DVCompareAllFields@@YAHPEBUtagITEMKEY@@0_J@Z
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CompareIDsFallback(
        struct IShellFolder *a1,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(struct IShellFolder *))a1->lpVtbl->CompareIDs)(a1);
  if ( (int)result < 0 )
  {
    if ( (_WORD)a2 )
    {
      return ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))a1->lpVtbl->CompareIDs)(
               a1,
               a2 & 0xFFFF0000,
               a3,
               a4);
    }
  }
  return result;
}
