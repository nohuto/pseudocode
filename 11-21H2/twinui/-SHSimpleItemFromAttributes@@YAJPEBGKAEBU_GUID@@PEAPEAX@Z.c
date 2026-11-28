/*
 * XREFs of ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180268950
 * Callers:
 *     ?PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x180268360 (-PopulateShellItem@CImmersiveOpenWithUI@@AEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z.c)
 *     ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1802FE74C (-_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEA.c)
 *     GetVersionDataFromVersionResource @ 0x18042C924 (GetVersionDataFromVersionResource.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18026B81C (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall SHSimpleItemFromAttributes(PCWSTR pszPath, DWORD a2, const struct _GUID *a3, void **a4)
{
  struct IBindCtx *v8; // rcx
  HRESULT v9; // ebx
  IBindCtx *pbc; // [rsp+20h] [rbp-298h] BYREF
  struct _WIN32_FIND_DATAW v12; // [rsp+30h] [rbp-288h] BYREF

  *a4 = 0LL;
  memset_0(&v12.ftCreationTime, 0, 0x24CuLL);
  v12.dwFileAttributes = a2;
  v9 = _CreateFileSysBindCtx(v8, &v12, &pbc);
  if ( v9 >= 0 )
  {
    v9 = SHCreateItemFromParsingName(pszPath, pbc, a3, a4);
    ((void (__fastcall *)(IBindCtx *))pbc->Release)(pbc);
  }
  return (unsigned int)v9;
}
