/*
 * XREFs of ?_Getcat@?$numpunct@_W@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 * Callers:
 *     ??$use_facet@V?$numpunct@_W@std@@@std@@YAAEBV?$numpunct@_W@0@AEBVlocale@0@@Z
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z
 * Callees:
 *     ??0?$numpunct@_W@std@@QEAA@AEBV_Locinfo@1@_K_N@Z
 *     ??0_Locinfo@std@@QEAA@PEBD@Z
 *     ??1_Locinfo@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?c_str@locale@std@@QEBAPEBDXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::numpunct<wchar_t>::_Getcat(mbstate_t *a1, std::locale *a2)
{
  char v4; // bl
  void *v5; // rsi
  char *v6; // rax
  std::_Locinfo *v7; // rax
  mbstate_t v8; // rax
  void *v10[17]; // [rsp+20h] [rbp-88h] BYREF

  v4 = 0;
  if ( a1 && !*(_QWORD *)a1 )
  {
    v5 = operator new(0x30uLL);
    if ( v5 )
    {
      v6 = (char *)std::locale::c_str(a2);
      v7 = std::_Locinfo::_Locinfo((std::_Locinfo *)v10, v6);
      v4 = 1;
      v8 = std::numpunct<wchar_t>::numpunct<wchar_t>((mbstate_t)v5, (__int64)v7, 0, 1);
    }
    else
    {
      v8 = 0LL;
    }
    *a1 = v8;
    if ( (v4 & 1) != 0 )
    {
      std::_Locinfo::~_Locinfo(v10);
    }
  }
  return 4LL;
}
