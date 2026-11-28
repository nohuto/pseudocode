/*
 * XREFs of ??_GCoalesceWalker@re2@@UEAAPEAXI@Z @ 0x1802D9DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1?$Walker@PEAVRegexp@re2@@@Regexp@re2@@UEAA@XZ @ 0x1802D9D00 (--1-$Walker@PEAVRegexp@re2@@@Regexp@re2@@UEAA@XZ.c)
 */

re2::CoalesceWalker *__fastcall re2::CoalesceWalker::`scalar deleting destructor'(re2::CoalesceWalker *this, char a2)
{
  re2::Regexp::Walker<re2::Regexp *>::~Walker<re2::Regexp *>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
