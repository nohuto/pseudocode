/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x1800D0320
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800D1E28 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180025844 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ??$_Range_construct_or_tidy@PEAG@?$vector@GV?$allocator@G@std@@@std@@AEAAXPEAG0Uforward_iterator_tag@1@@Z @ 0x1800CADE4 (--$_Range_construct_or_tidy@PEAG@-$vector@GV-$allocator@G@std@@@std@@AEAAXPEAG0Uforward_iterator.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1800D1164 (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        __int64 a4)
{
  __int64 v5; // r13
  _QWORD *v6; // rcx
  unsigned int v7; // r15d
  __int64 v8; // rbx
  size_t v9; // r14
  unsigned __int64 v10; // rsi
  __int128 v11; // rdi
  unsigned int v12; // r14d
  unsigned __int64 v13; // r12
  _OWORD *v14; // rsi
  __int64 *v15; // rdi
  int v16; // r15d
  __int64 v17; // rbx
  __int64 v18; // rcx
  char *v19; // rdi
  int v20; // r15d
  int v21; // ecx
  char v22; // bl
  _OWORD *v23; // rdx
  _OWORD *v24; // rax
  __int16 v25; // [rsp+30h] [rbp-89h] BYREF
  char v26[2]; // [rsp+32h] [rbp-87h] BYREF
  int v27; // [rsp+34h] [rbp-85h]
  __int128 v28; // [rsp+38h] [rbp-81h] BYREF
  __int64 v29; // [rsp+48h] [rbp-71h]
  _QWORD *v30; // [rsp+50h] [rbp-69h]
  _OWORD *v31; // [rsp+58h] [rbp-61h]
  __int64 v32; // [rsp+60h] [rbp-59h]
  _BYTE *v33; // [rsp+68h] [rbp-51h]
  const void *v34; // [rsp+70h] [rbp-49h]
  __int128 v35; // [rsp+78h] [rbp-41h] BYREF
  __int128 v36; // [rsp+88h] [rbp-31h]
  __int128 v37; // [rsp+98h] [rbp-21h] BYREF
  __int128 v38; // [rsp+A8h] [rbp-11h]
  __int128 v39; // [rsp+B8h] [rbp-1h] BYREF
  __int128 v40; // [rsp+C8h] [rbp+Fh]

  v32 = a4;
  v33 = a3;
  v34 = a2;
  v31 = (_OWORD *)a1;
  v27 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD **)(a1 + 24);
  v30 = v6;
  *(_QWORD *)&v38 = 0LL;
  *((_QWORD *)&v38 + 1) = 7LL;
  LOWORD(v37) = 0;
  v7 = 1;
  v27 = 1;
  if ( a2 != a3 )
  {
    v28 = 0LL;
    v8 = 0LL;
    v29 = 0LL;
    v9 = a3 - a2;
    v10 = (a3 - a2) >> 1;
    if ( v10 )
    {
      if ( v10 > 0x7FFFFFFFFFFFFFFFLL )
        std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
      *(_QWORD *)&v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v10);
      *(_QWORD *)&v28 = v11;
      v8 = v11 + 2 * v10;
      v29 = v8;
      memmove_0((void *)v11, a2, v9);
      *((_QWORD *)&v11 + 1) = v8;
      *((_QWORD *)&v28 + 1) = v8;
      v6 = v30;
    }
    else
    {
      v11 = v28;
    }
    *((_QWORD *)&v11 + 1) = (__int64)(*((_QWORD *)&v11 + 1) - v11) >> 1;
    std::ctype<unsigned short>::tolower(v6[1], v11, v11 + 2LL * *((_QWORD *)&v11 + 1));
    (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, __int64))(*(_QWORD *)*v30 + 32LL))(
      *v30,
      &v35,
      v11,
      v11 + 2LL * *((_QWORD *)&v11 + 1));
    v7 = 3;
    v37 = v35;
    v38 = v36;
    *(_QWORD *)&v36 = 0LL;
    *((_QWORD *)&v36 + 1) = 7LL;
    LOWORD(v35) = 0;
    if ( (_QWORD)v11 )
      std::_Deallocate<16,0>((char *)v11, 2 * ((v8 - (__int64)v11) >> 1));
  }
  v12 = 0;
  v13 = 0LL;
  v14 = v31;
  do
  {
    v25 = v12;
    v15 = (__int64 *)*((_QWORD *)v14 + 3);
    *(_QWORD *)&v36 = 0LL;
    *((_QWORD *)&v36 + 1) = 7LL;
    LOWORD(v35) = 0;
    v16 = v7 | 4;
    v27 = v16;
    v28 = 0LL;
    v29 = 0LL;
    std::vector<unsigned short>::_Range_construct_or_tidy<unsigned short *>(&v28, &v25, (__int64)v26);
    v17 = (__int64)(*((_QWORD *)&v28 + 1) - v28) >> 1;
    std::ctype<unsigned short>::tolower(v15[1], v28, v28 + 2 * v17);
    v18 = *v15;
    v19 = (char *)v28;
    (*(void (__fastcall **)(__int64, __int128 *, _QWORD, __int64))(*(_QWORD *)v18 + 32LL))(
      v18,
      &v39,
      v28,
      v28 + 2 * v17);
    v20 = v16 | 8;
    v35 = v39;
    v36 = v40;
    *(_QWORD *)&v40 = 0LL;
    *((_QWORD *)&v40 + 1) = 7LL;
    LOWORD(v39) = 0;
    if ( v19 )
      std::_Deallocate<16,0>(v19, 2 * ((v29 - (__int64)v19) >> 1));
    v22 = std::operator==<unsigned short>((char *)&v35, &v37);
    v7 = v20 & 0xFFFFFFFB;
    v27 = v7;
    if ( *((_QWORD *)&v36 + 1) >= 8uLL )
      std::_Deallocate<16,0>((char *)v35, 2LL * *((_QWORD *)&v36 + 1) + 2);
    if ( v22 )
    {
      v23 = *(_OWORD **)(v5 + 40);
      if ( !v23 )
      {
        v24 = operator new(0x20uLL);
        v31 = v24;
        *v24 = 0LL;
        v24[1] = 0LL;
        *(_QWORD *)(v5 + 40) = v24;
        v23 = v24;
      }
      v21 = *((unsigned __int8 *)v23 + (v13 >> 3)) | (1 << (v12 & 7));
      *((_BYTE *)v23 + (v13 >> 3)) = v21;
    }
    ++v12;
    ++v13;
  }
  while ( v12 < 0x100 );
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v21,
    (_DWORD)v34,
    (_DWORD)v33,
    v32,
    v5 + 72);
  if ( *((_QWORD *)&v38 + 1) >= 8uLL )
    std::_Deallocate<16,0>((char *)v37, 2LL * *((_QWORD *)&v38 + 1) + 2);
}
