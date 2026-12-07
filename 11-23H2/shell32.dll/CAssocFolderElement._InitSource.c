/*
 * XREFs of ?_InitSource@CAssocFolderElement@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z
 */

__int64 __fastcall CAssocFolderElement::_InitSource(CAssocFolderElement *this, __int64 a2, __int64 a3)
{
  return _QuerySourceCreateFromKey(*((_QWORD *)this + 7), L"Folder", a3, (struct IQuerySource **)this + 3);
}
