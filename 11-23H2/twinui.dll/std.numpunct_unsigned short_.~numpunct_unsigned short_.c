/*
 * XREFs of ??1?$numpunct@G@std@@MEAA@XZ
 * Callers:
 *     ??_G?$numpunct@G@std@@MEAAPEAXI@Z
 * Callees:
 *     ?_Tidy@?$numpunct@G@std@@AEAAXXZ
 */

void **__fastcall std::numpunct<unsigned short>::~numpunct<unsigned short>(__int64 *a1)
{
  void **result; // rax

  *a1 = (__int64)&std::numpunct<unsigned short>::`vftable';
  std::numpunct<unsigned short>::_Tidy(a1);
  result = &std::_Facet_base::`vftable';
  *a1 = (__int64)&std::_Facet_base::`vftable';
  return result;
}
