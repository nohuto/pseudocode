/*
 * XREFs of ??1CEtwTraceDispatchMessage@@QEAA@XZ
 * Callers:
 *     xxxDispatchMessage
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall CEtwTraceDispatchMessage::~CEtwTraceDispatchMessage(CEtwTraceDispatchMessage *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx

  v1 = *(_DWORD *)this;
  LOBYTE(v2) = *((_BYTE *)PtiCurrentShared() + 1304);
  EtwTraceEndDispatchMessage(v2, v1);
}
