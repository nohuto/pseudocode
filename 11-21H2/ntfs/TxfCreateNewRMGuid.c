/*
 * XREFs of TxfCreateNewRMGuid @ 0x1C027062C
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C017A0C0 (TxfFsctlModifyRm.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C01996F4 (TxfCreateKtmResourceManagerObject.c)
 * Callees:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     TxfUpdateTopsExceptionFilter @ 0x1C0067164 (TxfUpdateTopsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C0190928 (TxfTransMgrCheckpoint.c)
 */

__int64 __fastcall TxfCreateNewRMGuid(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // esi
  int v5; // ebx
  int v6; // eax
  unsigned int v7; // edx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // ecx
  char v14; // [rsp+90h] [rbp-58h] BYREF
  unsigned int v15; // [rsp+94h] [rbp-54h]
  __int64 v16; // [rsp+98h] [rbp-50h]
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-40h]
  UUID Uuid; // [rsp+B0h] [rbp-38h] BYREF

  v16 = a1;
  v18 = a2;
  Uuid = 0LL;
  v14 = 0;
  while ( 1 )
  {
    v4 = ExUuidCreate(&Uuid);
    v15 = v4;
    if ( v4 != -1073741267 )
      break;
    Interval.QuadPart = -10000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( v4 && v4 != 1073872982 )
  {
    if ( NtfsStatusDebugFlags
      && (((v15 - 294) & 0xFFFFFFFA) != 0 || v15 == 295)
      && v15 < 0xFFFFFFED
      && v15 != -1073741608
      && v15 != -1073741802
      && v15 != -1073741807
      && v15 + 2147483643 > 1
      && v15 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v15, 0x290F73u);
    }
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 2690931LL);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 288), 0);
  TxfUpdateTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    0LL,
    &Uuid,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  v5 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = v5 | 0x10000;
  v15 = 0;
  NtfsCleanupIrpContext(a1, 0);
  *(_DWORD *)(a1 + 12) &= v5 | 0xFFFEFFFF;
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
  *(UUID *)(a2 + 672) = Uuid;
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  v14 = 1;
  v6 = TxfTransMgrCheckpoint(a1, a2, 0LL, 0LL, 0LL, 0, &v14, 1, 0, 1);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 == -1073741801
      || (v8 = (unsigned int)(v6 + 1073741697), (unsigned int)v8 <= 0x22) && (v9 = 0x408000001LL, _bittest64(&v9, v8)) )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 3);
    }
    else if ( v7 == -1072037845
           || v7 == -1073741202
           || v7 == -1073741435
           || v7 == -1073741496
           || (v10 = v7 + 1073741667, (unsigned int)v10 <= 0x23) && (v11 = 0x800000041LL, _bittest64(&v11, v10))
           || v7 + 1073741811 <= 0x15 && (v12 = 2097219, _bittest(&v12, v7 + 1073741811))
           || v7 == -2147483626
           || v7 == -1072037841 )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 4);
    }
  }
  return v7;
}
