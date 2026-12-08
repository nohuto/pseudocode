/*
 * XREFs of ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 * Callers:
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callees:
 *     ?_Add_char@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z
 *     ?_Add_char_to_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXG@Z
 *     ?_Add_class@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXXZ
 *     ?_AtomEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Error@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z
 *     ?_Expect@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@W4error_type@regex_constants@2@@Z
 *     ?_New_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Quantifier@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ
 */

char __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Alternative(
        __int64 a1)
{
  char result; // al
  __int64 v3; // rcx
  char *v4; // rbx
  int v5; // edx
  char v6; // bl

  for ( result = 0; ; result = 1 )
  {
    v3 = *(unsigned int *)(a1 + 124);
    if ( (_DWORD)v3 == -1 || (_DWORD)v3 == 124 )
    {
      break;
    }
    if ( (_DWORD)v3 == 41 )
    {
      if ( *(_DWORD *)(a1 + 28) )
      {
        return result;
      }
      v4 = (char *)(a1 + 128);
      if ( (*(_DWORD *)(a1 + 128) & 0x10000000) == 0 )
      {
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v3, 5u);
        __debugbreak();
      }
      goto LABEL_7;
    }
    v4 = (char *)(a1 + 128);
    switch ( (_DWORD)v3 )
    {
      case '.':
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 5);
        goto LABEL_10;
      case '\\':
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((unsigned __int16 **)a1);
        if ( *v4 >= 0 )
        {
          goto LABEL_23;
        }
        if ( *(_WORD *)(a1 + 120) == 98 )
        {
          v5 = 4;
          goto LABEL_19;
        }
        if ( *(_WORD *)(a1 + 120) != 66 )
        {
LABEL_23:
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_AtomEscape(a1);
          goto LABEL_11;
        }
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 4);
        *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
LABEL_20:
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((unsigned __int16 **)a1);
        continue;
      case '[':
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((unsigned __int16 **)a1);
        std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_class(a1 + 64);
        if ( *(_DWORD *)(a1 + 124) == 94 )
        {
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((unsigned __int16 **)a1);
        }
        if ( (*(_DWORD *)v4 & 0x20000000) != 0 && *(_DWORD *)(a1 + 124) == 93 )
        {
          std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char_to_class(
            a1 + 64,
            93LL);
          std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((unsigned __int16 **)a1);
        }
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassRanges(a1);
        std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Expect(a1, 93, 4u);
        goto LABEL_11;
    }
    if ( (_DWORD)v3 != 40 )
    {
      if ( (_DWORD)v3 == 94 )
      {
        v5 = 2;
      }
      else
      {
        if ( (_DWORD)v3 != 36 )
        {
          if ( (_DWORD)v3 == 63 || (unsigned int)(v3 - 42) <= 1 || (_DWORD)v3 == 123 )
          {
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v3, 0xAu);
            __debugbreak();
          }
          if ( (_DWORD)v3 == 125 )
          {
            if ( (*(_DWORD *)v4 & 0x10000000) == 0 )
            {
              std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(
                v3,
                v3 - 119);
              __debugbreak();
            }
LABEL_9:
            std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Add_char(
              a1 + 64,
              *(_WORD *)(a1 + 120));
LABEL_10:
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((unsigned __int16 **)a1);
LABEL_11:
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Quantifier(a1);
            continue;
          }
LABEL_7:
          if ( (_DWORD)v3 == 93 && (*(_DWORD *)v4 & 0x10000000) == 0 )
          {
            std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Error(v3, 4u);
            __debugbreak();
          }
          goto LABEL_9;
        }
        v5 = 3;
      }
LABEL_19:
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, v5);
      goto LABEL_20;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next((unsigned __int16 **)a1);
    v6 = std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(a1);
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Expect(a1, 41, 5u);
    if ( v6 )
    {
      goto LABEL_11;
    }
  }
  return result;
}
