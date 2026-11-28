/*
 * XREFs of ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x1806433A4
 * Callers:
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x18042C50C (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1805B5410 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18064E0A8 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1801DBAA8 (-Reset@ShStrW@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrW::SetStr(ShStrW *this, const unsigned __int16 *a2, unsigned int a3)
{
  ShStrW::Reset(this);
  return ShStrW::_SetStr(this, a2, a3);
}
