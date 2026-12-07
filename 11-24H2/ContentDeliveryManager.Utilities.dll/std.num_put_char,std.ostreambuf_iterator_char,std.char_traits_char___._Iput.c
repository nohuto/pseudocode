/*
 * XREFs of ?_Iput@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEAD_K@Z
 * Callers:
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_J@Z
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@D_K@Z
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DJ@Z
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DK@Z
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DPEBX@Z
 * Callees:
 *     ??$use_facet@V?$ctype@D@std@@@std@@YAAEBV?$ctype@D@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z
 *     ??3@YAXPEAX@Z_0
 *     ??4?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@QEAAAEAV01@D@Z
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0D@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
_OWORD *__fastcall std::num_put<char,std::ostreambuf_iterator<char>>::_Iput(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int8 a5,
        _BYTE *a6,
        size_t a7)
{
  size_t v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rbx
  struct std::_Facet_base *v12; // r12
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  void **v14; // r9
  __int64 v15; // rbx
  struct std::_Facet_base *v16; // r14
  void (__fastcall ***v17)(_QWORD, __int64); // rax
  void **v18; // rbx
  char v19; // r14
  char v20; // cl
  unsigned __int64 v21; // rsi
  __int64 v22; // rbx
  unsigned __int64 v23; // rbx
  int v24; // eax
  __int128 v25; // xmm0
  unsigned __int8 *v26; // r14
  __int64 v27; // r12
  unsigned __int8 *v28; // r14
  __int64 v29; // r12
  unsigned __int8 *v30; // r14
  __int64 v31; // r12
  void **v32; // r14
  unsigned __int8 *v33; // r14
  __int64 v34; // rsi
  _OWORD *v35; // rbx
  __int128 v37; // [rsp+48h] [rbp-61h] BYREF
  _OWORD *v38; // [rsp+58h] [rbp-51h]
  __int64 v39; // [rsp+60h] [rbp-49h]
  void *v40[2]; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int64 v41; // [rsp+78h] [rbp-31h]
  unsigned __int64 v42; // [rsp+80h] [rbp-29h]
  void *v43[3]; // [rsp+88h] [rbp-21h] BYREF
  unsigned __int64 v44; // [rsp+A0h] [rbp-9h]

  v39 = -2LL;
  v38 = a2;
  v9 = a7;
  v10 = a7 && ((*a6 - 43) & 0xFD) == 0;
  if ( (*(_DWORD *)(a4 + 24) & 0xE00) == 0x800 && v10 + 2 <= a7 && a6[v10] == 48 && ((a6[v10 + 1] - 88) & 0xDF) == 0 )
  {
    v10 += 2LL;
  }
  v11 = **(_QWORD **)(a4 + 64);
  *(_QWORD *)&v37 = v11;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  v12 = std::use_facet<std::ctype<char>>((__int64 *)&v37);
  if ( v11 )
  {
    v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v13 )
    {
      (**v13)(v13, 1LL);
    }
  }
  v42 = 15LL;
  v41 = 0LL;
  LOBYTE(v40[0]) = 0;
  std::string::assign(v40, a7, 0);
  v14 = v40;
  if ( v42 >= 0x10 )
  {
    v14 = (void **)v40[0];
  }
  (*(void (__fastcall **)(struct std::_Facet_base *, _BYTE *, _BYTE *, void **))(*(_QWORD *)v12 + 56LL))(
    v12,
    a6,
    &a6[a7],
    v14);
  v15 = **(_QWORD **)(a4 + 64);
  *(_QWORD *)&v37 = v15;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  v16 = std::use_facet<std::numpunct<char>>((__int64 *)&v37);
  if ( v15 )
  {
    v17 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v17 )
    {
      (**v17)(v17, 1LL);
    }
  }
  (*(void (__fastcall **)(struct std::_Facet_base *, void **))(*(_QWORD *)v16 + 40LL))(v16, v43);
  v18 = v43;
  if ( v44 >= 0x10 )
  {
    v18 = (void **)v43[0];
  }
  if ( (unsigned __int8)(*(_BYTE *)v18 - 1) <= 0x7Du )
  {
    v19 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v16 + 32LL))(v16);
    while ( 1 )
    {
      v20 = *(_BYTE *)v18;
      if ( *(_BYTE *)v18 == 127 || v20 <= 0 || v20 >= v9 - v10 )
      {
        break;
      }
      v9 -= v20;
      std::string::insert((char *)v40, v9, 1uLL, v19);
      if ( *((char *)v18 + 1) > 0 )
      {
        v18 = (void **)((char *)v18 + 1);
      }
    }
  }
  v21 = v41;
  v22 = *(_QWORD *)(a4 + 40);
  if ( v22 <= 0 || v22 <= v41 )
  {
    v23 = 0LL;
  }
  else
  {
    v23 = v22 - v41;
  }
  v24 = *(_DWORD *)(a4 + 24) & 0x1C0;
  v25 = *a3;
  v37 = *a3;
  if ( v24 == 64 )
  {
    v30 = (unsigned __int8 *)v40;
    if ( v42 >= 0x10 )
    {
      v30 = (unsigned __int8 *)v40[0];
    }
    v31 = v10;
    if ( v10 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v37, *v30++);
        --v31;
      }
      while ( v31 );
      goto LABEL_54;
    }
  }
  else if ( v24 == 256 )
  {
    v28 = (unsigned __int8 *)v40;
    if ( v42 >= 0x10 )
    {
      v28 = (unsigned __int8 *)v40[0];
    }
    v29 = v10;
    if ( v10 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v37, *v28++);
        --v29;
      }
      while ( v29 );
      v25 = v37;
    }
    v37 = v25;
    if ( v23 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v37, a5);
        --v23;
      }
      while ( v23 );
      v25 = v37;
    }
    v23 = 0LL;
  }
  else
  {
    if ( v23 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v37, a5);
        --v23;
      }
      while ( v23 );
      v25 = v37;
    }
    v23 = 0LL;
    v26 = (unsigned __int8 *)v40;
    if ( v42 >= 0x10 )
    {
      v26 = (unsigned __int8 *)v40[0];
    }
    v37 = v25;
    v27 = v10;
    if ( v10 )
    {
      do
      {
        std::ostreambuf_iterator<char>::operator=((__int64)&v37, *v26++);
        --v27;
      }
      while ( v27 );
LABEL_54:
      v25 = v37;
    }
  }
  *a3 = v25;
  v32 = v40;
  if ( v42 >= 0x10 )
  {
    v32 = (void **)v40[0];
  }
  v33 = (unsigned __int8 *)v32 + v10;
  v37 = v25;
  v34 = v21 - v10;
  if ( v34 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)&v37, *v33++);
      --v34;
    }
    while ( v34 );
    v25 = v37;
  }
  *(_QWORD *)(a4 + 40) = 0LL;
  v37 = v25;
  if ( v23 )
  {
    do
    {
      std::ostreambuf_iterator<char>::operator=((__int64)&v37, a5);
      --v23;
    }
    while ( v23 );
    v25 = v37;
  }
  v35 = v38;
  *v38 = v25;
  if ( v44 >= 0x10 )
  {
    operator delete((__int64)v43[0]);
  }
  v44 = 15LL;
  v43[2] = 0LL;
  LOBYTE(v43[0]) = 0;
  if ( v42 >= 0x10 )
  {
    operator delete((__int64)v40[0]);
  }
  return v35;
}
