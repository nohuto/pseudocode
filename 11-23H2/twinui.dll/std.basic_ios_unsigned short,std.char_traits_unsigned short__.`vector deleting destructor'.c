/*
 * XREFs of ??_E?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ
 */

struct std::ios_base *__fastcall std::basic_ios<unsigned short>::`vector deleting destructor'(
        struct std::ios_base *a1,
        char a2)
{
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
