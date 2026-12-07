/*
 * XREFs of ?_ClassAtom@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@XZ
 * Callers:
 *     ?_ClassRanges@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 * Callees:
 *     ?_ClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA?AW4_Prs_ret@2@_N@Z
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z
 *     ?_Do_ffn@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NG@Z
 *     ?_Do_ffnx@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NG@Z
 *     ?_Next@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassAtom(
        __int64 a1,
        __int64 a2)
{
  int v2; // eax
  __int64 v3; // rbx
  __int64 v4; // rdx
  int v5; // eax
  __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  __int64 v9; // rcx

  v2 = *(_DWORD *)(a1 + 124);
  v3 = a1;
  switch ( v2 )
  {
    case 92:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
        (unsigned __int16 **)a1,
        a2);
      v5 = *(_DWORD *)(v3 + 128);
      if ( (v5 & 0x200000) != 0 )
      {
        return std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_ClassEscape(
                 v3,
                 v4);
      }
      if ( ((v5 & 0x10000) == 0
         || !std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ffn(
               v3,
               *(_WORD *)(v3 + 120)))
        && ((*(_DWORD *)(v3 + 128) & 0x8000) == 0
         || !std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ffnx(
               v3,
               *(_WORD *)(v3 + 120))) )
      {
        *(_DWORD *)(v3 + 116) = 92;
        return 1LL;
      }
      a1 = v3;
LABEL_9:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
        (unsigned __int16 **)a1,
        a2);
      return 1LL;
    case 91:
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
        (unsigned __int16 **)a1,
        a2);
      v8 = *(int *)(v3 + 124);
      if ( (unsigned int)v8 > 0x3D || (v9 = 0x2400400000000000LL, !_bittest64(&v9, v8)) )
      {
        *(_DWORD *)(v3 + 116) = 91;
        return 1LL;
      }
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Next(
        (unsigned __int16 **)v3,
        v7);
      std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_ex_class(
        v3,
        (unsigned int)v8);
      return 2LL;
    case 93:
    case -1:
      return 0LL;
    default:
      *(_DWORD *)(a1 + 116) = *(unsigned __int16 *)(a1 + 120);
      goto LABEL_9;
  }
}
