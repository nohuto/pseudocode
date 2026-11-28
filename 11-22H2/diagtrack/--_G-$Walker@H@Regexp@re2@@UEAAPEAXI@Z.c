/*
 * XREFs of ??_G?$Walker@H@Regexp@re2@@UEAAPEAXI@Z @ 0x1802C72E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1?$Walker@H@Regexp@re2@@UEAA@XZ @ 0x1802C712C (--1-$Walker@H@Regexp@re2@@UEAA@XZ.c)
 */

_QWORD *__fastcall re2::Regexp::Walker<int>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  re2::Regexp::Walker<int>::~Walker<int>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
