/*
 * XREFs of ?First@CUpdateFilesResultArray@@UEAAJPEAPEAU?$IIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$VectorView_First@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@@YAJPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@PEAPEAU?$IIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@123@@Z
 */

__int64 __fastcall CUpdateFilesResultArray::First(__int64 a1, _QWORD *a2)
{
  return VectorView_First<Windows::Storage::Pickers::UpdateFilesResult *>(-(__int64)(a1 != 32) & (a1 - 16), a2);
}
