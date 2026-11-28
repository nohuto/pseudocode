/*
 * XREFs of ??_GCoalesceWalker@re2@@UEAAPEAXI@Z @ 0x18029D510
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1?$Walker@PEAVRegexp@re2@@@Regexp@re2@@UEAA@XZ @ 0x18029D43C (--1-$Walker@PEAVRegexp@re2@@@Regexp@re2@@UEAA@XZ.c)
 */

re2::CoalesceWalker *__fastcall re2::CoalesceWalker::`scalar deleting destructor'(re2::CoalesceWalker *this, char a2)
{
  re2::Regexp::Walker<re2::Regexp *>::~Walker<re2::Regexp *>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
