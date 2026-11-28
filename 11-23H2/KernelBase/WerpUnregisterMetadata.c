/*
 * XREFs of WerpUnregisterMetadata @ 0x1800650E8
 * Callers:
 *     WerpRegisterMetadata @ 0x180064A0C (WerpRegisterMetadata.c)
 *     WerUnregisterCustomMetadata @ 0x180124770 (WerUnregisterCustomMetadata.c)
 * Callees:
 *     _DeleteElement @ 0x1800046D0 (_DeleteElement.c)
 *     WerpCheckOkToRegister @ 0x18003CA90 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x18003CB30 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18003CB80 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18003CBE4 (WerpValidatePebHeader.c)
 *     _FindMetadataByKey @ 0x1800651CC (_FindMetadataByKey.c)
 */

__int64 __fastcall WerpUnregisterMetadata(__int64 a1)
{
  unsigned int MetadataByKey; // ebx
  struct _PEB *v3; // rdi
  __int64 WerRegistrationData; // rdi
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  MetadataByKey = -2147023728;
  if ( !a1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1767);
    return 2147942487LL;
  }
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1773);
    return 2147947423LL;
  }
  v3 = WerpCurrentPeb();
  if ( !v3 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1781LL);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1787LL);
    return 2147500037LL;
  }
  WerRegistrationData = (__int64)v3->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
  {
    MetadataByKey = FindMetadataByKey(a1, &v7, &v6);
    if ( !MetadataByKey )
      MetadataByKey = DeleteElement(WerRegistrationData, v7, v6);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1797);
  }
  RtlReleasePebLock();
  return MetadataByKey;
}
