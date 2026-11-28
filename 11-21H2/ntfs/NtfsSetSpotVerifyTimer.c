/*
 * XREFs of NtfsSetSpotVerifyTimer @ 0x1C020CD80
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0168DE8 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C0204370 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C020D550 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1C020DF98 (NtfsTriggerSpotVerify.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetSpotVerifyTimer(__int64 a1, struct _ERESOURCE *a2, unsigned int a3, char a4, char a5)
{
  __int64 v6; // r14
  char v8; // r13
  char v9; // r15
  char v10; // r12
  ULONGLONG UnbiasedInterruptTime; // rax
  ULONGLONG v12; // rdi
  __int64 OwnerTable; // rbx
  __int64 v14; // rbx
  __int64 v15; // rax

  v6 = a3;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v12 = UnbiasedInterruptTime;
  if ( !a4 || (OwnerTable = (__int64)a2[67].OwnerTable, OwnerTable <= 0) )
    OwnerTable = UnbiasedInterruptTime;
  v14 = 10000 * v6 + OwnerTable;
  if ( v14 >= 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite(a2 + 66) )
    {
      ExAcquireResourceExclusiveLite(a2 + 66, 1u);
      v9 = 1;
    }
    if ( a5 || (v15 = (__int64)a2[67].OwnerTable, v15 <= 0) || v15 >= v14 )
    {
      if ( (POWNER_ENTRY)v14 != a2[67].OwnerTable )
      {
        a2[67].OwnerTable = (POWNER_ENTRY)v14;
        v8 = 1;
      }
      if ( !ExIsResourceAcquiredSharedLite(&stru_1C00A3EE0) )
      {
        ExAcquireResourceExclusiveLite(&stru_1C00A3EE0, 1u);
        v10 = 1;
      }
      if ( qword_1C00A3F68 <= 0 || qword_1C00A3F68 > v14 )
      {
        qword_1C00A3F68 = v14;
        KeSetCoalescableTimer(&stru_1C00A3F78, (LARGE_INTEGER)(v12 - v14), 0, 0, &stru_1C00A3FB8);
      }
    }
  }
  if ( v10 )
    ExReleaseResourceLite(&stru_1C00A3EE0);
  if ( v9 )
    ExReleaseResourceLite(a2 + 66);
  return v8;
}
