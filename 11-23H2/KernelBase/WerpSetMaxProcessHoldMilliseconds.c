/*
 * XREFs of WerpSetMaxProcessHoldMilliseconds @ 0x18008AB4C
 * Callers:
 *     WerSetMaxProcessHoldMilliseconds @ 0x18008AB40 (WerSetMaxProcessHoldMilliseconds.c)
 * Callees:
 *     WerpInitPEBStore @ 0x18003C88C (WerpInitPEBStore.c)
 *     WerpCurrentPeb @ 0x18003CB30 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18003CB80 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18003CBE4 (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpSetMaxProcessHoldMilliseconds(int a1)
{
  struct _PEB *v2; // rdi
  int inited; // ebx
  __int64 WerRegistrationData; // rdi

  v2 = WerpCurrentPeb();
  if ( v2 )
  {
    inited = WerpInitPEBStore();
    if ( inited < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 5605);
      return (unsigned int)inited;
    }
    if ( (int)WerpAcquirePebLock() >= 0 )
    {
      WerRegistrationData = (__int64)v2->WerRegistrationData;
      if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
      {
        *(_DWORD *)(WerRegistrationData + 2400) = a1;
        inited = 0;
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 5621);
      }
      RtlReleasePebLock();
      return (unsigned int)inited;
    }
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 5611LL);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 5599LL);
  }
  return 2147500037LL;
}
