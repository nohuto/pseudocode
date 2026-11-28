/*
 * XREFs of ?Release@CJustInTimeItemSink@CListViewHost@@UEAAKXZ @ 0x1800CFC40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CListViewHost::CJustInTimeItemSink::Release(CListViewHost::CJustInTimeItemSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CListViewHost::CJustInTimeItemSink::`vftable';
    operator delete(this, 0x10uLL);
  }
  return v1;
}
