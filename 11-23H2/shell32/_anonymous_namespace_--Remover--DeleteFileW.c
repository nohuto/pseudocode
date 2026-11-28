/*
 * XREFs of _anonymous_namespace_::Remover::DeleteFileW @ 0x180687D10
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x180687DF0 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     GetLastError_0 @ 0x1800F08A5 (GetLastError_0.c)
 *     SetFileAttributesW_0 @ 0x1800F08CC (SetFileAttributesW_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

DWORD __fastcall anonymous_namespace_::Remover::DeleteFileW(
        unsigned int (__fastcall **a1)(const WCHAR *),
        const WCHAR *a2,
        _DWORD *a3)
{
  if ( ((*a3 & 1) == 0 || SetFileAttributesW_0(a2, *a3 & 0xFFFFFFFE)) && (*a1)(a2) )
    return 0;
  else
    return GetLastError_0();
}
