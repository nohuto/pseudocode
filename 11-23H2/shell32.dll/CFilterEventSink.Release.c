/*
 * XREFs of ?Release@CFilterEventSink@@UEAAKXZ
 * Callers:
 *     CFilterEventSink_CreateInstance
 * Callees:
 *     ??1CFilterEventSink@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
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
