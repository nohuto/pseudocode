/*
 * XREFs of SHFindComputer @ 0x1802A5670
 * Callers:
 *     SHFindFiles @ 0x1802A5760 (SHFindFiles.c)
 *     SHLaunchSearch @ 0x1802A6160 (SHLaunchSearch.c)
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1805D9810 (-DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 SHFindComputer()
{
  HRESULT v0; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  int v3; // [rsp+38h] [rbp-50h] BYREF
  __int128 v4; // [rsp+3Ch] [rbp-4Ch]
  __int128 v5; // [rsp+4Ch] [rbp-3Ch]
  __int128 v6; // [rsp+5Ch] [rbp-2Ch]
  int v7; // [rsp+6Ch] [rbp-1Ch]

  v0 = CoCreateInstance(
         &GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13,
         0LL,
         1u,
         &GUID_000214e4_0000_0000_c000_000000000046,
         &ppv);
  if ( v0 >= 0 )
  {
    v7 = 0;
    v3 = 56;
    v5 = 0LL;
    *(_QWORD *)((char *)&v5 + 4) = "{996E1EB1-B524-11d1-9120-00A0C98BA67D}";
    v6 = 0LL;
    DWORD1(v6) = 1;
    v4 = 0LL;
    v0 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 32LL))(ppv, &v3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v0 >= 0;
}
