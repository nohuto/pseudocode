/*
 * XREFs of ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z
 * Callers:
 *     ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ
 * Callees:
 *     ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z
 *     ?_Add_equiv@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEBG0_J@Z
 *     ?_Add_named_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXF_N@Z
 *     ?_Char_to_elts@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAXPEBG0_JPEAPEAU?$_Sequence@G@2@@Z
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_Expect@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_constants@2@@Z
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ex_class(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // edi
  __int64 v4; // rbx
  unsigned int v5; // esi
  unsigned int v6; // eax
  unsigned int v7; // r14d
  unsigned __int16 *v8; // rbp
  unsigned __int16 v9; // ax
  __int64 v10; // rcx

  v3 = a2;
  v4 = a1;
  if ( (_DWORD)a2 == 58 )
  {
    v5 = 1;
  }
  else if ( (_DWORD)a2 == 61 )
  {
    v5 = 0;
  }
  else
  {
    v5 = (_DWORD)a2 != 46 ? 0xE : 0;
  }
  v6 = *(_DWORD *)(a1 + 124);
  v7 = 0;
  v8 = *(unsigned __int16 **)a1;
  if ( v6 != 58 )
  {
    a1 = v6;
    do
    {
      v6 = a1;
      if ( (_DWORD)a1 == 61 )
      {
        break;
      }
      if ( (_DWORD)a1 == 46 )
      {
        break;
      }
      if ( (_DWORD)a1 == -1 )
      {
        break;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
        (unsigned __int16 **)v4,
        a2,
        a3);
      v6 = *(_DWORD *)(v4 + 124);
      ++v7;
      a1 = v6;
    }
    while ( v6 != 58 );
  }
  if ( v6 != v3 )
  {
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, v5);
    __debugbreak();
  }
  switch ( v3 )
  {
    case ':':
      v9 = std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>(
             *(_QWORD *)(v4 + 104),
             v8,
             *(unsigned __int16 **)v4,
             BYTE1(*(_DWORD *)(v4 + 112)) & 1);
      if ( !v9 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v10, 1u);
        __debugbreak();
      }
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_named_class(
        v4 + 64,
        v9,
        0);
      break;
    case '=':
      if ( v8 == *(unsigned __int16 **)v4 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 0);
        JUMPOUT(0x180131CD7LL);
      }
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_equiv(
        v4 + 64,
        v8,
        *(__int16 **)v4,
        v7);
      break;
    case '.':
      if ( v8 == *(unsigned __int16 **)v4 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(a1, 0);
        __debugbreak();
      }
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Char_to_elts(
        a1,
        (__int16 *)v8,
        *(__int16 **)v4,
        v7,
        (__int64 *)(*(_QWORD *)(v4 + 72) + 32LL));
      break;
  }
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
    (unsigned __int16 **)v4,
    a2,
    a3);
  return std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Expect(v4, 93LL, v5);
}
