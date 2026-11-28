/*
 * XREFs of ?Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1804CAD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFontPropertySetStg::Enum(CFontPropertySetStg *this, struct IEnumSTATPROPSETSTG **a2)
{
  return SHCreateSetStgEnum((const GUID **)&off_18070C4A0, 9u, a2);
}
