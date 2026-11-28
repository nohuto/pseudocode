/*
 * XREFs of ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ECE10
 * Callers:
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EC8D8 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800EB1B8 (-_New_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800EBE5C (-_Wrapped_disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800ECD94 (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800ED2E0 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Add_rep@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXHH_N@Z @ 0x1800ED52C (-_Add_rep@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800ED8B0 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Add_str_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EDC00 (-_Add_str_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800EDE44 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801D6DA4 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Alternative(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // ebx
  int v5; // eax
  __int64 v6; // rax
  unsigned __int16 v7; // si
  int v8; // eax
  unsigned __int16 v9; // ax
  __int64 v10; // rbx
  unsigned int v11; // eax
  int v12; // eax
  int v13; // esi
  unsigned int v14; // ebp
  __int64 v15; // rax
  _QWORD *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned __int8 v20; // bp
  _QWORD *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // eax

  LOBYTE(a2) = 0;
  while ( 1 )
  {
    v5 = *(_DWORD *)(a1 + 124);
    switch ( v5 )
    {
      case -1:
      case 124:
        return (unsigned __int8)a2;
      case 41:
        if ( *(_DWORD *)(a1 + 28) )
          return (unsigned __int8)a2;
        if ( (*(_DWORD *)(a1 + 128) & 0x10000000) != 0 )
          goto LABEL_15;
        goto LABEL_52;
      case 46:
        v17 = operator new(0x20uLL);
        v17[3] = 0LL;
        *v17 = &std::_Node_endif::`vftable';
        v17[1] = 5LL;
        v17[2] = 0LL;
        v17[3] = *(_QWORD *)(a1 + 72);
        v18 = *(_QWORD *)(a1 + 72);
        v19 = *(_QWORD *)(v18 + 16);
        if ( v19 )
        {
          v17[2] = v19;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) + 24LL) = v17;
          v18 = *(_QWORD *)(a1 + 72);
        }
        *(_QWORD *)(v18 + 16) = v17;
        *(_QWORD *)(a1 + 72) = v17;
        goto LABEL_23;
      case 92:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        if ( *(char *)(a1 + 128) >= 0 )
          goto LABEL_46;
        if ( *(_WORD *)(a1 + 120) == 98 )
        {
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 4);
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        }
        else
        {
          if ( *(_WORD *)(a1 + 120) != 66 )
          {
LABEL_46:
            std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_AtomEscape(a1);
            goto LABEL_24;
          }
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 4);
          *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) ^= 1u;
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        }
LABEL_28:
        LOBYTE(a2) = 1;
        break;
      case 91:
        goto LABEL_53;
      case 40:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        LOBYTE(v3) = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Wrapped_disjunction((_DWORD *)a1);
        if ( *(_DWORD *)(a1 + 124) == 41 )
          goto LABEL_55;
LABEL_52:
        std::_Xregex_error(5LL);
        __debugbreak();
LABEL_53:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClass(a1);
        if ( *(_DWORD *)(a1 + 124) == 93 )
          goto LABEL_23;
LABEL_54:
        std::_Xregex_error(4LL);
        __debugbreak();
LABEL_55:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        if ( (_BYTE)v3 )
          goto LABEL_24;
        LOBYTE(a2) = 1;
        break;
      case 94:
        std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 2);
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        goto LABEL_28;
      case 36:
        v21 = operator new(0x20uLL);
        v21[3] = 0LL;
        *v21 = &std::_Node_endif::`vftable';
        v21[1] = 3LL;
        v21[2] = 0LL;
        v21[3] = *(_QWORD *)(a1 + 72);
        v22 = *(_QWORD *)(a1 + 72);
        v23 = *(_QWORD *)(v22 + 16);
        if ( v23 )
        {
          v21[2] = v23;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) + 24LL) = v21;
          v22 = *(_QWORD *)(a1 + 72);
        }
        *(_QWORD *)(v22 + 16) = v21;
        *(_QWORD *)(a1 + 72) = v21;
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        LOBYTE(a2) = 1;
        break;
      default:
        if ( v5 == 63 || (unsigned int)(v5 - 42) <= 1 || v5 == 123 )
          goto LABEL_79;
        if ( v5 == 125 )
        {
          if ( (*(_DWORD *)(a1 + 128) & 0x10000000) != 0 )
            goto LABEL_16;
          std::_Xregex_error(6LL);
          __debugbreak();
        }
        else
        {
LABEL_15:
          if ( v5 != 93 )
            goto LABEL_16;
        }
        if ( (*(_DWORD *)(a1 + 128) & 0x10000000) != 0 )
        {
LABEL_16:
          v6 = *(_QWORD *)(a1 + 72);
          v7 = *(_WORD *)(a1 + 120);
          if ( *(_DWORD *)(v6 + 8) != 6 || (*(_BYTE *)(v6 + 12) & 4) != 0 )
            std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_str_node(a1 + 64, a2);
          v8 = *(_DWORD *)(a1 + 80);
          if ( (v8 & 0x100) != 0 )
          {
            v9 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL), v7, a3);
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
            v14 = v11 + 16;
            v15 = _o_realloc(*(_QWORD *)(v10 + 40), 2LL * (v11 + 16));
            if ( !v15 )
            {
              std::_Xbad_alloc();
              __debugbreak();
LABEL_79:
              std::_Xregex_error(10LL);
              __debugbreak();
              JUMPOUT(0x1800ED2DALL);
            }
            *(_QWORD *)(v10 + 40) = v15;
            v11 = *(_DWORD *)(v10 + 36);
            *(_DWORD *)(v10 + 32) = v14;
          }
          *(_WORD *)(*(_QWORD *)(v10 + 40) + 2LL * v11) = v7;
          ++*(_DWORD *)(v10 + 36);
LABEL_23:
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
LABEL_24:
          v12 = *(_DWORD *)(a1 + 124);
          v3 = 0;
          v13 = -1;
          switch ( v12 )
          {
            case '*':
              goto LABEL_36;
            case '+':
              v3 = 1;
              goto LABEL_36;
            case '?':
              v13 = 1;
              goto LABEL_36;
          }
          if ( v12 != 123 )
            goto LABEL_28;
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
          if ( !std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(a1) )
            goto LABEL_76;
          v24 = *(_DWORD *)(a1 + 124);
          v3 = *(_DWORD *)(a1 + 116);
          if ( v24 == 44 )
          {
            std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
            if ( *(_DWORD *)(a1 + 124) == 125 )
              goto LABEL_36;
            if ( std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(a1) )
            {
              v13 = *(_DWORD *)(a1 + 116);
              v24 = *(_DWORD *)(a1 + 124);
              goto LABEL_73;
            }
LABEL_76:
            std::_Xregex_error(7LL);
            __debugbreak();
          }
          else
          {
            v13 = *(_DWORD *)(a1 + 116);
LABEL_73:
            if ( v24 != 125 || v13 != -1 && v13 < v3 )
              goto LABEL_76;
LABEL_36:
            *(_DWORD *)(*(_QWORD *)(a1 + 72) + 12LL) |= 4u;
            std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
            if ( (*(_DWORD *)(a1 + 128) & 0x400) == 0 || *(_DWORD *)(a1 + 124) != 63 )
            {
              v20 = 1;
LABEL_39:
              std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_rep(
                a1 + 64,
                (unsigned int)v3,
                (unsigned int)v13,
                v20);
              goto LABEL_28;
            }
          }
          v20 = 0;
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
          goto LABEL_39;
        }
        goto LABEL_54;
    }
  }
}
