/*
 * XREFs of NtfsSetPersistentVolumeState
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsSetVolumeInformationFlags
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 *     TxfMarkRmForShutdown
 *     TxfQueueDelayedRmWorkItem
 *     TxfQueueRmRestartWorkItem
 */

__int64 __fastcall NtfsSetPersistentVolumeState(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v5; // eax
  _IRP *MasterIrp; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  __int64 v10; // rax
  unsigned __int16 v11; // cx
  __int64 v12; // rbx
  int v13; // eax
  int v14; // eax
  unsigned __int16 v15; // r9
  unsigned int *v16; // r12
  unsigned __int16 v17; // r9
  unsigned __int16 v18; // r9
  _QWORD v19[10]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+20h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = NtfsDecodeFileObject(
         a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)&v21,
         v19,
         (__int64)&v22,
         (__int64)&v20,
         0);
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( v5 != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x126B51u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126B52u);
    }
    return 3221225485LL;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x126B5Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1207132;
LABEL_12:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( LODWORD(MasterIrp->MdlAddress) != 1 )
  {
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x126B61u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1207138;
    goto LABEL_12;
  }
  if ( (*(_WORD *)(v20 + 104) & 0x200) == 0 )
  {
    if ( (!a1 || !_bittest((const signed __int32 *)(a1 + 16), 0x14u))
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v10 = *(_QWORD *)(v21 + 248);
      v11 = *(_WORD *)(v10 + 6);
      if ( v11 > 0x40u || (v11 & 1) != 0 )
      {
        v11 = 0;
      }
      v19[1] = v10 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v11 >> 1, &fsctrl_c27499, KeGetCurrentThread());
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x126B76u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1207159;
    goto LABEL_12;
  }
  v12 = v21;
  NtfsAcquireExclusiveVcb(a1, v21, 1);
  v13 = *(_DWORD *)(v12 + 4);
  if ( (v13 & 1) != 0 )
  {
    if ( (v13 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x126B8Bu);
      }
      LODWORD(v20) = -1073741662;
    }
    else if ( (v13 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x126B91u);
      }
      LODWORD(v20) = -1073741431;
    }
    else
    {
      v14 = *(_DWORD *)(&MasterIrp->Size + 1);
      if ( (v14 & 0x51F) != 0 )
      {
        if ( (v14 & 1) != 0 )
        {
          if ( dword_1C00A7EB4 != 2 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000019E, 0x126BC6u);
            }
            LODWORD(v20) = -1073741410;
            goto LABEL_81;
          }
          if ( (*(_DWORD *)&MasterIrp->Type & 1) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v12, 0x80u, 0x80u, 0, 0LL);
            SetFlagInterlocked((unsigned int *)(v12 + 4), 0x80000000);
            FsRtlDeleteTunnelCache((TUNNEL *)(v12 + 4720));
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v12, 0x80u, 0, 0, 0LL);
            ClearFlagInterlocked((_DWORD *)(v12 + 4), 0x80000000);
          }
        }
        if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 2) != 0 )
        {
          if ( (*(_DWORD *)&MasterIrp->Type & 2) != 0 )
          {
            v15 = 2048;
          }
          else
          {
            v15 = 0;
          }
          NtfsSetVolumeInformationFlags(a1, v12, 0x800u, v15, 0, 0LL);
        }
        if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 0x10) != 0 )
        {
          if ( (*(_DWORD *)&MasterIrp->Type & 0x10) != 0 )
          {
            NtfsSetVolumeInformationFlags(a1, v12, 0x2000u, 0x2000u, 0, 0LL);
            SetFlagInterlocked((unsigned int *)(v12 + 24), 0x4000u);
            *(_DWORD *)(v12 + 8284) &= 0xFFFFFFF8;
          }
          else
          {
            NtfsSetVolumeInformationFlags(a1, v12, 0x2000u, 0, 0, 0LL);
            ClearFlagInterlocked((_DWORD *)(v12 + 24), 0x4000);
            *(_DWORD *)(v12 + 8284) |= *(_DWORD *)(v12 + 8288);
          }
        }
        if ( _bittest((const signed __int32 *)(&MasterIrp->Size + 1), 8u) )
        {
          if ( _bittest((const signed __int32 *)&MasterIrp->Type, 8u) )
          {
            v16 = (unsigned int *)(v12 + 24);
            if ( (*(_DWORD *)(v12 + 24) & 0x100000) == 0 )
            {
              if ( TxfMarkRmForShutdown(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 32) + 176LL) + 320LL)) )
              {
                _InterlockedOr(
                  (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 32) + 176LL) + 320LL) + 136LL),
                  4u);
                TxfQueueDelayedRmWorkItem(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 32) + 176LL) + 320LL));
                v12 = v21;
              }
              SetFlagInterlocked(v16, 0x100000u);
            }
            v17 = 1024;
          }
          else
          {
            if ( (*(_DWORD *)(v12 + 24) & 0x140000) == 0x100000 )
            {
              ClearFlagInterlocked((_DWORD *)(v12 + 24), 0x100000);
              TxfQueueRmRestartWorkItem(v12, *(_QWORD *)(v12 + 6328), 0);
            }
            v17 = 0;
          }
          NtfsSetVolumeInformationFlags(a1, v12, 0x400u, v17, 0, 0LL);
        }
        if ( (*(_DWORD *)(&MasterIrp->Size + 1) & 0x400) != 0 )
        {
          if ( (*(_DWORD *)&MasterIrp->Type & 0x400) != 0 )
          {
            v18 = 0x4000;
          }
          else
          {
            v18 = 0;
          }
          NtfsSetVolumeInformationFlags(a1, v12, 0x4000u, v18, 0, 0LL);
        }
        a2->IoStatus.Information = 0LL;
        LODWORD(v20) = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126B9Cu);
        }
        LODWORD(v20) = -1073741811;
      }
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126B85u);
    }
    LODWORD(v20) = -1073741202;
  }
LABEL_81:
  NtfsReleaseVcb(a1, v21);
  if ( NtfsStatusDebugFlags && (_DWORD)v20 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v20, 0x126C37u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v20, a2 != 0LL, (int)v20 >= 0);
  if ( NtfsStatusDebugFlags && (_DWORD)v20 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v20, 0x126C39u);
  }
  return (unsigned int)v20;
}
