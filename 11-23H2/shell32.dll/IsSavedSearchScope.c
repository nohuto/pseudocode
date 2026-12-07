/*
 * XREFs of ?IsSavedSearchScope@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 */

__int64 __fastcall IsSavedSearchScope(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  unsigned int v1; // ebx
  const ITEMIDLIST *v2; // rcx
  struct ICompositionProcessor *v3; // rdx
  int v4; // eax
  int v5; // ecx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  v7 = 0;
  if ( a1
    && !(unsigned int)ILIsEmpty(a1)
    && SHCreateItemFromIDList(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v4 = IsAutoList((struct IShellItem *)ppv, v3, &v7);
    v5 = v7;
    if ( v4 < 0 )
    {
      v5 = 0;
    }
    v1 = v5;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
