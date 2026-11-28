/*
 * XREFs of ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x1800CBD6C
 * Callers:
 *     ??0?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@Z @ 0x1800CC12C (--0-$basic_regex@GV-$regex_traits@G@std@@@std@@QEAA@PEBGW4syntax_option_type@regex_constants@1@@.c)
 * Callees:
 *     ?_Throw_bad_cast@std@@YAXXZ @ 0x1800D36D0 (-_Throw_bad_cast@std@@YAXXZ.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x18021E5BC (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
struct std::_Facet_base *__fastcall std::use_facet<std::ctype<unsigned short>>(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  struct std::_Facet_base *v4; // rbx
  __int64 v5; // rax
  struct std::_Facet_base *v6; // rbx
  char v8; // [rsp+40h] [rbp+8h] BYREF
  struct std::_Facet_base *v9; // [rsp+48h] [rbp+10h] BYREF
  struct std::_Facet_base *v10; // [rsp+50h] [rbp+18h]

  std::_Lockit::_Lockit((std::_Lockit *)&v8, 0);
  v9 = (struct std::_Facet_base *)std::_Facetptr<std::ctype<unsigned short>>::_Psave;
  v2 = std::locale::id::operator unsigned __int64(std::ctype<unsigned short>::id);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v2 >= *(_QWORD *)(v3 + 24) )
  {
    v4 = 0LL;
  }
  else
  {
    v4 = *(struct std::_Facet_base **)(*(_QWORD *)(v3 + 16) + 8 * v2);
    if ( v4 )
      goto LABEL_12;
  }
  if ( !*(_BYTE *)(v3 + 36) )
    goto LABEL_8;
  v5 = std::locale::_Getgloballocale();
  if ( v2 < *(_QWORD *)(v5 + 24) )
  {
    v4 = *(struct std::_Facet_base **)(*(_QWORD *)(v5 + 16) + 8 * v2);
LABEL_8:
    if ( v4 )
      goto LABEL_12;
  }
  v4 = v9;
  if ( !v9 )
  {
    if ( std::ctype<unsigned short>::_Getcat(&v9, a1) == -1 )
      std::_Throw_bad_cast();
    v6 = v9;
    v10 = v9;
    std::_Facet_Register(v9);
    (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v6 + 8LL))(v6);
    v4 = v9;
    std::_Facetptr<std::ctype<unsigned short>>::_Psave = (__int64)v9;
  }
LABEL_12:
  std::_Lockit::~_Lockit((std::_Lockit *)&v8);
  return v4;
}
