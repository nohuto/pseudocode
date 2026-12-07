/*
 * XREFs of ?do_put@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@GO@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z
 *     ??3@YAXPEAX@Z_0
 *     ?_Putmfld@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@G1V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     sprintf_s_0
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall std::money_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        char a4,
        __int64 a5,
        unsigned __int16 a6,
        double a7)
{
  double v9; // xmm3_8
  size_t i; // r14
  int v11; // eax
  size_t v12; // r12
  __int64 v13; // rbx
  __int64 v14; // rdx
  const struct std::locale::facet *v15; // rdi
  void (__fastcall ***v16)(_QWORD, __int64); // r8
  void (__fastcall ***v17)(_QWORD, __int64); // rax
  wchar_t v18; // di
  void **v19; // r9
  _QWORD v22[3]; // [rsp+60h] [rbp-89h] BYREF
  __int64 v23; // [rsp+78h] [rbp-71h]
  void *v24[5]; // [rsp+80h] [rbp-69h] BYREF
  void *v25[3]; // [rsp+A8h] [rbp-41h] BYREF
  unsigned __int64 v26; // [rsp+C0h] [rbp-29h]
  char Buffer[40]; // [rsp+C8h] [rbp-21h] BYREF

  v24[4] = (void *)-2LL;
  v23 = a1;
  v9 = a7;
  if ( a7 < 0.0 )
  {
    *(_QWORD *)&v9 = *(_QWORD *)&a7 ^ _xmm;
  }
  for ( i = 0LL; v9 >= 1.0e35 && i < 0x1388; i += 10LL )
  {
    v9 = v9 / 1.0e10;
  }
  v11 = sprintf_s_0(Buffer, 0x28uLL, "%.0Lf", v9);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = **(_QWORD **)(a5 + 64);
    v22[1] = v13;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v15 = std::use_facet<std::ctype<unsigned short>>((std::locale *)&v22[1]);
    v22[1] = v15;
    if ( v13 )
    {
      v17 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v16 = v17;
      if ( v17 )
      {
        (**v17)(v17, 1LL);
      }
    }
    LOBYTE(v14) = 48;
    v18 = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64, void (__fastcall ***)(_QWORD, __int64)))(*(_QWORD *)v15 + 96LL))(
            v15,
            v14,
            v16);
    v26 = 7LL;
    v25[2] = 0LL;
    LOWORD(v25[0]) = 0;
    std::wstring::assign(v25, v12, 0);
    v19 = v25;
    if ( v26 >= 8 )
    {
      v19 = (void **)v25[0];
    }
    (*(void (__fastcall **)(_QWORD, char *, char *, void **))(*(_QWORD *)v22[1] + 88LL))(
      v22[1],
      Buffer,
      &Buffer[v12],
      v19);
    std::wstring::append(v25, i, v18);
    v24[3] = (void *)7;
    v24[2] = 0LL;
    LOWORD(v24[0]) = 0;
    std::wstring::assign(v24, v25, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    *(_OWORD *)&v22[1] = *a3;
    std::money_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Putmfld(
      v23,
      a2,
      (__int128 *)&v22[1],
      a4,
      a5,
      a6,
      a7 < 0.0,
      v24,
      v18);
    if ( v26 >= 8 )
    {
      operator delete((__int64)v25[0]);
    }
  }
  else
  {
    *a2 = *a3;
  }
  return a2;
}
