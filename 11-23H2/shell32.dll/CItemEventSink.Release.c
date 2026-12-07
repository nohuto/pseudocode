/*
 * XREFs of ?Release@CItemEventSink@@UEAAKXZ
 * Callers:
 *     WrapSinkAndAdviseItem
 * Callees:
 *     ??1CItemEventSink@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CItemEventSink::Release(CItemEventSink *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CItemEventSink::~CItemEventSink(this);
    operator delete(this);
  }
  return v2;
}
