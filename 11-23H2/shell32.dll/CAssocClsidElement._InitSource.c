/*
 * XREFs of ?_InitSource@CAssocClsidElement@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z
 */

__int64 __fastcall CAssocClsidElement::_InitSource(CAssocClsidElement *this)
{
  return _QuerySourceCreateFromKey2(
           *((_QWORD *)this + 7),
           L"CLSID",
           *((unsigned __int16 **)this + 6),
           (struct IQuerySource **)this + 3);
}
