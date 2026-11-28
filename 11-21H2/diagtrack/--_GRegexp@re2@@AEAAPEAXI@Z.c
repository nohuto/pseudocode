/*
 * XREFs of ??_GRegexp@re2@@AEAAPEAXI@Z @ 0x18028A3EC
 * Callers:
 *     ?Destroy@Regexp@re2@@AEAAXXZ @ 0x18028ACBC (-Destroy@Regexp@re2@@AEAAXXZ.c)
 *     ?QuickDestroy@Regexp@re2@@AEAA_NXZ @ 0x18028B554 (-QuickDestroy@Regexp@re2@@AEAA_NXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1Regexp@re2@@AEAA@XZ @ 0x18028A260 (--1Regexp@re2@@AEAA@XZ.c)
 */

re2::Regexp *__fastcall re2::Regexp::`scalar deleting destructor'(re2::Regexp *this, unsigned int a2)
{
  re2::Regexp::~Regexp(this, a2);
  operator delete(this);
  return this;
}
