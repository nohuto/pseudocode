/*
 * XREFs of ??_ENumCapturesWalker@re2@@UEAAPEAXI@Z @ 0x18028A3B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1?$Walker@H@Regexp@re2@@UEAA@XZ @ 0x18028A188 (--1-$Walker@H@Regexp@re2@@UEAA@XZ.c)
 */

re2::NumCapturesWalker *__fastcall re2::NumCapturesWalker::`vector deleting destructor'(
        re2::NumCapturesWalker *this,
        char a2)
{
  re2::Regexp::Walker<int>::~Walker<int>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
