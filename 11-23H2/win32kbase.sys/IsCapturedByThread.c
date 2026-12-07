/*
 * XREFs of IsCapturedByThread
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::GetMouseProcessor
 */

bool __fastcall IsCapturedByThread(struct tagTHREADINFO **a1)
{
  __int64 MouseProcessor; // rax
  char v3; // dl

  MouseProcessor = anonymous_namespace_::GetMouseProcessor((__int64)a1);
  v3 = 0;
  if ( MouseProcessor )
  {
    return CInputDest::GetThreadInfo((CInputDest *)(MouseProcessor + 3576)) == *a1;
  }
  return v3;
}
