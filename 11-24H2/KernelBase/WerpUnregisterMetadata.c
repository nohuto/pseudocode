/*
 * XREFs of WerpUnregisterMetadata @ 0x18008BDA4
 * Callers:
 *     WerpRegisterMetadata @ 0x18008A088 (WerpRegisterMetadata.c)
 *     WerUnregisterCustomMetadata @ 0x18012C7B0 (WerUnregisterCustomMetadata.c)
 * Callees:
 *     WerpCheckOkToRegister @ 0x18008B030 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x18008B11C (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18008B178 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18008B1DC (WerpValidatePebHeader.c)
 *     _FindMetadataByKey @ 0x18008BFE4 (_FindMetadataByKey.c)
 *     _DeleteElement_0 @ 0x180112590 (_DeleteElement_0.c)
 */

__int64 __fastcall WerpUnregisterMetadata(__int64 a1)
{
  struct _PEB *v2; // rdi
  __int64 WerRegistrationData; // rdi
  unsigned int MetadataByKey; // ebx
  const CHAR *v6; // r8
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
      1767);
    return 2147942487LL;
  }
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1773);
    return 2147947423LL;
  }
  v2 = WerpCurrentPeb();
  if ( !v2 )
  {
    v7 = 1781;
    v6 = "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n";
LABEL_13:
    DbgPrintEx(0x96u, 0, v6, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v7);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    v7 = 1787;
    v6 = "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n";
    goto LABEL_13;
  }
  WerRegistrationData = (__int64)v2->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
  {
    MetadataByKey = FindMetadataByKey(a1, &v9, &v8);
    if ( !MetadataByKey )
      MetadataByKey = DeleteElement_0(WerRegistrationData, v9, v8);
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR PEB is not initialized\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1797);
    MetadataByKey = -2147023728;
  }
  RtlReleasePebLock();
  return MetadataByKey;
}
