/*
 * XREFs of ??_G?$basic_ostream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x18021D9A8
 * Callers:
 *     ??_E?$basic_ostream@GU?$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z @ 0x1800CB0B0 (--_E-$basic_ostream@GU-$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18021B47C (--1-$basic_ios@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 */

char *__fastcall std::basic_ostream<unsigned short>::`scalar deleting destructor'(struct std::ios_base *a1, char a2)
{
  char *v2; // rdi
  __int64 v4; // r9

  v2 = (char *)a1 - 16;
  *(_QWORD *)((char *)a1 + *(int *)(*((_QWORD *)a1 - 2) + 4LL) - 16) = &std::basic_ostream<unsigned short>::`vftable';
  v4 = *(int *)(*((_QWORD *)a1 - 2) + 4LL);
  *(_DWORD *)((char *)a1 + v4 - 20) = v4 - 16;
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v2);
  return v2;
}
