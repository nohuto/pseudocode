/*
 * XREFs of ?QuickDestroy@Regexp@re2@@AEAA_NXZ @ 0x18028B554
 * Callers:
 *     ?Destroy@Regexp@re2@@AEAAXXZ @ 0x18028ACBC (-Destroy@Regexp@re2@@AEAAXXZ.c)
 * Callees:
 *     ??_GRegexp@re2@@AEAAPEAXI@Z @ 0x18028A3EC (--_GRegexp@re2@@AEAAPEAXI@Z.c)
 */

char __fastcall re2::Regexp::QuickDestroy(re2::Regexp *this, unsigned int a2)
{
  if ( *((_WORD *)this + 3) )
    return 0;
  re2::Regexp::`scalar deleting destructor'(this, a2);
  return 1;
}
