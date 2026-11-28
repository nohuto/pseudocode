/*
 * XREFs of NtfsSetSpotVerifyTimer @ 0x1C0216630
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C01780C0 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C020DAA8 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C0216E10 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1C0217874 (NtfsTriggerSpotVerify.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetSpotVerifyTimer(__int64 a1, __int64 a2, unsigned int a3, char a4, char a5)
{
  char v7; // r13
  char v8; // r14
  char v9; // r12
  ULONGLONG UnbiasedInterruptTime; // rax
  ULONGLONG v11; // rdi
  __int64 *v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rbx

  v7 = 0;
  v8 = 0;
  v9 = 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v11 = UnbiasedInterruptTime;
  v12 = (__int64 *)(a2 + 7000);
  if ( !a4 || (v13 = *v12, *v12 <= 0) )
    v13 = UnbiasedInterruptTime;
  v14 = 10000LL * a3 + v13;
  if ( v14 >= 0 )
  {
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6880)) )
    {
      v8 = 0;
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6880), 1u);
      v8 = 1;
    }
    if ( a5 || *v12 <= 0 || *v12 >= v14 )
    {
      if ( v14 != *v12 )
      {
        *v12 = v14;
        v7 = 1;
      }
      if ( !ExIsResourceAcquiredSharedLite(&stru_1C00A7EC0) )
      {
        ExAcquireResourceExclusiveLite(&stru_1C00A7EC0, 1u);
        v9 = 1;
      }
      if ( qword_1C00A7F48 <= 0 || qword_1C00A7F48 > v14 )
      {
        qword_1C00A7F48 = v14;
        KeSetCoalescableTimer(&stru_1C00A7F58, (LARGE_INTEGER)(v11 - v14), 0, 0, &stru_1C00A7F98);
      }
    }
  }
  if ( v9 )
    ExReleaseResourceLite(&stru_1C00A7EC0);
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6880));
  return v7;
}
