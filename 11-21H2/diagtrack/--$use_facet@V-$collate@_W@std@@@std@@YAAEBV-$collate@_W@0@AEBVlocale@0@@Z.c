/*
 * XREFs of ??$use_facet@V?$collate@_W@std@@@std@@YAAEBV?$collate@_W@0@AEBVlocale@0@@Z @ 0x1800ECB58
 * Callers:
 *     ??0?$regex_traits@_W@std@@QEAA@XZ @ 0x1800EC338 (--0-$regex_traits@_W@std@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ @ 0x1801D1EC4 (--1-$unique_ptr@V_Facet_base@std@@U-$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ.c)
 *     ?_Getcat@?$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x1801D641C (-_Getcat@-$collate@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Throw_bad_cast@std@@YAXXZ @ 0x1801D6900 (-_Throw_bad_cast@std@@YAXXZ.c)
 *     ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x18029F644 (-_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
struct std::_Facet_base *__fastcall std::use_facet<std::collate<wchar_t>>(__int64 a1)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  struct std::_Facet_base *v5; // rbx
  __int64 v7; // rax
  char v8; // [rsp+40h] [rbp+8h] BYREF
  struct std::_Facet_base *v9; // [rsp+48h] [rbp+10h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v8, 0);
  v2 = std::_Facetptr<std::collate<wchar_t>>::_Psave;
  v9 = (struct std::_Facet_base *)std::_Facetptr<std::collate<wchar_t>>::_Psave;
  v3 = std::locale::id::operator unsigned __int64(std::collate<wchar_t>::id);
  v4 = *(_QWORD *)(a1 + 8);
  if ( v3 < *(_QWORD *)(v4 + 24) )
  {
    v5 = *(struct std::_Facet_base **)(*(_QWORD *)(v4 + 16) + 8 * v3);
    if ( v5 )
      goto LABEL_7;
  }
  else
  {
    v5 = 0LL;
  }
  if ( !*(_BYTE *)(v4 + 36) )
  {
LABEL_4:
    if ( v5 )
      goto LABEL_7;
    goto LABEL_5;
  }
  v7 = std::locale::_Getgloballocale();
  if ( v3 < *(_QWORD *)(v7 + 24) )
  {
    v5 = *(struct std::_Facet_base **)(*(_QWORD *)(v7 + 16) + 8 * v3);
    goto LABEL_4;
  }
LABEL_5:
  if ( v2 )
  {
    v5 = (struct std::_Facet_base *)v2;
  }
  else
  {
    if ( std::collate<wchar_t>::_Getcat(&v9, a1) == -1 )
      std::_Throw_bad_cast();
    v5 = v9;
    std::_Facet_Register(v9);
    (*(void (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v5 + 8LL))(v5);
    std::_Facetptr<std::collate<wchar_t>>::_Psave = (__int64)v5;
    v9 = 0LL;
    std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v9);
  }
LABEL_7:
  std::_Lockit::~_Lockit((std::_Lockit *)&v8);
  return v5;
}
