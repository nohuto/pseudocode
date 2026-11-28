/*
 * XREFs of sub_180163658 @ 0x180163658
 * Callers:
 *     sub_180163920 @ 0x180163920 (sub_180163920.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     SetFileAttributesW @ 0x180078E60 (SetFileAttributesW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

DWORD __fastcall sub_180163658(unsigned int (__fastcall **a1)(const WCHAR *), const WCHAR *a2, _DWORD *a3)
{
  if ( ((*a3 & 1) == 0 || SetFileAttributesW(a2, *a3 & 0xFFFFFFFE)) && (*a1)(a2) )
    return 0;
  else
    return GetLastError();
}
