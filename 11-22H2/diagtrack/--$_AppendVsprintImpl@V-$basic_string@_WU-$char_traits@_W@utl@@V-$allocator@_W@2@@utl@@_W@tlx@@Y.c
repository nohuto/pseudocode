/*
 * XREFs of ??$_AppendVsprintImpl@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_W@tlx@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WPEAD@Z @ 0x1802C0858
 * Callers:
 *     ??$assign_sprintf@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@tlx@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WZZ @ 0x1802C0950 (--$assign_sprintf@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@tlx@@YAJAEAV-$basic_string@_WU-$ch.c)
 * Callees:
 *     _vsnwprintf_s @ 0x180169AF0 (_vsnwprintf_s.c)
 *     _vscwprintf @ 0x180169C2C (_vscwprintf.c)
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x1802C0E20 (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_K@Z @ 0x1802C0F18 (-reserve@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_N_K@Z.c)
 */

__int64 __fastcall tlx::_AppendVsprintImpl<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t>(
        _QWORD *a1,
        const wchar_t *a2,
        va_list a3)
{
  int v6; // eax
  unsigned int v7; // edx
  wchar_t *v8; // r14
  unsigned __int64 v9; // rdi
  __int64 v10; // r15
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r8
  _WORD *v16; // rcx

  v6 = vscwprintf(a2, a3);
  if ( v6 >= 0 )
  {
    if ( v6 <= 0 )
    {
      return 0;
    }
    else
    {
      v8 = 0LL;
      v9 = (__int64)(a1[1] - *a1) >> 1;
      v10 = v6;
      if ( v9 < v6 + v9 )
      {
        v11 = utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1);
        if ( v11 >= v12
          || (unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::reserve(
                                v13,
                                v12) )
        {
          v8 = (wchar_t *)(*a1 + 2 * v9);
        }
      }
      vsnwprintf_s(v8, v10 + 1, 0xFFFFFFFFFFFFFFFFuLL, a2, a3);
      v14 = utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1);
      if ( v15 > v14 )
        __int2c();
      v16 = (_WORD *)(*a1 + 2 * v15);
      a1[1] = v16;
      *v16 = 0;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v7;
}
