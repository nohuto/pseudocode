/*
 * XREFs of _anonymous_namespace_::Remover::DeleteFileW
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     GetLastError_0
 *     SetFileAttributesW_0
 */

DWORD __fastcall anonymous_namespace_::Remover::DeleteFileW(
        unsigned int (__fastcall **a1)(const WCHAR *),
        const WCHAR *a2,
        _DWORD *a3)
{
  if ( ((*a3 & 1) == 0 || SetFileAttributesW_0(a2, *a3 & 0xFFFFFFFE)) && (*a1)(a2) )
  {
    return 0;
  }
  else
  {
    return GetLastError_0();
  }
}
