/*
 * XREFs of ??_GRegexp@re2@@AEAAPEAXI@Z @ 0x1802C738C
 * Callers:
 *     ?Destroy@Regexp@re2@@AEAAXXZ @ 0x1802C7BFC (-Destroy@Regexp@re2@@AEAAXXZ.c)
 *     ?QuickDestroy@Regexp@re2@@AEAA_NXZ @ 0x1802C84B4 (-QuickDestroy@Regexp@re2@@AEAA_NXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1Regexp@re2@@AEAA@XZ @ 0x1802C7204 (--1Regexp@re2@@AEAA@XZ.c)
 */

re2::Regexp *__fastcall re2::Regexp::`scalar deleting destructor'(re2::Regexp *this, unsigned int a2)
{
  re2::Regexp::~Regexp(this, a2);
  operator delete(this);
  return this;
}
