/*
 * XREFs of ??0?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@PEB_W1W4syntax_option_type@regex_constants@1@@Z @ 0x1800AB078
 * Callers:
 *     ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x1800AB008 (--$_Reset@PEB_W@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@re.c)
 * Callees:
 *     ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800AB4AC (-_Trans@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  unsigned int v7; // r8d
  _QWORD *v9; // [rsp+40h] [rbp+8h]

  *(_QWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 16) = a4;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  v9 = operator new(0x30uLL);
  v9[1] = 20LL;
  v9[2] = 0LL;
  v9[3] = 0LL;
  *v9 = &std::_Root_node::`vftable';
  *(_QWORD *)((char *)v9 + 36) = 0LL;
  *((_DWORD *)v9 + 11) = 0;
  *(_QWORD *)(a1 + 64) = v9;
  *(_QWORD *)(a1 + 72) = v9;
  *(_DWORD *)(a1 + 80) = a5;
  *(_QWORD *)(a1 + 88) = a2;
  *(_DWORD *)(a1 + 96) = (a5 & 0x800) == 0 ? 0x100 : 0;
  *(_DWORD *)(a1 + 100) = (a5 & 0x800) == 0 ? 4 : 0;
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 112) = a5;
  v7 = a5 & 0x3F;
  if ( v7 >= 2 )
  {
    switch ( v7 )
    {
      case 2u:
        *(_DWORD *)(a1 + 128) = 1845494528;
        break;
      case 4u:
        *(_DWORD *)(a1 + 128) = 1887436827;
        break;
      case 8u:
        *(_DWORD *)(a1 + 128) = 1904320539;
        break;
      case 0x10u:
        *(_DWORD *)(a1 + 128) = 1846018820;
        break;
      case 0x20u:
        *(_DWORD *)(a1 + 128) = 1887961119;
        break;
      default:
        *(_DWORD *)(a1 + 128) = 0;
        goto LABEL_3;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 64) + 12LL) |= 8u;
  }
  else
  {
    *(_DWORD *)(a1 + 128) = 142040571;
  }
LABEL_3:
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(a1, -(a5 & 0x800));
  return a1;
}
