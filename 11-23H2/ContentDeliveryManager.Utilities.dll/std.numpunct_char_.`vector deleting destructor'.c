/*
 * XREFs of ??_E?$numpunct@D@std@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0
 *     ??_V@YAXPEAX@Z_0
 */

_QWORD *__fastcall std::numpunct<char>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &std::numpunct<char>::`vftable';
  operator delete[](a1[2]);
  operator delete[](a1[4]);
  operator delete[](a1[5]);
  *a1 = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
