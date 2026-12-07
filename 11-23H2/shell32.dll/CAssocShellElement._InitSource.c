/*
 * XREFs of ?_InitSource@CAssocShellElement@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z
 */

__int64 __fastcall CAssocShellElement::_InitSource(CAssocShellElement *this, __int64 a2, __int64 a3)
{
  return _QuerySourceCreateFromKey(
           *((_QWORD *)this + 7),
           *((const unsigned __int16 **)this + 6),
           a3,
           (struct IQuerySource **)this + 3);
}
