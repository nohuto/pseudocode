/*
 * XREFs of ??0?$numpunct@G@std@@QEAA@AEBV_Locinfo@1@_K_N@Z
 * Callers:
 *     ?_Getcat@?$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 * Callees:
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::numpunct<unsigned short>::numpunct<unsigned short>(
        __int64 a1,
        std::_Locinfo *a2,
        int a3,
        char a4)
{
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)a1 = &std::numpunct<unsigned short>::`vftable';
  std::numpunct<unsigned short>::_Init(a1, a2, a4);
  return a1;
}
