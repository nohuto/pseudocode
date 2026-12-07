/*
 * XREFs of ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z
 */

__int64 __fastcall CAssocUnknownProgidElement::_InitSource(CAssocUnknownProgidElement *this, __int64 a2, __int64 a3)
{
  int *v4; // r9

  _QuerySourceCreateFromKey(
    *((_QWORD *)this + 7),
    *((const unsigned __int16 **)this + 6),
    a3,
    (struct IQuerySource **)this + 26);
  return CAssocProgidElement::_InitProgid(this, (char *)L"Unknown", 0LL, v4);
}
