/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x180129614
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18012AF5C (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180044AC4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x180124BA0 (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x18012A468 (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        int a4)
{
  int v5; // r15d
  int v6; // r14d
  __int64 v8; // rbp
  unsigned int v9; // edi
  unsigned __int64 v10; // rsi
  _QWORD *v11; // rax
  void **v12; // r8
  __int64 v13; // rdx
  char v14; // bl
  int v15; // ecx
  _OWORD *v16; // rdx
  __int16 v17; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v18[6]; // [rsp+32h] [rbp-96h] BYREF
  _OWORD *v19; // [rsp+38h] [rbp-90h]
  void *v20[4]; // [rsp+40h] [rbp-88h] BYREF
  void *v21[4]; // [rsp+60h] [rbp-68h] BYREF

  v5 = (int)a3;
  v6 = (int)a2;
  v8 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(*(_QWORD **)(a1 + 24), v20, a2, a3);
  v9 = 0;
  v10 = 0LL;
  do
  {
    v17 = v9;
    v11 = std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(*(_QWORD **)(a1 + 24), v21, &v17, v18);
    v12 = v20;
    if ( v20[3] > (void *)7 )
      v12 = (void **)v20[0];
    v13 = v11[2];
    if ( v11[3] > 7uLL )
      v11 = (_QWORD *)*v11;
    v14 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v11, v13, v12, (__int64)v20[2]);
    std::wstring::_Tidy_deallocate(v21);
    if ( v14 )
    {
      v16 = *(_OWORD **)(v8 + 40);
      if ( !v16 )
      {
        v16 = operator new(0x20uLL);
        v19 = v16;
        *v16 = 0LL;
        v16[1] = 0LL;
        *(_QWORD *)(v8 + 40) = v16;
      }
      v15 = *((unsigned __int8 *)v16 + (v10 >> 3)) | (1 << (v9 & 7));
      *((_BYTE *)v16 + (v10 >> 3)) = v15;
    }
    ++v9;
    ++v10;
  }
  while ( v9 < 0x100 );
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v15,
    v6,
    v5,
    a4,
    v8 + 72);
  std::wstring::_Tidy_deallocate(v20);
}
