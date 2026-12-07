/*
 * XREFs of ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z
 * Callers:
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$transform_primary@PEAG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEAG0@Z
 *     ??$transform_primary@PEBG@?$_Regex_traits@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEBG0@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        __int64 a1,
        void *a2,
        __int16 *a3,
        __int64 a4)
{
  __int64 v7; // r14
  unsigned int v8; // edi
  unsigned __int64 v9; // rsi
  _QWORD *v10; // rax
  _WORD *v11; // r8
  __int64 v12; // rdx
  bool v13; // bl
  __int64 v14; // rcx
  _OWORD *v15; // rdx
  __int64 v17; // [rsp+20h] [rbp-49h]
  __int16 v18; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v19[6]; // [rsp+32h] [rbp-37h] BYREF
  __int64 v20; // [rsp+38h] [rbp-31h]
  _OWORD *v21; // [rsp+40h] [rbp-29h]
  _QWORD v22[4]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v23[32]; // [rsp+68h] [rbp-1h] BYREF

  v20 = a4;
  v7 = *(_QWORD *)(a1 + 8);
  std::_Regex_traits<unsigned short>::transform_primary<unsigned short const *>(
    *(__int64 **)(a1 + 24),
    (__int64)v22,
    a2,
    (__int64)a3,
    v17);
  v8 = 0;
  v9 = 0LL;
  do
  {
    v18 = v8;
    v10 = (_QWORD *)std::_Regex_traits<unsigned short>::transform_primary<unsigned short *>(
                      *(__int64 **)(a1 + 24),
                      (__int64)v23,
                      &v18,
                      (__int64)v19);
    v11 = v22;
    if ( v22[3] >= 8uLL )
    {
      v11 = (_WORD *)v22[0];
    }
    v12 = v10[2];
    if ( v10[3] >= 8uLL )
    {
      v10 = (_QWORD *)*v10;
    }
    v13 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v10, v12, v11, v22[2]);
    std::wstring::_Tidy_deallocate((__int64)v23);
    if ( v13 )
    {
      v15 = *(_OWORD **)(v7 + 40);
      if ( !v15 )
      {
        v15 = operator new(32LL);
        v21 = v15;
        *v15 = 0LL;
        v15[1] = 0LL;
        *(_QWORD *)(v7 + 40) = v15;
      }
      v14 = *((unsigned __int8 *)v15 + (v9 >> 3));
      LODWORD(v14) = v14 | (1 << (v8 & 7));
      *((_BYTE *)v15 + (v9 >> 3)) = v14;
    }
    ++v8;
    ++v9;
  }
  while ( v8 < 0x100 );
  std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
    v14,
    (__int16 *)a2,
    a3,
    v20,
    (unsigned int **)(v7 + 72));
  return std::wstring::_Tidy_deallocate((__int64)v22);
}
