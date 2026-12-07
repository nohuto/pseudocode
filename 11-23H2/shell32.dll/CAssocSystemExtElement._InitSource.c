/*
 * XREFs of ?_InitSource@CAssocSystemExtElement@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z
 */

__int64 __fastcall CAssocSystemExtElement::_InitSource(CAssocSystemExtElement *this)
{
  return _QuerySourceCreateFromKey2(
           *((_QWORD *)this + 7),
           L"SystemFileAssociations",
           *((unsigned __int16 **)this + 6),
           (struct IQuerySource **)this + 3);
}
