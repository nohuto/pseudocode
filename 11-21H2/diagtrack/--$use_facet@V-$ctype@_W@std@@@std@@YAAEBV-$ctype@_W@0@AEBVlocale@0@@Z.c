/*
 * XREFs of ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x1800ECC74
 * Callers:
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x1800EC338 (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEBD@Z @ 0x180218334 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@_ea_180218334.c)
 * Callees:
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ @ 0x1801D1EC4 (--1-$unique_ptr@V_Facet_base@std@@U-$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ.c)
 *     ?_Throw_bad_cast@std@@YAXXZ @ 0x1801D6900 (-_Throw_bad_cast@std@@YAXXZ.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x18029F644 (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
struct std::_Facet_base *__fastcall std::use_facet<std::ctype<wchar_t>>(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  struct std::_Facet_base *v4; // rbx
  __int64 v6; // rax
  struct std::_Facet_base *v7; // rbx
  char v8; // [rsp+40h] [rbp+8h] BYREF
  struct std::_Facet_base *v9; // [rsp+48h] [rbp+10h] BYREF
  struct std::_Facet_base *v10; // [rsp+50h] [rbp+18h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v8, 0);
  v9 = (struct std::_Facet_base *)std::_Facetptr<std::ctype<wchar_t>>::_Psave;
  v2 = std::locale::id::operator unsigned __int64(std::ctype<wchar_t>::id);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v2 < *(_QWORD *)(v3 + 24) )
  {
    v4 = *(struct std::_Facet_base **)(*(_QWORD *)(v3 + 16) + 8 * v2);
    if ( v4 )
      goto LABEL_6;
  }
  else
  {
    v4 = 0LL;
  }
  if ( !*(_BYTE *)(v3 + 36) )
  {
LABEL_4:
    if ( v4 )
      goto LABEL_6;
    goto LABEL_5;
  }
  v6 = std::locale::_Getgloballocale();
  if ( v2 < *(_QWORD *)(v6 + 24) )
  {
    v4 = *(struct std::_Facet_base **)(*(_QWORD *)(v6 + 16) + 8 * v2);
    goto LABEL_4;
  }
LABEL_5:
  v4 = v9;
  if ( !v9 )
  {
    if ( std::ctype<wchar_t>::_Getcat(&v9, a1) == -1 )
      std::_Throw_bad_cast();
    v7 = v9;
    v10 = v9;
    std::_Facet_Register(v9);
    (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v7 + 8LL))(v7);
    v4 = v9;
    std::_Facetptr<std::ctype<wchar_t>>::_Psave = (__int64)v9;
    v10 = 0LL;
    std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v10);
  }
LABEL_6:
  std::_Lockit::~_Lockit((std::_Lockit *)&v8);
  return v4;
}
