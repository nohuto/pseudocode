/*
 * XREFs of ??1?$numpunct@_W@std@@MEAA@XZ
 * Callers:
 *     ??_G?$numpunct@_W@std@@MEAAPEAXI@Z
 * Callees:
 *     ?_Tidy@?$numpunct@_W@std@@AEAAXXZ
 */

void **__fastcall std::numpunct<wchar_t>::~numpunct<wchar_t>(__int64 *a1)
{
  void **result; // rax

  *a1 = (__int64)&std::numpunct<wchar_t>::`vftable';
  std::numpunct<wchar_t>::_Tidy(a1);
  result = &std::_Facet_base::`vftable';
  *a1 = (__int64)&std::_Facet_base::`vftable';
  return result;
}
