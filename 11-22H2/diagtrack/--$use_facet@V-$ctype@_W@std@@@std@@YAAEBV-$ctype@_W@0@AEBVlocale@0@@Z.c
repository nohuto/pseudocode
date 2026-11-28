/*
 * XREFs of ??$use_facet@V?$ctype@_W@std@@@std@@YAAEBV?$ctype@_W@0@AEBVlocale@0@@Z @ 0x1800ABB80
 * Callers:
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x1800AB39C (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEBD@Z @ 0x180223804 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@_ea_180223804.c)
 * Callees:
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ @ 0x1801DEA20 (--1-$unique_ptr@V_Facet_base@std@@U-$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ.c)
 *     ?_Throw_bad_cast@std@@YAXXZ @ 0x1801E2EE0 (-_Throw_bad_cast@std@@YAXXZ.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x1802DC0EC (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
struct std::_Facet_base *__fastcall std::use_facet<std::ctype<wchar_t>>(__int64 a1)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rdi
  struct std::_Facet_base *v5; // rbx
  __int64 v7; // rax
  struct std::_Facet_base *v8; // rbx
  char v9; // [rsp+40h] [rbp+8h] BYREF
  struct std::_Facet_base *v10; // [rsp+48h] [rbp+10h] BYREF
  struct std::_Facet_base *v11; // [rsp+50h] [rbp+18h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v9, 0);
  v10 = (struct std::_Facet_base *)std::_Facetptr<std::ctype<wchar_t>>::_Psave;
  v2 = std::locale::id::operator unsigned __int64(std::ctype<wchar_t>::id);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = 8 * v2;
  if ( v2 < *(_QWORD *)(v3 + 24) )
  {
    v5 = *(struct std::_Facet_base **)(v4 + *(_QWORD *)(v3 + 16));
    if ( v5 )
      goto LABEL_6;
  }
  else
  {
    v5 = 0LL;
  }
  if ( !*(_BYTE *)(v3 + 36) )
  {
LABEL_4:
    if ( v5 )
      goto LABEL_6;
    goto LABEL_5;
  }
  v7 = std::locale::_Getgloballocale();
  if ( v2 < *(_QWORD *)(v7 + 24) )
  {
    v5 = *(struct std::_Facet_base **)(v4 + *(_QWORD *)(v7 + 16));
    goto LABEL_4;
  }
LABEL_5:
  v5 = v10;
  if ( !v10 )
  {
    if ( std::ctype<wchar_t>::_Getcat(&v10, a1) == -1 )
      std::_Throw_bad_cast();
    v8 = v10;
    v11 = v10;
    std::_Facet_Register(v10);
    (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v8 + 8LL))(v8);
    v5 = v10;
    std::_Facetptr<std::ctype<wchar_t>>::_Psave = (__int64)v10;
    v11 = 0LL;
    std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v11);
  }
LABEL_6:
  std::_Lockit::~_Lockit((std::_Lockit *)&v9);
  return v5;
}
