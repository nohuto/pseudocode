/*
 * XREFs of TxfCheckQuotaForTopsAllocation @ 0x1C02778E8
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0067674 (TxfLogPriorToWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetRemainingQuota @ 0x1C01DF504 (NtfsGetRemainingQuota.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C027B66C (TxfPushNewTxfVscbQuotaInfo.c)
 */

__int64 __fastcall TxfCheckQuotaForTopsAllocation(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // rax
  unsigned int v8; // edx
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v12; // rax
  __int64 v13; // r8
  _QWORD *v14; // rax
  _QWORD v15[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 120);
  if ( !v4 )
  {
    v14 = *(_QWORD **)(a3 + 296);
    if ( !v14 || !*v14 )
      return 0LL;
    v13 = 0LL;
    goto LABEL_17;
  }
  if ( !a1 )
  {
    v9 = -1073741443;
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2658556;
    goto LABEL_6;
  }
  v8 = *(_DWORD *)(a2 + 256);
  v16 = 0LL;
  NtfsGetRemainingQuota(a1, v8, &v16, v15, v4 + 16);
  if ( v16 < a4 )
  {
    v9 = -1073741756;
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2658533;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  v12 = *(_QWORD *)(a3 + 296);
  if ( !v12 || !*(_QWORD *)v12 || *(_QWORD *)(*(_QWORD *)v12 + 8LL) != *(_QWORD *)(a2 + 120) )
  {
    v13 = *(_QWORD *)(a2 + 120);
LABEL_17:
    TxfPushNewTxfVscbQuotaInfo(*(_QWORD *)(a2 + 96), a3, v13);
  }
  return 0LL;
}
