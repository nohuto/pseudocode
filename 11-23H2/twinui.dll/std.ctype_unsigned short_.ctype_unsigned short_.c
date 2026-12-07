/*
 * XREFs of ??0?$ctype@G@std@@QEAA@AEBV_Locinfo@1@_K@Z
 * Callers:
 *     ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
 * Callees:
 *     ?_Init@?$ctype@G@std@@IEAAXAEBV_Locinfo@2@@Z
 */

__int64 __fastcall std::ctype<unsigned short>::ctype<unsigned short>(__int64 a1, std::_Locinfo *a2, int a3)
{
  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)a1 = &std::ctype<unsigned short>::`vftable';
  std::ctype<unsigned short>::_Init(a1, a2);
  return a1;
}
