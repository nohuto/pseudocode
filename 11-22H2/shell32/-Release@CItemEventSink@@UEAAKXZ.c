/*
 * XREFs of ?Release@CItemEventSink@@UEAAKXZ @ 0x180092180
 * Callers:
 *     WrapSinkAndAdviseItem @ 0x180092068 (WrapSinkAndAdviseItem.c)
 * Callees:
 *     ??1CItemEventSink@@AEAA@XZ @ 0x180092030 (--1CItemEventSink@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CItemEventSink::Release(CItemEventSink *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CItemEventSink::~CItemEventSink(this);
    operator delete(this, 0x28uLL);
  }
  return v2;
}
