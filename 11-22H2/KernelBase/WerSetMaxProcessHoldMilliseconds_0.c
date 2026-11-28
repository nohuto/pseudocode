/*
 * XREFs of WerSetMaxProcessHoldMilliseconds_0 @ 0x18008AC5C
 * Callers:
 *     WerSetMaxProcessHoldMilliseconds @ 0x18008AC50 (WerSetMaxProcessHoldMilliseconds.c)
 * Callees:
 *     sub_18003C88C @ 0x18003C88C (sub_18003C88C.c)
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CB80 @ 0x18003CB80 (sub_18003CB80.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 */

__int64 __fastcall WerSetMaxProcessHoldMilliseconds_0(int a1)
{
  struct _PEB *v2; // rdi
  int v3; // ebx
  __int64 WerRegistrationData; // rdi

  v2 = sub_18003CB30();
  if ( v2 )
  {
    v3 = sub_18003C88C();
    if ( v3 < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 5605);
      return (unsigned int)v3;
    }
    if ( (int)sub_18003CB80() >= 0 )
    {
      WerRegistrationData = (__int64)v2->WerRegistrationData;
      if ( WerRegistrationData && (int)sub_18003CBE4(WerRegistrationData) >= 0 )
      {
        *(_DWORD *)(WerRegistrationData + 2400) = a1;
        v3 = 0;
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 5621);
      }
      RtlReleasePebLock();
      return (unsigned int)v3;
    }
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 5611LL);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 5599LL);
  }
  return 2147500037LL;
}
