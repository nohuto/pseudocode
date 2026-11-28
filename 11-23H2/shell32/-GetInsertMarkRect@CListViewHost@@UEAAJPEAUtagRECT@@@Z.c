/*
 * XREFs of ?GetInsertMarkRect@CListViewHost@@UEAAJPEAUtagRECT@@@Z @ 0x1801D1910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::GetInsertMarkRect(CListViewHost *this, struct tagRECT *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**((_QWORD **)this + 103) + 952LL))(
           *((_QWORD *)this + 103),
           a2);
}
