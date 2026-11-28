/*
 * XREFs of _anonymous_namespace_::Remover::DeleteFileW @ 0x18012DB18
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x18012DDE0 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     SetFileAttributesW @ 0x1800746B0 (SetFileAttributesW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

DWORD __fastcall anonymous_namespace_::Remover::DeleteFileW(
        unsigned int (__fastcall **a1)(const WCHAR *),
        const WCHAR *a2,
        _DWORD *a3)
{
  if ( ((*a3 & 1) == 0 || SetFileAttributesW(a2, *a3 & 0xFFFFFFFE)) && (*a1)(a2) )
    return 0;
  else
    return GetLastError();
}
