/*
 * XREFs of ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ABD30
 * Callers:
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AB7E4 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800AAEE4 (-_Wrapped_disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ABCB0 (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AC220 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Add_rep@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXHH_N@Z @ 0x1800AC490 (-_Add_rep@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AC814 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Add_str_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800ACB78 (-_Add_str_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800ACDE4 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800DABF0 (-_New_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801E3354 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Alternative(__int64 a1)
{
  int v1; // edi
  unsigned __int8 v3; // cl
  int v4; // eax
  _DWORD *v5; // r15
  __int64 v6; // rax
  unsigned __int16 v7; // r14
  int v8; // eax
  unsigned __int16 v9; // ax
  __int64 v10; // rdi
  unsigned int v11; // eax
  unsigned int v12; // ebp
  __int64 v13; // rax
  int v14; // eax
  int v15; // esi
  _QWORD *v17; // rax
  __int64 v18; // rcx
  unsigned __int8 v19; // bp
  _QWORD *v20; // rax
  __int64 v21; // rcx

  v3 = 0;
  while ( 1 )
  {
    v4 = *(_DWORD *)(a1 + 124);
    if ( v4 == -1 || v4 == 124 )
      return v3;
    if ( v4 == 41 )
    {
      if ( *(_DWORD *)(a1 + 28) )
        return v3;
      v5 = (_DWORD *)(a1 + 128);
      if ( (*(_DWORD *)(a1 + 128) & 0x10000000) != 0 )
        goto LABEL_14;
      goto LABEL_53;
    }
    v5 = (_DWORD *)(a1 + 128);
    switch ( v4 )
    {
      case '.':
        v17 = operator new(0x20uLL);
        v17[3] = 0LL;
        *v17 = &std::_Node_endif::`vftable';
        v17[1] = 5LL;
        v17[2] = 0LL;
        v17[3] = *(_QWORD *)(a1 + 72);
        v18 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL);
        if ( v18 )
        {
          v17[2] = v18;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) + 24LL) = v17;
        }
        *(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = v17;
        *(_QWORD *)(a1 + 72) = v17;
        goto LABEL_25;
      case '\\':
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        if ( (*v5 & 0x80) != 0 && *(_WORD *)(a1 + 120) == 98 )
        {
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 4LL);
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        }
        else
        {
          if ( (*v5 & 0x80) == 0 || *(_WORD *)(a1 + 120) != 66 )
          {
            std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_AtomEscape(a1);
            goto LABEL_26;
          }
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 4LL);
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        }
LABEL_30:
        v3 = 1;
        break;
      case '[':
        goto LABEL_54;
      case '(':
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        LOBYTE(v1) = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Wrapped_disjunction((_DWORD *)a1);
        if ( *(_DWORD *)(a1 + 124) == 41 )
          goto LABEL_56;
LABEL_53:
        std::_Xregex_error(5LL);
        __debugbreak();
LABEL_54:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClass(a1);
        if ( *(_DWORD *)(a1 + 124) == 93 )
          goto LABEL_25;
LABEL_55:
        std::_Xregex_error(4LL);
        __debugbreak();
LABEL_56:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        if ( (_BYTE)v1 )
          goto LABEL_26;
        v3 = 1;
        break;
      case '^':
        std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 2LL);
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        goto LABEL_30;
      case '$':
        v20 = operator new(0x20uLL);
        v20[3] = 0LL;
        *v20 = &std::_Node_endif::`vftable';
        v20[1] = 3LL;
        v20[2] = 0LL;
        v20[3] = *(_QWORD *)(a1 + 72);
        v21 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL);
        if ( v21 )
        {
          v20[2] = v21;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) + 24LL) = v20;
        }
        *(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) = v20;
        *(_QWORD *)(a1 + 72) = v20;
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        v3 = 1;
        break;
      default:
        if ( v4 == 63 || (unsigned int)(v4 - 42) <= 1 || v4 == 123 )
          goto LABEL_80;
LABEL_14:
        if ( v4 == 125 )
        {
          if ( (*v5 & 0x10000000) != 0 )
            goto LABEL_16;
          std::_Xregex_error(6LL);
          __debugbreak();
        }
        else if ( v4 != 93 )
        {
          goto LABEL_16;
        }
        if ( (*v5 & 0x10000000) != 0 )
        {
LABEL_16:
          v6 = *(_QWORD *)(a1 + 72);
          v7 = *(_WORD *)(a1 + 120);
          if ( *(_DWORD *)(v6 + 8) != 6 || (*(_BYTE *)(v6 + 12) & 4) != 0 )
            std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_str_node(a1 + 64);
          v8 = *(_DWORD *)(a1 + 80);
          if ( (v8 & 0x100) != 0 )
          {
            v9 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL), v7);
            goto LABEL_20;
          }
          if ( (v8 & 0x800) != 0 )
          {
            v9 = std::_Regex_traits<wchar_t>::translate(*(_QWORD *)(a1 + 88), v7);
LABEL_20:
            v7 = v9;
          }
          v10 = *(_QWORD *)(a1 + 72);
          v11 = *(_DWORD *)(v10 + 36);
          if ( *(_DWORD *)(v10 + 32) <= v11 )
          {
            v12 = v11 + 16;
            v13 = _o_realloc(*(_QWORD *)(v10 + 40), 2LL * (v11 + 16));
            if ( !v13 )
            {
              std::_Xbad_alloc();
              __debugbreak();
LABEL_80:
              std::_Xregex_error(10LL);
              __debugbreak();
              JUMPOUT(0x1800AC210LL);
            }
            *(_QWORD *)(v10 + 40) = v13;
            *(_DWORD *)(v10 + 32) = v12;
          }
          *(_WORD *)(*(_QWORD *)(v10 + 40) + 2LL * (unsigned int)(*(_DWORD *)(v10 + 36))++) = v7;
LABEL_25:
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
LABEL_26:
          v14 = *(_DWORD *)(a1 + 124);
          v1 = 0;
          v15 = -1;
          if ( v14 != 42 )
          {
            switch ( v14 )
            {
              case '+':
                v1 = 1;
                break;
              case '?':
                v15 = 1;
                break;
              case '{':
                std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
                if ( !std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(a1) )
                  goto LABEL_77;
                v1 = *(_DWORD *)(a1 + 116);
                if ( *(_DWORD *)(a1 + 124) != 44 )
                {
                  v15 = *(_DWORD *)(a1 + 116);
                  goto LABEL_74;
                }
                std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
                if ( *(_DWORD *)(a1 + 124) != 125 )
                {
                  if ( !std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(a1) )
                    goto LABEL_77;
                  v15 = *(_DWORD *)(a1 + 116);
LABEL_74:
                  if ( *(_DWORD *)(a1 + 124) != 125 )
                    goto LABEL_77;
                }
                if ( v15 != -1 && v15 < v1 )
                {
LABEL_77:
                  std::_Xregex_error(7LL);
                  __debugbreak();
                  goto LABEL_78;
                }
                break;
              default:
                goto LABEL_30;
            }
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) |= 4u;
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
          if ( (*v5 & 0x400) != 0 && *(_DWORD *)(a1 + 124) == 63 )
          {
LABEL_78:
            v19 = 0;
            std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
          }
          else
          {
            v19 = 1;
          }
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_rep(
            a1 + 64,
            (unsigned int)v1,
            (unsigned int)v15,
            v19);
          goto LABEL_30;
        }
        goto LABEL_55;
    }
  }
}
