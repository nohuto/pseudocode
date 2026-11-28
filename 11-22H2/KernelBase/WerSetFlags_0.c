/*
 * XREFs of WerSetFlags_0 @ 0x18008909C
 * Callers:
 *     WerSetFlags @ 0x180089090 (WerSetFlags.c)
 * Callees:
 *     sub_18003C88C @ 0x18003C88C (sub_18003C88C.c)
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CB80 @ 0x18003CB80 (sub_18003CB80.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 */

HRESULT __stdcall WerSetFlags_0(DWORD dwFlags)
{
  struct _PEB *v2; // rdi
  HRESULT v3; // ebx
  __int64 WerRegistrationData; // rdi

  v2 = sub_18003CB30();
  if ( v2 )
  {
    v3 = sub_18003C88C();
    if ( v3 < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 4094);
      return v3;
    }
    if ( (int)sub_18003CB80() >= 0 )
    {
      WerRegistrationData = (__int64)v2->WerRegistrationData;
      if ( WerRegistrationData && (int)sub_18003CBE4(WerRegistrationData) >= 0 )
      {
        *(_DWORD *)(WerRegistrationData + 2324) = dwFlags;
        v3 = 0;
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 4110);
      }
      RtlReleasePebLock();
      return v3;
    }
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 4100LL);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 4088LL);
  }
  return -2147467259;
}
