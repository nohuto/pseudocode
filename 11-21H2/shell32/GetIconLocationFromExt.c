/*
 * XREFs of GetIconLocationFromExt @ 0x1802604A8
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x18050E2F0 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIconLocationFromExt(_WORD *a1, WCHAR *a2, __int64 a3, int *a4)
{
  int v7; // esi
  _DWORD *v8; // rax
  _DWORD *v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+38h] [rbp-40h] BYREF

  if ( !a1 || !*a1 || !a2 )
    return 2147942487LL;
  *a2 = 0;
  v7 = -2147024882;
  v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = &CFTAssocStore::`vftable';
    v8[2] = 1;
    v7 = ((__int64 (__fastcall *)(_DWORD *, _WORD *, __int64, __int64 *))*(&CFTAssocStore::`vftable' + 4))(
           v8,
           a1,
           1LL,
           &v11);
    if ( v7 >= 0 )
    {
      v12 = 260;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, int *))(*(_QWORD *)v11 + 48LL))(v11, 256LL, a2, &v12);
      if ( v7 >= 0 )
        *a4 = PathParseIconLocationW(a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
