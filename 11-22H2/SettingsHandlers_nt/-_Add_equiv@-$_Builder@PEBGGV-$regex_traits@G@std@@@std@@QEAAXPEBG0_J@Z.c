/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z @ 0x1800CEA24
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1800D06C8 (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002F674 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z @ 0x1800CB424 (--$transform_primary@PEAG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$transform_primary@PEBG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEBG0@Z @ 0x1800CB504 (--$transform_primary@PEBG@-$_Regex_traits@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z @ 0x1800CFBDC (-_Char_to_elts@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU-$_Sequence@G@2@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        const void *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // r12d
  int v5; // r15d
  __int64 v7; // r14
  unsigned int v8; // edi
  unsigned __int64 v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // r8
  __int64 v12; // rdx
  bool v13; // bl
  int v14; // ecx
  _OWORD *v15; // rdx
  __int16 v17; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v18[6]; // [rsp+32h] [rbp-37h] BYREF
  __int64 v19; // [rsp+38h] [rbp-31h]
  _OWORD *v20; // [rsp+40h] [rbp-29h]
  _QWORD v21[4]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v22[32]; // [rsp+68h] [rbp-1h] BYREF

  v19 = a4;
  v4 = a3;
  v5 = (int)a2;
  v7 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<unsigned short>::transform_primary<unsigned short const *>(
    *(_QWORD **)(a1 + 24),
    (__int64)v21,
    a2,
    a3);
  v8 = 0;
  v9 = 0LL;
  do
  {
    v17 = v8;
    v10 = (_QWORD *)std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
                      *(_QWORD **)(a1 + 24),
                      (__int64)v22,
                      (__int64)&v17,
                      (__int64)v18);
    v11 = v21;
    if ( v21[3] >= 8uLL )
      v11 = (_QWORD *)v21[0];
    v12 = v10[2];
    if ( v10[3] >= 8uLL )
      v10 = (_QWORD *)*v10;
    v13 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v10, v12, (__int64)v11, v21[2]);
    std::wstring::_Tidy_deallocate((__int64)v22);
    if ( v13 )
    {
      v15 = *(_OWORD **)(v7 + 40);
      if ( !v15 )
      {
        v15 = operator new(0x20uLL);
        v20 = v15;
        *v15 = 0LL;
        v15[1] = 0LL;
        *(_QWORD *)(v7 + 40) = v15;
      }
      v14 = *((unsigned __int8 *)v15 + (v9 >> 3)) | (1 << (v8 & 7));
      *((_BYTE *)v15 + (v9 >> 3)) = v14;
    }
    ++v8;
    ++v9;
  }
  while ( v8 < 0x100 );
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v14,
    v5,
    v4,
    v19,
    v7 + 72);
  return std::wstring::_Tidy_deallocate((__int64)v21);
}
