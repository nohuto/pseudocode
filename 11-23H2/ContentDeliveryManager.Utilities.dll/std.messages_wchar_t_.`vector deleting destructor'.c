/*
 * XREFs of ??_E?$messages@_W@std@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0
 */

_QWORD *__fastcall std::messages<wchar_t>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
