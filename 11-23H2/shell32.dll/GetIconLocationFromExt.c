/*
 * XREFs of GetIconLocationFromExt
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetIconLocationFromExt(_WORD *a1, WCHAR *a2, __int64 a3, int *a4)
{
  int v7; // esi
  _DWORD *v8; // rax
  _DWORD *v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+38h] [rbp-40h] BYREF

  if ( !a1 || !*a1 || !a2 )
  {
    return 2147942487LL;
  }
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
      {
        *a4 = PathParseIconLocationW(a2);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
