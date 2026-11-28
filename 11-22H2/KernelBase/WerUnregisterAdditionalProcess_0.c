/*
 * XREFs of WerUnregisterAdditionalProcess_0 @ 0x1801719C0
 * Callers:
 *     WerUnregisterAdditionalProcess @ 0x18012BE50 (WerUnregisterAdditionalProcess.c)
 *     WerRegisterAdditionalProcess_0 @ 0x1801717F8 (WerRegisterAdditionalProcess_0.c)
 * Callees:
 *     sub_18003CA90 @ 0x18003CA90 (sub_18003CA90.c)
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CB80 @ 0x18003CB80 (sub_18003CB80.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 *     sub_180170020 @ 0x180170020 (sub_180170020.c)
 *     sub_1801700E0 @ 0x1801700E0 (sub_1801700E0.c)
 */

HRESULT __stdcall WerUnregisterAdditionalProcess_0(DWORD processId)
{
  HRESULT v2; // ebx
  struct _PEB *v4; // rdi
  __int64 WerRegistrationData; // rdi
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  v2 = -2147023728;
  if ( !processId )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1685);
    return -2147024809;
  }
  if ( !(unsigned int)sub_18003CA90() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1691);
    return -2147019873;
  }
  v4 = sub_18003CB30();
  if ( !v4 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1699LL);
    return -2147467259;
  }
  if ( (int)sub_18003CB80() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1705LL);
    return -2147467259;
  }
  WerRegistrationData = (__int64)v4->WerRegistrationData;
  if ( WerRegistrationData && (int)sub_18003CBE4(WerRegistrationData) >= 0 )
  {
    v2 = sub_1801700E0(processId, &v7, &v6);
    if ( !v2 )
      v2 = sub_180170020(WerRegistrationData, v7, v6);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1715);
  }
  RtlReleasePebLock();
  return v2;
}
