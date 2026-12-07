/*
 * XREFs of ?OpenSource@CStaticSource@@UEAAJPEBGPEAPEAUIQuerySource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z
 */

__int64 __fastcall CStaticSource::OpenSource(
        const struct STATICKEY_ **this,
        const unsigned __int16 *a2,
        struct IQuerySource **a3)
{
  return _OpenStaticSource(this[2], a2, a3);
}
