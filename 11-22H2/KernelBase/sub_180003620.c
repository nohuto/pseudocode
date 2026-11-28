/*
 * XREFs of sub_180003620 @ 0x180003620
 * Callers:
 *     PssWalkMarkerSeekToBeginning @ 0x1800035F0 (PssWalkMarkerSeekToBeginning.c)
 *     PssWalkMarkerGetPosition @ 0x1800FD020 (PssWalkMarkerGetPosition.c)
 *     PssWalkMarkerFree @ 0x180150430 (PssWalkMarkerFree.c)
 *     PssWalkMarkerSetPosition @ 0x1801504A0 (PssWalkMarkerSetPosition.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_180003620(unsigned int *a1, void *a2)
{
  unsigned int v4; // ebx
  EXCEPTION_RECORD ExceptionRecord; // [rsp+60h] [rbp-C8h] BYREF

  if ( a1 )
  {
    v4 = *a1;
    if ( v4 == 1297568592 )
      return 0LL;
    memset(&ExceptionRecord, 0, sizeof(ExceptionRecord));
    ExceptionRecord.ExceptionCode = -1073741816;
    ExceptionRecord.ExceptionFlags = 0;
    ExceptionRecord.ExceptionRecord = 0LL;
    ExceptionRecord.ExceptionAddress = a2;
    ExceptionRecord.NumberParameters = 4;
    ExceptionRecord.ExceptionInformation[0] = (ULONG_PTR)a1;
    ExceptionRecord.ExceptionInformation[1] = 0LL;
    ExceptionRecord.ExceptionInformation[2] = v4;
    ExceptionRecord.ExceptionInformation[3] = 1297568592LL;
    RtlRaiseException(&ExceptionRecord);
  }
  return 3221225480LL;
}
