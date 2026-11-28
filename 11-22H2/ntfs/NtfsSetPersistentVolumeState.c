/*
 * XREFs of NtfsSetPersistentVolumeState @ 0x1C0243850
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     TxfMarkRmForShutdown @ 0x1C002FE9C (TxfMarkRmForShutdown.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0033D3C (TxfQueueDelayedRmWorkItem.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0034080 (NtfsSetVolumeInformationFlags.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0056150 (TxfQueueRmRestartWorkItem.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetPersistentVolumeState(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  __int64 v7; // rsi
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rax
  unsigned __int16 v12; // cx
  __int64 v13; // rbx
  int v14; // eax
  int v15; // eax
  unsigned __int16 v16; // r9
  unsigned int *v17; // r12
  unsigned __int16 v18; // r9
  unsigned __int16 v19; // r9
  __int64 v20; // r9
  _QWORD v21[10]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+20h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  v22 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v23, v21, (__int64)&v24, (__int64)&v22, 0);
  v7 = *((_QWORD *)a2 + 3);
  if ( v5 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126B51u);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126B52u);
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v9 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x126B5Bu);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1207132;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( *(_DWORD *)(v7 + 8) != 1 )
  {
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x126B61u);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1207138;
    goto LABEL_12;
  }
  if ( (*(_WORD *)(v22 + 104) & 0x200) == 0 )
  {
    if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v11 = *(_QWORD *)(v23 + 248);
      v12 = *(_WORD *)(v11 + 6);
      if ( v12 > 0x40u || (v12 & 1) != 0 )
        v12 = 0;
      v21[1] = v11 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v12 >> 1, &fsctrl_c27499, KeGetCurrentThread());
    }
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126B76u);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1207159;
    goto LABEL_12;
  }
  v13 = v23;
  NtfsAcquireExclusiveVcb(a1, v23, 1);
  v14 = *(_DWORD *)(v13 + 4);
  if ( (v14 & 1) != 0 )
  {
    if ( (v14 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x126B8Bu);
      LODWORD(v22) = -1073741662;
    }
    else if ( (v14 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x126B91u);
      LODWORD(v22) = -1073741431;
    }
    else
    {
      v15 = *(_DWORD *)(v7 + 4);
      if ( (v15 & 0x51F) != 0 )
      {
        if ( (v15 & 1) != 0 )
        {
          if ( dword_1C00A7EB4 != 2 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000019E, 0x126BC6u);
            LODWORD(v22) = -1073741410;
            goto LABEL_81;
          }
          if ( (*(_DWORD *)v7 & 1) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v13, 0x80u, 0x80u, 0, 0LL);
            SetFlagInterlocked((unsigned int *)(v13 + 4), 0x80000000);
            FsRtlDeleteTunnelCache((TUNNEL *)(v13 + 4720));
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v13, 0x80u, 0, 0, 0LL);
            ClearFlagInterlocked((_DWORD *)(v13 + 4), 0x80000000);
          }
        }
        if ( (*(_DWORD *)(v7 + 4) & 2) != 0 )
        {
          if ( (*(_DWORD *)v7 & 2) != 0 )
            v16 = 2048;
          else
            v16 = 0;
          NtfsSetVolumeInformationFlags(a1, v13, 0x800u, v16, 0, 0LL);
        }
        if ( (*(_DWORD *)(v7 + 4) & 0x10) != 0 )
        {
          if ( (*(_DWORD *)v7 & 0x10) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v13, 0x2000u, 0x2000u, 0, 0LL);
            SetFlagInterlocked((unsigned int *)(v13 + 24), 0x4000u);
            *(_DWORD *)(v13 + 8284) &= 0xFFFFFFF8;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v13, 0x2000u, 0, 0, 0LL);
            ClearFlagInterlocked((_DWORD *)(v13 + 24), 0x4000);
            *(_DWORD *)(v13 + 8284) |= *(_DWORD *)(v13 + 8288);
          }
        }
        if ( _bittest((const signed __int32 *)(v7 + 4), 8u) )
        {
          if ( _bittest((const signed __int32 *)v7, 8u) )
          {
            v17 = (unsigned int *)(v13 + 24);
            if ( (*(_DWORD *)(v13 + 24) & 0x100000) == 0 )
            {
              if ( TxfMarkRmForShutdown(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 32) + 176LL) + 312LL)) )
              {
                _InterlockedOr(
                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 32) + 176LL) + 312LL) + 136LL),
                  4u);
                TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 32) + 176LL) + 312LL));
                v13 = v23;
              }
              SetFlagInterlocked(v17, 0x100000u);
            }
            v18 = 1024;
          }
          else
          {
            if ( (*(_DWORD *)(v13 + 24) & 0x140000) == 0x100000 )
            {
              ClearFlagInterlocked((_DWORD *)(v13 + 24), 0x100000);
              TxfQueueRmRestartWorkItem(v13, *(_QWORD *)(v13 + 6328), 0);
            }
            v18 = 0;
          }
          NtfsSetVolumeInformationFlags(a1, v13, 0x400u, v18, 0, 0LL);
        }
        if ( (*(_DWORD *)(v7 + 4) & 0x400) != 0 )
        {
          if ( (*(_DWORD *)v7 & 0x400) != 0 )
            v19 = 0x4000;
          else
            v19 = 0;
          NtfsSetVolumeInformationFlags(a1, v13, 0x4000u, v19, 0, 0LL);
        }
        *((_QWORD *)a2 + 7) = 0LL;
        LODWORD(v22) = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126B9Cu);
        LODWORD(v22) = -1073741811;
      }
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126B85u);
    LODWORD(v22) = -1073741202;
  }
LABEL_81:
  NtfsReleaseVcb(a1, v23);
  if ( NtfsStatusDebugFlags && (_DWORD)v22 )
    NtfsStatusTraceAndDebugInternal(a1, v22, 0x126C37u);
  LOBYTE(v20) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, v22, v20, (int)v22 >= 0);
  if ( NtfsStatusDebugFlags && (_DWORD)v22 )
    NtfsStatusTraceAndDebugInternal(0LL, v22, 0x126C39u);
  return (unsigned int)v22;
}
