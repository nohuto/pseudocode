/*
 * XREFs of ??_E?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x18021D8B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18021B47C (--1-$basic_ios@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 */

struct std::ios_base *__fastcall std::basic_ios<unsigned short>::`vector deleting destructor'(
        struct std::ios_base *a1,
        char a2)
{
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
