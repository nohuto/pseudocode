/*
 * XREFs of ??_E?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_streambuf@GU?$char_traits@G@std@@@std@@UEAA@XZ
 */

_QWORD *__fastcall std::basic_streambuf<unsigned short>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  std::basic_streambuf<unsigned short>::~basic_streambuf<unsigned short,std::char_traits<unsigned short>>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
