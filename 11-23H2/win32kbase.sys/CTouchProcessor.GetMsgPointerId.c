/*
 * XREFs of ?GetMsgPointerId@CTouchProcessor@@AEAAG_K@Z
 * Callers:
 *     ?AddThreadPointerData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@H@Z
 *     ?AddThreadPointerHookData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@@Z
 *     ?GetMsgPointerIdFromEdition@CTouchProcessor@@QEAAG_K@Z
 *     ?GetPointerCursorIdFromMsgData@CTouchProcessor@@QEAAH_KPEAK@Z
 * Callees:
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 */

__int64 __fastcall CTouchProcessor::GetMsgPointerId(CTouchProcessor *this, __int64 a2)
{
  struct CPointerMsgData *NonConstMsgData; // rax

  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(this, a2);
  if ( NonConstMsgData )
  {
    return *((unsigned __int16 *)NonConstMsgData + 8);
  }
  else
  {
    return 0LL;
  }
}
