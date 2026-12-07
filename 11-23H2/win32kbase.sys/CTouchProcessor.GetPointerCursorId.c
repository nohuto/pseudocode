/*
 * XREFs of ?GetPointerCursorId@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GPEAK@Z
 * Callers:
 *     NtUserGetPointerCursorId
 * Callees:
 *     ?GetPointerCursorIdFromMsgData@CTouchProcessor@@QEAAH_KPEAK@Z
 *     ?GetThreadPointerData@CTouchProcessor@@QEAA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     _guard_dispatch_icall_nop
 *     UserSetLastError
 */

__int64 __fastcall CTouchProcessor::GetPointerCursorId(
        CTouchProcessor *this,
        struct tagTHREADINFO *a2,
        unsigned __int16 a3,
        unsigned int *a4)
{
  __int64 ThreadPointerData; // rsi

  ThreadPointerData = CTouchProcessor::GetThreadPointerData(
                        this,
                        (struct tagTHREADINFO *)((char *)a2 + 1136),
                        a3,
                        0LL,
                        0LL,
                        0LL);
  if ( ThreadPointerData )
  {
    if ( qword_1C028EA70 && (int)qword_1C028EA70() >= 0 && qword_1C028EA78 && (unsigned int)qword_1C028EA78() )
    {
      *a4 = 0;
      return 1LL;
    }
    if ( (unsigned int)CTouchProcessor::GetPointerCursorIdFromMsgData((struct _KTHREAD **)this, ThreadPointerData, a4) )
    {
      return 1LL;
    }
  }
  UserSetLastError(87);
  return 0LL;
}
