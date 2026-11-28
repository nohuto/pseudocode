/*
 * XREFs of ??_G?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x18021D8F0
 * Callers:
 *     ??_E?$basic_iostream@GU?$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z @ 0x1800CB070 (--_E-$basic_iostream@GU-$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18021B47C (--1-$basic_ios@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 *     ??1?$basic_iostream@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18021B49C (--1-$basic_iostream@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 */

char *__fastcall std::basic_iostream<unsigned short>::`scalar deleting destructor'(struct std::ios_base *a1, char a2)
{
  std::basic_iostream<unsigned short>::~basic_iostream<unsigned short,std::char_traits<unsigned short>>((__int64)a1);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(a1);
  if ( (a2 & 1) != 0 )
    operator delete((char *)a1 - 32);
  return (char *)a1 - 32;
}
