/*
 * XREFs of ?IsSamePointerFrame@CTouchProcessor@@AEAAH_K0@Z
 * Callers:
 *     ?UpdateThreadPointerList@CTouchProcessor@@QEAAXPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 * Callees:
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 */

__int64 __fastcall CTouchProcessor::IsSamePointerFrame(CTouchProcessor *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  struct CPointerMsgData *NonConstMsgData; // rbx
  CTouchProcessor *v6; // rcx

  v3 = 0;
  if ( !a2 || !a3 )
  {
    return 0LL;
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(this, a2);
  LOBYTE(v3) = *((_DWORD *)NonConstMsgData + 7) == *((_DWORD *)CTouchProcessor::GetNonConstMsgData(v6, a3) + 7);
  return v3;
}
