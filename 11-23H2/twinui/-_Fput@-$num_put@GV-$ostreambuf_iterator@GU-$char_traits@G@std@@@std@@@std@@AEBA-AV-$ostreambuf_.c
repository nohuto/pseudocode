/*
 * XREFs of ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x18023BD74
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z @ 0x18023DF00 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18023DF00.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GO@Z @ 0x18023E0D0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18023E0D0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002E8A0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180230A0C (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x180230BEC (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x1802310A8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x180231748 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18023249C (--1locale@std@@QEAA@XZ.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x18023D06C (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z @ 0x18023D1F4 (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x18023EC14 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput(
        int a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        char *Str,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10)
{
  __int64 v13; // rdi
  const char *v14; // r8
  size_t v15; // r12
  const struct std::locale::facet *v16; // rbx
  __int64 v17; // rdx
  void **v18; // r9
  const struct std::locale::facet *v19; // rbx
  size_t v20; // r15
  unsigned __int16 v21; // bx
  __int16 v22; // ax
  void **v23; // rcx
  size_t v24; // r15
  char *v25; // rbx
  char v26; // al
  unsigned __int16 v27; // r12
  unsigned __int64 v28; // r15
  __int64 v29; // rbx
  __int64 v30; // rbx
  int v31; // eax
  unsigned __int16 v32; // r12
  __int128 *v33; // rax
  void **v34; // r9
  __int128 *v35; // rax
  void **v36; // r9
  void **v37; // r9
  __int128 v38; // xmm0
  void **v39; // rax
  __int128 v40; // xmm0
  char Control[4]; // [rsp+34h] [rbp-95h] BYREF
  unsigned __int16 v43; // [rsp+38h] [rbp-91h]
  _WORD v44[8]; // [rsp+40h] [rbp-89h] BYREF
  __int128 v45; // [rsp+50h] [rbp-79h] BYREF
  unsigned __int64 v46; // [rsp+60h] [rbp-69h]
  _QWORD v47[2]; // [rsp+68h] [rbp-61h] BYREF
  __int64 v48; // [rsp+78h] [rbp-51h]
  void *v49[2]; // [rsp+80h] [rbp-49h] BYREF
  unsigned __int64 v50; // [rsp+90h] [rbp-39h]
  unsigned __int64 v51; // [rsp+98h] [rbp-31h]
  void *v52[4]; // [rsp+A0h] [rbp-29h] BYREF

  v48 = a2;
  v46 = a10;
  v13 = a10 && ((*Str - 43) & 0xFD) == 0;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x3000 )
  {
    v14 = "pP";
    if ( v13 + 2 <= a10 && Str[v13] == 48 && ((Str[v13 + 1] - 88) & 0xDF) == 0 )
      v13 += 2LL;
  }
  else
  {
    v14 = "eE";
  }
  v15 = strcspn(Str, v14);
  strcpy(Control, ".");
  Control[0] = *localeconv()->decimal_point;
  v47[0] = strcspn(Str, Control);
  std::locale::locale((std::locale *)v44, *(const struct std::locale **)(a4 + 64));
  v16 = std::use_facet<std::ctype<unsigned short>>((std::locale *)v44);
  std::locale::~locale((std::locale *)v44);
  LOBYTE(v17) = 48;
  v43 = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v16 + 96LL))(v16, v17);
  std::wstring::wstring((__int64)v49);
  v18 = v49;
  if ( v51 >= 8 )
    v18 = (void **)v49[0];
  (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *, void **))(*(_QWORD *)v16 + 88LL))(
    v16,
    Str,
    &Str[v46],
    v18);
  std::locale::locale((std::locale *)v44, *(const struct std::locale **)(a4 + 64));
  v19 = std::use_facet<std::numpunct<unsigned short>>((std::locale *)v44);
  *(_QWORD *)&v45 = v19;
  std::locale::~locale((std::locale *)v44);
  (*(void (__fastcall **)(const struct std::locale::facet *, void **))(*(_QWORD *)v19 + 40LL))(v19, v52);
  v44[0] = (*(__int64 (__fastcall **)(const struct std::locale::facet *))(*(_QWORD *)v19 + 32LL))(v19);
  v20 = v47[0];
  v21 = v43;
  if ( v47[0] != v46 )
  {
    std::wstring::insert(v49, v15, a9, v43);
    std::wstring::insert(v49, v20 + 1, a8, v21);
    v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v45 + 24LL))(v45);
    v23 = v49;
    if ( v51 >= 8 )
      v23 = (void **)v49[0];
    *((_WORD *)v23 + v20) = v22;
    v15 = v20;
  }
  v24 = v15 + a7;
  std::wstring::insert(v49, v15, a7, v21);
  v25 = (char *)v52;
  if ( v52[3] >= (void *)0x10 )
    v25 = (char *)v52[0];
  v26 = *v25;
  if ( *v25 != 127 )
  {
    v27 = v44[0];
    do
    {
      if ( v26 <= 0 || v26 >= v24 - v13 )
        break;
      v24 -= v26;
      std::wstring::insert(v49, v24, 1LL, v27);
      if ( v25[1] > 0 )
        ++v25;
      v26 = *v25;
    }
    while ( *v25 != 127 );
  }
  v28 = v50;
  v29 = *(_QWORD *)(a4 + 40);
  if ( v29 <= 0 || v29 <= v50 )
    v30 = 0LL;
  else
    v30 = v29 - v50;
  v31 = *(_DWORD *)(a4 + 24) & 0x1C0;
  v45 = *a3;
  if ( v31 == 64 )
  {
    v37 = v49;
    if ( v51 >= 8 )
      LODWORD(v37) = v49[0];
    v35 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                        a1,
                        (unsigned int)v47,
                        (unsigned int)&v45,
                        (_DWORD)v37,
                        v13);
    v32 = a5;
  }
  else if ( v31 == 256 )
  {
    v36 = v49;
    if ( v51 >= 8 )
      LODWORD(v36) = v49[0];
    v45 = *(_OWORD *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                       a1,
                       (unsigned int)v47,
                       (unsigned int)&v45,
                       (_DWORD)v36,
                       v13);
    v32 = a5;
    v35 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
                        a1,
                        (unsigned int)v47,
                        (unsigned int)&v45,
                        a5,
                        v30);
    v30 = 0LL;
  }
  else
  {
    v32 = a5;
    v33 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
                        a1,
                        (unsigned int)v47,
                        (unsigned int)&v45,
                        a5,
                        v30);
    v30 = 0LL;
    v34 = v49;
    if ( v51 >= 8 )
      LODWORD(v34) = v49[0];
    v45 = *v33;
    v35 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                        a1,
                        (unsigned int)v47,
                        (unsigned int)&v45,
                        (_DWORD)v34,
                        v13);
  }
  v38 = *v35;
  *a3 = *v35;
  v39 = v49;
  if ( v51 >= 8 )
    LODWORD(v39) = v49[0];
  v45 = v38;
  v40 = *(_OWORD *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                     a1,
                     (unsigned int)v47,
                     (unsigned int)&v45,
                     (int)v39 + 2 * (int)v13,
                     v28 - v13);
  *(_QWORD *)(a4 + 40) = 0LL;
  v45 = v40;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, v48, (unsigned int)&v45, v32, v30);
  std::string::_Tidy(v52, 1, 0LL);
  std::wstring::_Tidy(v49, 1, 0LL);
  return v48;
}
