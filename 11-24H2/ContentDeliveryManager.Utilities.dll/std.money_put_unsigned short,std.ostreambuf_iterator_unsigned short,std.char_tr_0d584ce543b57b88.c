/*
 * XREFs of ?do_put@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@GAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z
 *     ??3@YAXPEAX@Z_0
 *     ?_Putmfld@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@G1V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall std::money_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        char a4,
        __int64 a5,
        unsigned __int16 a6,
        _QWORD *a7)
{
  _QWORD *v10; // rdi
  __int64 v11; // rbx
  const struct std::locale::facet *v12; // rsi
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  char v14; // si
  __int64 v15; // rdx
  unsigned __int64 v16; // r11
  _WORD *v17; // rcx
  unsigned __int64 i; // r8
  _QWORD *v19; // rcx
  wchar_t *v20; // rax
  __int16 v21; // r10
  wchar_t v22; // cx
  unsigned __int16 v23; // bx
  __int128 v26; // [rsp+68h] [rbp-71h] BYREF
  void *v27[5]; // [rsp+78h] [rbp-61h] BYREF
  void *v28[2]; // [rsp+A0h] [rbp-39h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-29h]
  unsigned __int64 v30; // [rsp+B8h] [rbp-21h]
  wchar_t v31[12]; // [rsp+C0h] [rbp-19h] BYREF

  v27[4] = (void *)-2LL;
  v10 = a7;
  v11 = **(_QWORD **)(a5 + 64);
  *(_QWORD *)&v26 = v11;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  v12 = std::use_facet<std::ctype<unsigned short>>((std::locale *)&v26);
  if ( v11 )
  {
    v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    v11 = 0LL;
    if ( v13 )
    {
      (**v13)(v13, 1LL);
    }
  }
  (*(void (__fastcall **)(const struct std::locale::facet *, const char *, char *, wchar_t *))(*(_QWORD *)v12 + 88LL))(
    v12,
    "0123456789-",
    "",
    v31);
  v14 = v11;
  v15 = v11;
  v16 = a7[2];
  if ( v16 )
  {
    v17 = a7[3] < 8uLL ? a7 : (_WORD *)*a7;
    if ( *v17 == v31[10] )
    {
      v14 = 1;
      v15 = 1LL;
    }
  }
  for ( i = v15; i < v16; ++i )
  {
    if ( a7[3] < 8uLL )
    {
      v19 = a7;
    }
    else
    {
      v19 = (_QWORD *)*a7;
    }
    v20 = v31;
    if ( v31[0] )
    {
      v21 = *((_WORD *)v19 + i);
      v22 = v31[0];
      do
      {
        if ( v22 == v21 )
        {
          break;
        }
        v22 = *++v20;
      }
      while ( *v20 );
    }
    if ( (unsigned __int64)(v20 - v31) >= 0xA )
    {
      break;
    }
  }
  if ( a7[3] >= 8uLL )
  {
    v10 = (_QWORD *)*a7;
  }
  v30 = 7LL;
  v29 = v11;
  LOWORD(v28[0]) = v11;
  std::wstring::assign((__int64)v28, (_BYTE *)v10 + 2 * v15, i - v15);
  if ( v29 == v11 )
  {
    std::wstring::append(v28, 1uLL, v31[0]);
  }
  v23 = v31[0];
  v27[3] = (void *)7;
  v27[2] = 0LL;
  LOWORD(v27[0]) = 0;
  std::wstring::assign(v27, v28, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v26 = *a3;
  std::money_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Putmfld(
    a1,
    a2,
    &v26,
    a4,
    a5,
    a6,
    v14,
    v27,
    v23);
  if ( v30 >= 8 )
  {
    operator delete((__int64)v28[0]);
  }
  return a2;
}
