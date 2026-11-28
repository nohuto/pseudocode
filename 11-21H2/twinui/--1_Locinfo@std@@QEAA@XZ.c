/*
 * XREFs of ??1_Locinfo@std@@QEAA@XZ @ 0x18021B9E4
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18022708C (-_Getcat@-$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18022714C (-_Getcat@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@l.c)
 *     ?_Getcat@?$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z @ 0x18022720C (-_Getcat@-$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z.c)
 *     _std::numpunct_unsigned_short_::_Getcat_::_1_::dtor$1 @ 0x1802272C0 (_std--numpunct_unsigned_short_--_Getcat_--_1_--dtor$1.c)
 * Callees:
 *     ?_Locinfo_dtor@_Locinfo@std@@SAXPEAV12@@Z @ 0x1800AA1A8 (-_Locinfo_dtor@_Locinfo@std@@SAXPEAV12@@Z.c)
 *     ?_Tidy@?$_Yarn@D@std@@AEAAXXZ @ 0x180228AC0 (-_Tidy@-$_Yarn@D@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Locinfo::~_Locinfo(std::_Locinfo *this)
{
  void *v2; // rcx
  void *v3; // rcx

  std::_Locinfo::_Locinfo_dtor(this);
  std::_Yarn<char>::_Tidy((char *)this + 88);
  std::_Yarn<char>::_Tidy((char *)this + 72);
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
    free(v2);
  *((_QWORD *)this + 7) = 0LL;
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
    free(v3);
  *((_QWORD *)this + 5) = 0LL;
  std::_Yarn<char>::_Tidy((char *)this + 24);
  std::_Yarn<char>::_Tidy((char *)this + 8);
  std::_Lockit::~_Lockit(this);
}
