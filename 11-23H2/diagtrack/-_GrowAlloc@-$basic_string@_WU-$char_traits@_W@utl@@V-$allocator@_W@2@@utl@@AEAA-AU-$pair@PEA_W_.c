/*
 * XREFs of ?_GrowAlloc@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA?AU?$pair@PEA_W_K@2@_K@Z @ 0x1802BF8F0
 * Callers:
 *     ?append@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x1801466E0 (-append@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x1802BFAB4 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180168CA8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x1802BFB80 (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 */

_QWORD *__fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_GrowAlloc(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rdx
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  void *v8; // rax

  v4 = 2 * utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1) + 1;
  if ( v4 < v5 )
    v4 = v5;
  if ( v4 <= 0x3FFFFFFFFFFFFFF7LL )
  {
    v6 = v4 + 1;
    v7 = v6;
    if ( v6 > 0x7FFFFFFFFFFFFFFFLL )
    {
      v8 = 0LL;
      goto LABEL_10;
    }
LABEL_8:
    v8 = operator new(2 * v7, (const struct std::nothrow_t *)&std::nothrow);
LABEL_10:
    *a2 = v8;
    a2[1] = v6;
    return a2;
  }
  if ( v5 <= 0x3FFFFFFFFFFFFFF7LL )
  {
    v6 = 0x3FFFFFFFFFFFFFF8LL;
    v7 = 0x3FFFFFFFFFFFFFF8LL;
    goto LABEL_8;
  }
  *v3 = 0LL;
  v3[1] = 0LL;
  return a2;
}
