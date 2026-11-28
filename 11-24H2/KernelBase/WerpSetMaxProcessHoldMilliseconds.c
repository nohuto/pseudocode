/*
 * XREFs of WerpSetMaxProcessHoldMilliseconds @ 0x18008D438
 * Callers:
 *     WerSetMaxProcessHoldMilliseconds @ 0x1801159F0 (WerSetMaxProcessHoldMilliseconds.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18008B11C (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18008B178 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18008B1DC (WerpValidatePebHeader.c)
 *     WerpInitPEBStore @ 0x18008B43C (WerpInitPEBStore.c)
 */

__int64 __fastcall WerpSetMaxProcessHoldMilliseconds(int a1)
{
  struct _PEB *v2; // rdi
  unsigned int v3; // ebx
  __int64 WerRegistrationData; // rdi
  const CHAR *v6; // r8
  int v7; // [rsp+20h] [rbp-18h]
  int inited; // [rsp+48h] [rbp+10h]

  v2 = WerpCurrentPeb();
  v3 = 0;
  if ( !v2 )
  {
    v7 = 5599;
    v6 = "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n";
LABEL_10:
    DbgPrintEx(0x96u, 0, v6, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v7);
    return 2147500037LL;
  }
  inited = WerpInitPEBStore();
  if ( inited < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      5605);
    return (unsigned int)inited;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    v7 = 5611;
    v6 = "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n";
    goto LABEL_10;
  }
  WerRegistrationData = (__int64)v2->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
  {
    *(_DWORD *)(WerRegistrationData + 2400) = a1;
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      5621);
    v3 = inited;
  }
  RtlReleasePebLock();
  return v3;
}
