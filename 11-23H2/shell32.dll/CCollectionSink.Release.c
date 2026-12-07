/*
 * XREFs of ?Release@CCollectionSink@@UEAAKXZ
 * Callers:
 *     WrapSinkAndAdviseCollection
 * Callees:
 *     ??1CCollectionSink@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CCollectionSink::Release(CCollectionSink *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CCollectionSink::~CCollectionSink(this);
    operator delete(this);
  }
  return v2;
}
