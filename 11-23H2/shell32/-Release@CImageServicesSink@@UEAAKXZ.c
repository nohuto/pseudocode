/*
 * XREFs of ?Release@CImageServicesSink@@UEAAKXZ @ 0x1800CA420
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800C9710 (-Destroy@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CImageServicesSink::Release(CImageServicesSink *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CImageServicesSink::`vftable';
    operator delete(this, 0x28uLL);
  }
  return v1;
}
