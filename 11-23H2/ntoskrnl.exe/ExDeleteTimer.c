/*
 * XREFs of ExDeleteTimer
 * Callers:
 *     CancelTimerCallbacksAndDeleteTimer
 *     EtwpFreeLoggerContext
 *     WdtpCancelTimer
 * Callees:
 *     ExpCheckForFreedEnhancedTimer
 *     KeBugCheckEx
 *     KeDisableTimer2
 */

BOOLEAN ExDeleteTimer(PEX_TIMER Timer, BOOLEAN Cancel, BOOLEAN Wait, PEXT_DELETE_PARAMETERS Parameters)
{
  ULONG_PTR Version; // rax
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  ExpCheckForFreedEnhancedTimer((ULONG_PTR)Timer);
  if ( Parameters )
  {
    Version = Parameters->Version;
    if ( (_DWORD)Version )
    {
      KeBugCheckEx(0xC7u, 9uLL, 1uLL, Version, 0LL);
    }
    *((_QWORD *)Timer + 17) = KiWaitNever ^ __ROR8__(
                                              (unsigned __int64)Timer ^ _byteswap_uint64(KiWaitAlways ^ (__int64)Parameters->DeleteCallback),
                                              KiWaitNever);
    *((_QWORD *)Timer + 18) = KiWaitNever ^ __ROR8__(
                                              (unsigned __int64)Timer ^ _byteswap_uint64(KiWaitAlways ^ (__int64)Parameters->DeleteContext),
                                              KiWaitNever);
  }
  v10[1] = (__int64)Timer;
  v10[0] = (__int64)ExpFinalizeTimerDeletion;
  return KeDisableTimer2((__int64)Timer, Cancel, Wait, v10);
}
