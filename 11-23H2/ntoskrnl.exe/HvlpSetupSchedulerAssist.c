/*
 * XREFs of HvlpSetupSchedulerAssist
 * Callers:
 *     HvlEnlightenProcessor
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 *     MmGetPhysicalAddress
 */

char __fastcall HvlpSetupSchedulerAssist(struct _KPRCB *a1)
{
  _DWORD *SchedulerAssist; // rdi
  char result; // al
  PHYSICAL_ADDRESS *v3; // rbx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  SchedulerAssist = a1->SchedulerAssist;
  result = 0;
  v5 = 0LL;
  LODWORD(v6) = 0;
  v4 = 0LL;
  if ( SchedulerAssist )
  {
    *SchedulerAssist = 2056;
    SchedulerAssist[1] = 0;
    v3 = HvlpAcquireHypercallPage((__int64)&v4, 1, 0LL, 16LL);
    v3->LowPart = 5;
    v3->HighPart = 1;
    v3[1] = MmGetPhysicalAddress(SchedulerAssist);
    HvcallInitiateHypercall(32773);
    return HvlpReleaseHypercallPage((__int64)&v4);
  }
  return result;
}
