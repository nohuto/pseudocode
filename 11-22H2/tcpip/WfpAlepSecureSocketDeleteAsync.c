/*
 * XREFs of WfpAlepSecureSocketDeleteAsync @ 0x1C016878C
 * Callers:
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0168040 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x1C0168890 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleRetrieveEngineHandle @ 0x1C0171D8C (WfpAleRetrieveEngineHandle.c)
 */

__int64 __fastcall WfpAlepSecureSocketDeleteAsync(volatile signed __int32 *Entry)
{
  __int64 v2; // r8
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  if ( !WfpAleRetrieveEngineHandle(&v10) )
  {
    v2 = ALE_GUID_NULL;
    v3 = Entry + 4;
    v4 = *((_QWORD *)Entry + 3) - ALE_GUID_NULL;
    if ( !v4 )
      v4 = *((_QWORD *)Entry + 4);
    if ( v4 )
    {
      v5 = v10;
      ++*v3;
      v6 = FwpmSecureSocketDeleteByKeyAsync0(v5, Entry + 6, WfpAlepSecureSocketDeleteComplete, Entry);
      if ( v6 < 0 )
      {
        --*v3;
LABEL_15:
        WfpReportSysErrorAsNtStatus(v7, (int)"FwpmSecureSocketDeleteByKeyAsync0", v6);
        return WfpAlepSecureSocketDeleteComplete((PVOID)Entry);
      }
      if ( v6 )
        goto LABEL_15;
      v2 = ALE_GUID_NULL;
    }
    v8 = *((_QWORD *)Entry + 5) - v2;
    if ( !v8 )
      v8 = *((_QWORD *)Entry + 6);
    if ( v8 )
    {
      _InterlockedIncrement(v3);
      v6 = FwpmSecureSocketDeleteByKeyAsync0(v10, Entry + 10, WfpAlepSecureSocketDeleteComplete, Entry);
      if ( v6 < 0 )
      {
        _InterlockedDecrement(v3);
        goto LABEL_15;
      }
      if ( v6 )
        goto LABEL_15;
    }
  }
  return WfpAlepSecureSocketDeleteComplete((PVOID)Entry);
}
