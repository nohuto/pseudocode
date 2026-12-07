/*
 * XREFs of ?SetStr@ShStrW@@QEAAJPEBGK@Z
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z
 * Callees:
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z
 *     ?Reset@ShStrW@@QEAAXXZ
 */

HRESULT __fastcall ShStrW::SetStr(ShStrW *this, const unsigned __int16 *a2, unsigned int a3)
{
  ShStrW::Reset(this);
  return ShStrW::_SetStr((unsigned __int16 **)this, a2, a3);
}
