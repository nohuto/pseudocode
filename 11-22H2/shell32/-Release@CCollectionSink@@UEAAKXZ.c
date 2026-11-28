/*
 * XREFs of ?Release@CCollectionSink@@UEAAKXZ @ 0x180091070
 * Callers:
 *     WrapSinkAndAdviseCollection @ 0x180090F50 (WrapSinkAndAdviseCollection.c)
 * Callees:
 *     ??1CCollectionSink@@AEAA@XZ @ 0x180093924 (--1CCollectionSink@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CCollectionSink::Release(CCollectionSink *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CCollectionSink::~CCollectionSink(this);
    operator delete(this, 0x28uLL);
  }
  return v2;
}
