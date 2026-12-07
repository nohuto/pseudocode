/*
 * XREFs of ??_G?$basic_istream@GU?$char_traits@G@std@@@std@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$basic_istream@GU?$char_traits@G@std@@@std@@$4PPPPPPPM@A@EAAPEAXI@Z
 * Callees:
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ
 */

__int64 __fastcall std::basic_istream<unsigned short>::`scalar deleting destructor'(struct std::ios_base *a1, char a2)
{
  __int64 v2; // rdi
  __int64 v4; // r9

  v2 = (__int64)a1 - 24;
  *(_QWORD *)((char *)a1 + *(int *)(*((_QWORD *)a1 - 3) + 4LL) - 24) = &std::basic_istream<unsigned short>::`vftable';
  v4 = *(int *)(*((_QWORD *)a1 - 3) + 4LL);
  *(_DWORD *)((char *)a1 + v4 - 28) = v4 - 24;
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(v2);
  }
  return v2;
}
