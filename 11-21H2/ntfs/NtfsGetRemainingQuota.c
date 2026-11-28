/*
 * XREFs of NtfsGetRemainingQuota @ 0x1C024A460
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C0068970 (NtfsGatherAllocationInformationEx.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsGatherAllocationInformation @ 0x1C016506C (NtfsGatherAllocationInformation.c)
 *     TxfCheckQuotaForTopsAllocation @ 0x1C026A2CC (TxfCheckQuotaForTopsAllocation.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     TotalUserQuotaCharge @ 0x1C0057C5C (TotalUserQuotaCharge.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0249C04 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C024A658 (NtfsInitializeQuotaControlBlock.c)
 */

void __fastcall NtfsGetRemainingQuota(__int64 a1, unsigned int a2, _QWORD *a3, _QWORD *a4, __int64 a5)
{
  __int64 *v8; // rbx
  __int64 v9; // r15
  void *v10; // r12
  PVOID v11[2]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v12; // [rsp+40h] [rbp-88h] BYREF
  __int64 v13; // [rsp+50h] [rbp-78h]
  int v14; // [rsp+58h] [rbp-70h]
  __int64 v15; // [rsp+60h] [rbp-68h] BYREF
  __int128 v16; // [rsp+68h] [rbp-60h]
  PVOID Bcb; // [rsp+78h] [rbp-50h]
  __int128 v18; // [rsp+80h] [rbp-48h] BYREF
  __int64 v19; // [rsp+90h] [rbp-38h]
  __int64 v20; // [rsp+98h] [rbp-30h]
  unsigned int v21; // [rsp+D8h] [rbp+10h] BYREF

  v21 = a2;
  v18 = 0LL;
  v19 = 0LL;
  LODWORD(v20) = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v8 = *(__int64 **)(a1 + 96);
  v11[1] = v8;
  if ( (*(_DWORD *)(a1 + 420) & 0x80008) != 0 )
  {
    *a3 = -1LL;
    *a4 = -1LL;
  }
  else
  {
    Bcb = 0LL;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8[17] + 176), v8[17], 0);
    LODWORD(v12) = 4;
    *((_QWORD *)&v12 + 1) = &v21;
    v13 = 0LL;
    if ( (int)NtOfsFindRecord(a1, v8[17], (__int64)&v12, (__int64)&v18, (__int64)&v15, a5) >= 0 )
    {
      v9 = v20;
      v10 = (void *)NtfsInitializeQuotaControlBlock(v8, v21);
      v11[0] = v10;
      if ( (unsigned __int64)TotalUserQuotaCharge((__int64)v8, v9, (__int64)v10) < *(_QWORD *)(v9 + 32) )
        *a3 = *(_QWORD *)(v9 + 32) - TotalUserQuotaCharge((__int64)v8, v9, (__int64)v10);
      else
        *a3 = 0LL;
      NtfsDereferenceQuotaControlBlock((__int64)v8, v11, 0);
      *a4 = *(_QWORD *)(v9 + 32);
    }
    else
    {
      *a3 = 0LL;
      *a4 = 0LL;
    }
    if ( Bcb )
      CcUnpinData(Bcb);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8[17] + 176), 0);
  }
}
