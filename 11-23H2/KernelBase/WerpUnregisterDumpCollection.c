/*
 * XREFs of WerpUnregisterDumpCollection @ 0x18016A370
 * Callers:
 *     WerUnregisterAdditionalProcess @ 0x180124740 (WerUnregisterAdditionalProcess.c)
 *     WerpRegisterDumpCollection @ 0x18016A1A8 (WerpRegisterDumpCollection.c)
 * Callees:
 *     WerpCheckOkToRegister @ 0x18003CA90 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x18003CB30 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18003CB80 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18003CBE4 (WerpValidatePebHeader.c)
 *     _DeleteElement_1 @ 0x1801689D0 (_DeleteElement_1.c)
 *     _FindDumpCollectionByPid @ 0x180168A90 (_FindDumpCollectionByPid.c)
 */

__int64 __fastcall WerpUnregisterDumpCollection(int a1)
{
  unsigned int DumpCollectionByPid; // ebx
  struct _PEB *v4; // rdi
  __int64 WerRegistrationData; // rdi
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF
  void **v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  DumpCollectionByPid = -2147023728;
  if ( !a1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1685);
    return 2147942487LL;
  }
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1691);
    return 2147947423LL;
  }
  v4 = WerpCurrentPeb();
  if ( !v4 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1699LL);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1705LL);
    return 2147500037LL;
  }
  WerRegistrationData = (__int64)v4->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
  {
    DumpCollectionByPid = FindDumpCollectionByPid(a1, &v7, &v6);
    if ( !DumpCollectionByPid )
      DumpCollectionByPid = DeleteElement_1(WerRegistrationData, v7, v6);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1715);
  }
  RtlReleasePebLock();
  return DumpCollectionByPid;
}
