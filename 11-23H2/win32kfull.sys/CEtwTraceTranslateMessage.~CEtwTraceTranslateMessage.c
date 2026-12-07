/*
 * XREFs of ??1CEtwTraceTranslateMessage@@QEAA@XZ
 * Callers:
 *     xxxTranslateMessage
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall CEtwTraceTranslateMessage::~CEtwTraceTranslateMessage(CEtwTraceTranslateMessage *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx

  v1 = *(_DWORD *)this;
  LOBYTE(v2) = *((_BYTE *)PtiCurrentShared() + 1304);
  EtwTraceEndTranslateMessage(v2, v1);
}
