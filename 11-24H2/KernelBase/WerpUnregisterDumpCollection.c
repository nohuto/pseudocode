/*
 * XREFs of WerpUnregisterDumpCollection @ 0x180122480
 * Callers:
 *     WerUnregisterAdditionalProcess @ 0x18012C780 (WerUnregisterAdditionalProcess.c)
 *     WerpRegisterDumpCollection @ 0x18015B420 (WerpRegisterDumpCollection.c)
 * Callees:
 *     WerpCheckOkToRegister @ 0x18008B030 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x18008B11C (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18008B178 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18008B1DC (WerpValidatePebHeader.c)
 *     _FindDumpCollectionByPid @ 0x180122614 (_FindDumpCollectionByPid.c)
 *     _DeleteElement_1 @ 0x180122718 (_DeleteElement_1.c)
 */

__int64 __fastcall WerpUnregisterDumpCollection(unsigned int a1)
{
  struct _PEB *v3; // rdi
  const CHAR *v4; // r8
  __int64 WerRegistrationData; // rdi
  unsigned int DumpCollectionByPid; // ebx
  int v7; // [rsp+20h] [rbp-18h]
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  if ( !a1 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1685);
    return 2147942487LL;
  }
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1691);
    return 2147947423LL;
  }
  v3 = WerpCurrentPeb();
  if ( !v3 )
  {
    v7 = 1699;
    v4 = "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n";
LABEL_7:
    DbgPrintEx(0x96u, 0, v4, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v7);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    v7 = 1705;
    v4 = "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n";
    goto LABEL_7;
  }
  WerRegistrationData = (__int64)v3->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
  {
    DumpCollectionByPid = FindDumpCollectionByPid(a1, &v9, &v8);
    if ( !DumpCollectionByPid )
      DumpCollectionByPid = DeleteElement_1(WerRegistrationData, v9, v8);
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR PEB is not initialized\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1715);
    DumpCollectionByPid = -2147023728;
  }
  RtlReleasePebLock();
  return DumpCollectionByPid;
}
