/*
 * XREFs of ?Release@CJustInTimeItemSink@CListViewHost@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CListViewHost::CJustInTimeItemSink::Release(CListViewHost::CJustInTimeItemSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CListViewHost::CJustInTimeItemSink::`vftable';
    operator delete(this);
  }
  return v1;
}
