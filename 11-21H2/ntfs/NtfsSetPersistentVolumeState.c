/*
 * XREFs of NtfsSetPersistentVolumeState @ 0x1C023A6B8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     TxfMarkRmForShutdown @ 0x1C0031D68 (TxfMarkRmForShutdown.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0032E20 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00347CC (NtfsSetVolumeInformationFlags.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0053670 (TxfQueueRmRestartWorkItem.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsSetPersistentVolumeState(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  __int64 v7; // rsi
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rbx
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  unsigned __int16 v15; // r9
  unsigned int *v16; // r15
  unsigned __int16 v17; // r9
  int v18; // eax
  unsigned __int16 v19; // r9
  __int64 v20; // r9
  _QWORD v21[8]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+20h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  v22 = 0LL;
  v4 = a2[23];
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v23, v21, (__int64)&v24, (__int64)&v22, 0);
  v7 = a2[3];
  if ( v5 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126BABu);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126BACu);
    return 3221225485LL;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v9 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x126BB5u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1207222;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( *(_DWORD *)(v7 + 8) != 1 )
  {
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x126BBBu);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1207228;
    goto LABEL_12;
  }
  if ( (*(_WORD *)(v22 + 104) & 0x200) == 0 )
  {
    if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwd_EtwWriteTransfer(*(unsigned __int16 *)(v23 + 7936) >> 1, &fsctrl_c27589, KeGetCurrentThread());
    }
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126BD0u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1207249;
    goto LABEL_12;
  }
  v11 = v23;
  NtfsAcquireExclusiveVcb(a1, v23, 1);
  v13 = *(_DWORD *)(v11 + 4);
  if ( (v13 & 1) != 0 )
  {
    if ( (v13 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x126BE5u);
      LODWORD(v22) = -1073741662;
    }
    else if ( (v13 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x126BEBu);
      LODWORD(v22) = -1073741431;
    }
    else
    {
      v14 = *(_DWORD *)(v7 + 4);
      if ( (v14 & 0x51F) != 0 )
      {
        if ( (v14 & 1) != 0 )
        {
          if ( dword_1C00A3ED4 != 2 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000019E, 0x126C20u);
            LODWORD(v22) = -1073741410;
            goto LABEL_80;
          }
          if ( (*(_DWORD *)v7 & 1) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v11, 0x80u, 0x80u, 0, 0LL);
            SetFlagInterlocked((unsigned int *)(v11 + 4), 0x80000000);
            FsRtlDeleteTunnelCache((TUNNEL *)(v11 + 4704));
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v11, 0x80u, 0, 0, 0LL);
            ClearFlagInterlocked((_DWORD *)(v11 + 4), 0x80000000);
          }
          v14 = *(_DWORD *)(v7 + 4);
        }
        if ( (v14 & 2) != 0 )
        {
          if ( (*(_DWORD *)v7 & 2) != 0 )
            v15 = 2048;
          else
            v15 = 0;
          NtfsSetVolumeInformationFlags(a1, v11, 0x800u, v15, 0, 0LL);
        }
        if ( (*(_DWORD *)(v7 + 4) & 0x10) != 0 )
        {
          if ( (*(_DWORD *)v7 & 0x10) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v11, 0x2000u, 0x2000u, 0, 0LL);
            SetFlagInterlocked((unsigned int *)(v11 + 24), 0x4000u);
            *(_DWORD *)(v11 + 8268) &= 0xFFFFFFF8;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v11, 0x2000u, 0, 0, 0LL);
            ClearFlagInterlocked((_DWORD *)(v11 + 24), 0x4000);
            *(_DWORD *)(v11 + 8268) |= *(_DWORD *)(v11 + 8272);
          }
        }
        if ( _bittest((const signed __int32 *)(v7 + 4), 8u) )
        {
          if ( _bittest((const signed __int32 *)v7, 8u) )
          {
            v16 = (unsigned int *)(v11 + 24);
            if ( (*(_DWORD *)(v11 + 24) & 0x100000) == 0 )
            {
              if ( TxfMarkRmForShutdown(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 176LL) + 312LL)) )
              {
                _InterlockedOr(
                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 176LL) + 312LL) + 136LL),
                  4u);
                TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 176LL) + 312LL));
                v11 = v23;
              }
              SetFlagInterlocked(v16, 0x100000u);
            }
            v17 = 1024;
          }
          else
          {
            v18 = *(_DWORD *)(v11 + 24);
            if ( (v18 & 0x100000) != 0 && (v18 & 0x40000) == 0 )
            {
              ClearFlagInterlocked((_DWORD *)(v11 + 24), 0x100000);
              TxfQueueRmRestartWorkItem(v11, *(_QWORD *)(v11 + 6312), 0);
            }
            v17 = 0;
          }
          NtfsSetVolumeInformationFlags(a1, v11, 0x400u, v17, 0, 0LL);
        }
        if ( (*(_DWORD *)(v7 + 4) & 0x400) != 0 )
        {
          if ( (*(_DWORD *)v7 & 0x400) != 0 )
            v19 = 0x4000;
          else
            v19 = 0;
          NtfsSetVolumeInformationFlags(a1, v11, 0x4000u, v19, 0, 0LL);
        }
        a2[7] = 0LL;
        LODWORD(v22) = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126BF6u);
        LODWORD(v22) = -1073741811;
      }
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126BDFu);
    LODWORD(v22) = -1073741202;
  }
LABEL_80:
  NtfsReleaseVcb(v12, v23);
  if ( NtfsStatusDebugFlags && (_DWORD)v22 )
    NtfsStatusTraceAndDebugInternal(a1, v22, 0x126C91u);
  LOBYTE(v20) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v22, v20, (int)v22 >= 0);
  if ( NtfsStatusDebugFlags && (_DWORD)v22 )
    NtfsStatusTraceAndDebugInternal(0LL, v22, 0x126C93u);
  return (unsigned int)v22;
}
