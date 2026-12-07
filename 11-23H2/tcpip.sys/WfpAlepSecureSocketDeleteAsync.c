/*
 * XREFs of WfpAlepSecureSocketDeleteAsync
 * Callers:
 *     WfpAlepPolicyUpdateWorkQueueRoutine
 * Callees:
 *     WfpAlepSecureSocketDeleteComplete
 *     WfpAleRetrieveEngineHandle
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall WfpAlepSecureSocketDeleteAsync(volatile signed __int32 *Entry)
{
  __int64 v2; // r8
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  if ( !WfpAleRetrieveEngineHandle(&v9) )
  {
    v2 = ALE_GUID_NULL;
    v3 = Entry + 4;
    v4 = *((_QWORD *)Entry + 3) - ALE_GUID_NULL;
    if ( !v4 )
    {
      v4 = *((_QWORD *)Entry + 4);
    }
    if ( v4 )
    {
      v5 = v9;
      ++*v3;
      v6 = FwpmSecureSocketDeleteByKeyAsync0(
             v5,
             (__int64)(Entry + 6),
             (__int64)WfpAlepSecureSocketDeleteComplete,
             (__int64)Entry);
      if ( v6 < 0 )
      {
        --*v3;
LABEL_15:
        WfpReportSysErrorAsNtStatus(v7, "FwpmSecureSocketDeleteByKeyAsync0", v6);
        goto LABEL_16;
      }
      if ( v6 )
      {
        goto LABEL_15;
      }
      v2 = ALE_GUID_NULL;
    }
    v8 = *((_QWORD *)Entry + 5) - v2;
    if ( !v8 )
    {
      v8 = *((_QWORD *)Entry + 6);
    }
    if ( v8 )
    {
      _InterlockedIncrement(v3);
      v6 = FwpmSecureSocketDeleteByKeyAsync0(
             v9,
             (__int64)(Entry + 10),
             (__int64)WfpAlepSecureSocketDeleteComplete,
             (__int64)Entry);
      if ( v6 < 0 )
      {
        _InterlockedDecrement(v3);
        goto LABEL_15;
      }
      if ( v6 )
      {
        goto LABEL_15;
      }
    }
  }
LABEL_16:
  WfpAlepSecureSocketDeleteComplete(Entry);
}
