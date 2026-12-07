/*
 * XREFs of ?_InitSource@CAssocStarElement@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z
 */

__int64 __fastcall CAssocStarElement::_InitSource(CAssocStarElement *this, __int64 a2, __int64 a3)
{
  return _QuerySourceCreateFromKey(*((_QWORD *)this + 7), L"*", a3, (struct IQuerySource **)this + 3);
}
