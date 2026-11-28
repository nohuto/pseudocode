/*
 * XREFs of ??_E?$_Node_class@_WV?$regex_traits@_W@std@@@std@@UEAAPEAXI@Z @ 0x180102920
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Node_class@_WV?$regex_traits@_W@std@@@std@@UEAA@XZ @ 0x18010295C (--1-$_Node_class@_WV-$regex_traits@_W@std@@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

void *__fastcall std::_Node_class<wchar_t,std::regex_traits<wchar_t>>::`vector deleting destructor'(void *a1, char a2)
{
  std::_Node_class<wchar_t,std::regex_traits<wchar_t>>::~_Node_class<wchar_t,std::regex_traits<wchar_t>>();
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x50uLL);
  return a1;
}
