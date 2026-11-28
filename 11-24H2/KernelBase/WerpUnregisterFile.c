/*
 * XREFs of WerpUnregisterFile @ 0x180089DC8
 * Callers:
 *     WerpRegisterFile @ 0x18008A9B0 (WerpRegisterFile.c)
 *     WerUnregisterFile @ 0x180109D10 (WerUnregisterFile.c)
 * Callees:
 *     _FindFileByPath @ 0x180089C74 (_FindFileByPath.c)
 *     _DeleteElement @ 0x180089FA4 (_DeleteElement.c)
 *     WerpCheckOkToRegister @ 0x18008B030 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x18008B11C (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18008B178 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18008B1DC (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpUnregisterFile(wchar_t *String2)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  unsigned int FileByPath; // ebx
  const wchar_t *v6; // [rsp+48h] [rbp+10h] BYREF
  const wchar_t *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  if ( !String2 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1603);
    return 2147942487LL;
  }
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1609);
    return 2147947423LL;
  }
  v2 = WerpCurrentPeb();
  if ( !v2 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1617);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1623);
    return 2147500037LL;
  }
  v3 = *(_QWORD *)(v2 + 856);
  if ( v3 && (int)WerpValidatePebHeader(v3) >= 0 )
  {
    FileByPath = FindFileByPath(String2, &v7, &v6);
    if ( !FileByPath )
      FileByPath = DeleteElement(v3, v7, v6);
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR PEB is not initialized\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1633);
    FileByPath = -2147467259;
  }
  RtlReleasePebLock();
  return FileByPath;
}
