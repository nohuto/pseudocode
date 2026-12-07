/*
 * XREFs of ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_J@Z
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_K@Z
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GJ@Z
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GK@Z
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBX@Z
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
_OWORD *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Iput(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        _BYTE *a6,
        size_t a7)
{
  unsigned __int64 v10; // rsi
  __int64 v11; // rdi
  const struct std::locale::facet *v12; // rbx
  const void **v13; // r9
  const struct std::locale::facet *v14; // r12
  char *v15; // rbx
  wchar_t v16; // r12
  char v17; // cl
  unsigned __int64 v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // rbx
  int v21; // eax
  unsigned __int16 v22; // r12
  __int128 *v23; // rax
  unsigned __int16 *v24; // r9
  __int128 *v25; // rax
  unsigned __int16 *v26; // r9
  unsigned __int16 *v27; // r9
  __int128 v28; // xmm0
  const void **v29; // rax
  __int128 v30; // xmm0
  __int128 v32; // [rsp+40h] [rbp-61h] BYREF
  __int128 v33; // [rsp+50h] [rbp-51h] BYREF
  _OWORD *v34; // [rsp+60h] [rbp-41h]
  const void *v35[2]; // [rsp+68h] [rbp-39h] BYREF
  unsigned __int64 v36; // [rsp+78h] [rbp-29h]
  unsigned __int64 v37; // [rsp+80h] [rbp-21h]
  const void *v38[4]; // [rsp+88h] [rbp-19h] BYREF

  v34 = a2;
  v10 = a7;
  v11 = a7 && ((*a6 - 43) & 0xFD) == 0;
  if ( (*(_DWORD *)(a4 + 24) & 0xE00) == 0x800 && v11 + 2 <= a7 && a6[v11] == 48 && ((a6[v11 + 1] - 88) & 0xDF) == 0 )
  {
    v11 += 2LL;
  }
  std::locale::locale((std::locale *)&v32, *(const struct std::locale **)(a4 + 64));
  v12 = std::use_facet<std::ctype<unsigned short>>((std::locale *)&v32);
  std::locale::~locale((std::locale *)&v32);
  std::wstring::wstring((__int64 *)v35, a7, 0);
  v13 = v35;
  if ( v37 >= 8 )
  {
    v13 = (const void **)v35[0];
  }
  (*(void (__fastcall **)(const struct std::locale::facet *, _BYTE *, _BYTE *, const void **))(*(_QWORD *)v12 + 88LL))(
    v12,
    a6,
    &a6[a7],
    v13);
  std::locale::locale((std::locale *)&v32, *(const struct std::locale **)(a4 + 64));
  v14 = std::use_facet<std::numpunct<unsigned short>>((std::locale *)&v32);
  std::locale::~locale((std::locale *)&v32);
  (*(void (__fastcall **)(const struct std::locale::facet *, const void **))(*(_QWORD *)v14 + 40LL))(v14, v38);
  v15 = (char *)v38;
  if ( v38[3] >= (const void *)0x10 )
  {
    v15 = (char *)v38[0];
  }
  if ( (unsigned __int8)(*v15 - 1) <= 0x7Du )
  {
    v16 = (*(__int64 (__fastcall **)(const struct std::locale::facet *))(*(_QWORD *)v14 + 32LL))(v14);
    while ( 1 )
    {
      v17 = *v15;
      if ( *v15 == 127 || v17 <= 0 || v17 >= v10 - v11 )
      {
        break;
      }
      v10 -= v17;
      std::wstring::insert((__int64 *)v35, v10, 1uLL, v16);
      if ( v15[1] > 0 )
      {
        ++v15;
      }
    }
  }
  v18 = v36;
  v19 = *(_QWORD *)(a4 + 40);
  if ( v19 <= 0 || v19 <= v36 )
  {
    v20 = 0LL;
  }
  else
  {
    v20 = v19 - v36;
  }
  v21 = *(_DWORD *)(a4 + 24) & 0x1C0;
  v32 = *a3;
  if ( v21 == 64 )
  {
    v27 = (unsigned __int16 *)v35;
    if ( v37 >= 8 )
    {
      v27 = (unsigned __int16 *)v35[0];
    }
    v25 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(a1, &v33, &v32, v27, v11);
    v22 = a5;
  }
  else if ( v21 == 256 )
  {
    v26 = (unsigned __int16 *)v35;
    if ( v37 >= 8 )
    {
      v26 = (unsigned __int16 *)v35[0];
    }
    v32 = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(a1, &v33, &v32, v26, v11);
    v22 = a5;
    v25 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, &v33, &v32, a5, v20);
    v20 = 0LL;
  }
  else
  {
    v22 = a5;
    v23 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, &v33, &v32, a5, v20);
    v20 = 0LL;
    v24 = (unsigned __int16 *)v35;
    if ( v37 >= 8 )
    {
      v24 = (unsigned __int16 *)v35[0];
    }
    v32 = *v23;
    v25 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(a1, &v33, &v32, v24, v11);
  }
  v28 = *v25;
  *a3 = *v25;
  v29 = v35;
  if ( v37 >= 8 )
  {
    v29 = (const void **)v35[0];
  }
  v32 = v28;
  v30 = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
           a1,
           &v33,
           &v32,
           (unsigned __int16 *)v29 + v11,
           v18 - v11);
  *(_QWORD *)(a4 + 40) = 0LL;
  v32 = v30;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, v34, &v32, v22, v20);
  std::string::_Tidy(v38, 1, 0LL);
  std::wstring::_Tidy(v35, 1, 0LL);
  return v34;
}
