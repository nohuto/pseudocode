/*
 * XREFs of ?Release@CFilterEventSink@@UEAAKXZ @ 0x1804BA350
 * Callers:
 *     CFilterEventSink_CreateInstance @ 0x1804BA414 (CFilterEventSink_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFilterEventSink@@AEAA@XZ @ 0x1804B9368 (--1CFilterEventSink@@AEAA@XZ.c)
 */

__int64 __fastcall CFilterEventSink::Release(CFilterEventSink *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFilterEventSink::~CFilterEventSink(this);
    operator delete(this);
  }
  return v2;
}
