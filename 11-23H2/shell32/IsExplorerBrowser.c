/*
 * XREFs of IsExplorerBrowser @ 0x1801A3B48
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073440 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x1801B3652 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 *     IsExplorerModeBrowser @ 0x1802A3D44 (IsExplorerModeBrowser.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsExplorerBrowser(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 104LL))(a1, 3LL, &v3) >= 0 )
    return v3 != 0;
  return v1;
}
