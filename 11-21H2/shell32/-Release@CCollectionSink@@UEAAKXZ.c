/*
 * XREFs of ?Release@CCollectionSink@@UEAAKXZ @ 0x1800B3D00
 * Callers:
 *     WrapSinkAndAdviseCollection @ 0x1800B3C54 (WrapSinkAndAdviseCollection.c)
 * Callees:
 *     ??1CCollectionSink@@AEAA@XZ @ 0x1800ED394 (--1CCollectionSink@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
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
