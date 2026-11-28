/*
 * XREFs of WerUnregisterCustomMetadata_0 @ 0x1800651F8
 * Callers:
 *     WerRegisterCustomMetadata_0 @ 0x180064B1C (WerRegisterCustomMetadata_0.c)
 *     WerUnregisterCustomMetadata @ 0x18012BE80 (WerUnregisterCustomMetadata.c)
 * Callees:
 *     sub_1800046D0 @ 0x1800046D0 (sub_1800046D0.c)
 *     sub_18003CA90 @ 0x18003CA90 (sub_18003CA90.c)
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CB80 @ 0x18003CB80 (sub_18003CB80.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 *     sub_1800652DC @ 0x1800652DC (sub_1800652DC.c)
 */

HRESULT __stdcall WerUnregisterCustomMetadata_0(PCWSTR key)
{
  HRESULT v2; // ebx
  struct _PEB *v3; // rdi
  __int64 WerRegistrationData; // rdi
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  v2 = -2147023728;
  if ( !key )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1767);
    return -2147024809;
  }
  if ( !(unsigned int)sub_18003CA90() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1773);
    return -2147019873;
  }
  v3 = sub_18003CB30();
  if ( !v3 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1781LL);
    return -2147467259;
  }
  if ( (int)sub_18003CB80() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1787LL);
    return -2147467259;
  }
  WerRegistrationData = (__int64)v3->WerRegistrationData;
  if ( WerRegistrationData && (int)sub_18003CBE4(WerRegistrationData) >= 0 )
  {
    v2 = sub_1800652DC(key, &v7, &v6);
    if ( !v2 )
      v2 = sub_1800046D0(WerRegistrationData, v7, v6);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1797);
  }
  RtlReleasePebLock();
  return v2;
}
