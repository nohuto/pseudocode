/*
 * XREFs of ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GO@Z
 * Callees:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z
 *     ??0locale@std@@QEAA@AEBV01@@Z
 *     ??1locale@std@@QEAA@XZ
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        char *Str,
        size_t a7,
        size_t a8,
        size_t a9,
        unsigned __int64 a10)
{
  __int64 v13; // rdi
  const char *v14; // r8
  size_t v15; // r12
  const struct std::locale::facet *v16; // rbx
  __int64 v17; // rdx
  const void **v18; // r9
  const struct std::locale::facet *v19; // rbx
  size_t v20; // r15
  wchar_t v21; // bx
  __int16 v22; // ax
  const void **v23; // rcx
  unsigned __int64 v24; // r15
  char *v25; // rbx
  char v26; // al
  wchar_t v27; // r12
  unsigned __int64 v28; // r15
  __int64 v29; // rbx
  __int64 v30; // rbx
  int v31; // eax
  unsigned __int16 v32; // r12
  __int128 *v33; // rax
  unsigned __int16 *v34; // r9
  __int128 *v35; // rax
  unsigned __int16 *v36; // r9
  unsigned __int16 *v37; // r9
  __int128 v38; // xmm0
  const void **v39; // rax
  __int128 v40; // xmm0
  char Control[4]; // [rsp+34h] [rbp-95h] BYREF
  wchar_t v43; // [rsp+38h] [rbp-91h]
  _WORD v44[8]; // [rsp+40h] [rbp-89h] BYREF
  __int128 v45; // [rsp+50h] [rbp-79h] BYREF
  size_t v46; // [rsp+60h] [rbp-69h]
  __int128 v47; // [rsp+68h] [rbp-61h] BYREF
  _OWORD *v48; // [rsp+78h] [rbp-51h]
  const void *v49[2]; // [rsp+80h] [rbp-49h] BYREF
  unsigned __int64 v50; // [rsp+90h] [rbp-39h]
  unsigned __int64 v51; // [rsp+98h] [rbp-31h]
  const void *v52[4]; // [rsp+A0h] [rbp-29h] BYREF

  v48 = a2;
  v46 = a10;
  v13 = a10 && ((*Str - 43) & 0xFD) == 0;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x3000 )
  {
    v14 = "pP";
    if ( v13 + 2 <= a10 && Str[v13] == 48 && ((Str[v13 + 1] - 88) & 0xDF) == 0 )
    {
      v13 += 2LL;
    }
  }
  else
  {
    v14 = "eE";
  }
  v15 = strcspn(Str, v14);
  strcpy(Control, ".");
  Control[0] = *localeconv()->decimal_point;
  *(_QWORD *)&v47 = strcspn(Str, Control);
  std::locale::locale((std::locale *)v44, *(const struct std::locale **)(a4 + 64));
  v16 = std::use_facet<std::ctype<unsigned short>>((std::locale *)v44);
  std::locale::~locale((std::locale *)v44);
  LOBYTE(v17) = 48;
  v43 = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v16 + 96LL))(v16, v17);
  std::wstring::wstring((__int64 *)v49, v46, 0);
  v18 = v49;
  if ( v51 >= 8 )
  {
    v18 = (const void **)v49[0];
  }
  (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *, const void **))(*(_QWORD *)v16 + 88LL))(
    v16,
    Str,
    &Str[v46],
    v18);
  std::locale::locale((std::locale *)v44, *(const struct std::locale **)(a4 + 64));
  v19 = std::use_facet<std::numpunct<unsigned short>>((std::locale *)v44);
  *(_QWORD *)&v45 = v19;
  std::locale::~locale((std::locale *)v44);
  (*(void (__fastcall **)(const struct std::locale::facet *, const void **))(*(_QWORD *)v19 + 40LL))(v19, v52);
  v44[0] = (*(__int64 (__fastcall **)(const struct std::locale::facet *))(*(_QWORD *)v19 + 32LL))(v19);
  v20 = v47;
  v21 = v43;
  if ( (_QWORD)v47 != v46 )
  {
    std::wstring::insert((__int64 *)v49, v15, a9, v43);
    std::wstring::insert((__int64 *)v49, v20 + 1, a8, v21);
    v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v45 + 24LL))(v45);
    v23 = v49;
    if ( v51 >= 8 )
    {
      v23 = (const void **)v49[0];
    }
    *((_WORD *)v23 + v20) = v22;
    v15 = v20;
  }
  v24 = v15 + a7;
  std::wstring::insert((__int64 *)v49, v15, a7, v21);
  v25 = (char *)v52;
  if ( v52[3] >= (const void *)0x10 )
  {
    v25 = (char *)v52[0];
  }
  v26 = *v25;
  if ( *v25 != 127 )
  {
    v27 = v44[0];
    do
    {
      if ( v26 <= 0 || v26 >= v24 - v13 )
      {
        break;
      }
      v24 -= v26;
      std::wstring::insert((__int64 *)v49, v24, 1uLL, v27);
      if ( v25[1] > 0 )
      {
        ++v25;
      }
      v26 = *v25;
    }
    while ( *v25 != 127 );
  }
  v28 = v50;
  v29 = *(_QWORD *)(a4 + 40);
  if ( v29 <= 0 || v29 <= v50 )
  {
    v30 = 0LL;
  }
  else
  {
    v30 = v29 - v50;
  }
  v31 = *(_DWORD *)(a4 + 24) & 0x1C0;
  v45 = *a3;
  if ( v31 == 64 )
  {
    v37 = (unsigned __int16 *)v49;
    if ( v51 >= 8 )
    {
      v37 = (unsigned __int16 *)v49[0];
    }
    v35 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(a1, &v47, &v45, v37, v13);
    v32 = a5;
  }
  else if ( v31 == 256 )
  {
    v36 = (unsigned __int16 *)v49;
    if ( v51 >= 8 )
    {
      v36 = (unsigned __int16 *)v49[0];
    }
    v45 = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(a1, &v47, &v45, v36, v13);
    v32 = a5;
    v35 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, &v47, &v45, a5, v30);
    v30 = 0LL;
  }
  else
  {
    v32 = a5;
    v33 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, &v47, &v45, a5, v30);
    v30 = 0LL;
    v34 = (unsigned __int16 *)v49;
    if ( v51 >= 8 )
    {
      v34 = (unsigned __int16 *)v49[0];
    }
    v45 = *v33;
    v35 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(a1, &v47, &v45, v34, v13);
  }
  v38 = *v35;
  *a3 = *v35;
  v39 = v49;
  if ( v51 >= 8 )
  {
    v39 = (const void **)v49[0];
  }
  v45 = v38;
  v40 = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
           a1,
           &v47,
           &v45,
           (unsigned __int16 *)v39 + v13,
           v28 - v13);
  *(_QWORD *)(a4 + 40) = 0LL;
  v45 = v40;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, v48, &v45, v32, v30);
  std::string::_Tidy(v52, 1, 0LL);
  std::wstring::_Tidy(v49, 1, 0LL);
  return v48;
}
