/*
 * XREFs of NtfsCorruptionHandling
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsCancelSpotVerifyTimer
 *     NtfsCorruptLogPeekRecord
 *     NtfsCorruptLogPurgeRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsForceFullChkdsk
 *     NtfsForceProactiveScan
 *     NtfsIsCorruptionRecordWellFormed
 *     NtfsQueryVolumeCorruptionState
 *     NtfsReleaseVcb
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSetSpotVerifyTimer
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTriggerSpotVerify
 *     NtfsUntriggerProactiveScan
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  unsigned int v5; // r8d
  __int64 v6; // r13
  unsigned int Options; // eax
  unsigned int v8; // edi
  unsigned int v9; // r8d
  _IRP *MasterIrp; // r15
  unsigned int v11; // edx
  int MdlAddress; // ecx
  __int64 v13; // rdi
  __int64 v14; // r12
  _IRP *v15; // r13
  unsigned int v16; // r8d
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  unsigned int Flink; // r8d
  unsigned int v21; // r12d
  ULONG_PTR v22; // rax
  LIST_ENTRY *p_ThreadListEntry; // r13
  unsigned int v24; // r8d
  __int64 v25; // r12
  int Information_high; // ecx
  unsigned int Flink_high; // r9d
  __int64 v28; // rdx
  bool v29; // cf
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned int v32; // r10d
  unsigned int v33; // ecx
  __int64 v34; // rax
  __int64 v36; // rax
  unsigned __int16 v37; // cx
  unsigned int VolumeCorruptionState; // [rsp+50h] [rbp-98h]
  char v39; // [rsp+54h] [rbp-94h]
  char v40; // [rsp+55h] [rbp-93h]
  char v41; // [rsp+56h] [rbp-92h]
  char v42; // [rsp+57h] [rbp-91h]
  __int64 v43; // [rsp+60h] [rbp-88h] BYREF
  unsigned int Length; // [rsp+68h] [rbp-80h] BYREF
  __int64 v45; // [rsp+70h] [rbp-78h] BYREF
  __int64 v46; // [rsp+78h] [rbp-70h] BYREF
  _IRP *v47; // [rsp+80h] [rbp-68h] BYREF
  int v48; // [rsp+88h] [rbp-60h]
  __int64 v49; // [rsp+90h] [rbp-58h] BYREF
  _IRP *v50; // [rsp+98h] [rbp-50h]
  __int64 v51; // [rsp+A0h] [rbp-48h]
  __int64 v53; // [rsp+100h] [rbp+18h] BYREF
  ULONG v54; // [rsp+108h] [rbp+20h] BYREF

  v50 = a2;
  v43 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v54 = 0;
  LOBYTE(v53) = 0;
  VolumeCorruptionState = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v43,
                       &v49,
                       (__int64)&v45,
                       (__int64)&v46,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x127752u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v5 = 1210195;
LABEL_202:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v5);
    return 3221225485LL;
  }
  v6 = v46;
  if ( !v46 || !_bittest16((const signed __int16 *)(v46 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v36 = *(_QWORD *)(v43 + 248);
      v37 = *(_WORD *)(v36 + 6);
      if ( v37 > 0x40u || (v37 & 1) != 0 )
      {
        v37 = 0;
      }
      v51 = v36 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v37 >> 1, &fsctrl_c30557, KeGetCurrentThread());
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x127768u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1210217;
    goto LABEL_215;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options >= 0x20 )
  {
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length < 0x18 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x127780u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1210241;
      goto LABEL_215;
    }
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    v11 = *(_DWORD *)(&MasterIrp->Size + 1);
    if ( v11 < 0x20 || v11 > Options )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x127791u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1210258;
      goto LABEL_202;
    }
    MdlAddress = (int)MasterIrp->MdlAddress;
    if ( MdlAddress )
    {
      if ( MdlAddress != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1277A6u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v5 = 1210279;
        goto LABEL_202;
      }
      v13 = v43;
      v46 = *(_QWORD *)(v43 + 184);
      v14 = v43 + 7216;
    }
    else
    {
      v13 = v43;
      v46 = *(_QWORD *)(v43 + 176);
      v14 = v43 + 7144;
      LOBYTE(v53) = (BYTE4(MasterIrp->MdlAddress) & 1) == 0;
    }
    v45 = 12LL;
    if ( !*(_DWORD *)&MasterIrp->Type )
    {
      v42 = 0;
      NtfsAcquireSharedVcb(a1, v13, 1);
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(v13 + 6880), 1u);
        v42 = 1;
        *(_DWORD *)&MasterIrp->Type = 64;
        v33 = Length;
        v34 = Length;
        if ( Length > 0x40 )
        {
          v34 = 64LL;
        }
        v15 = a2;
        a2->IoStatus.Information = v34;
        *(_QWORD *)(&MasterIrp->Size + 1) = 0LL;
        *(_QWORD *)((char *)&MasterIrp->Type + v45) = *(_QWORD *)(v14 + 56);
        *(&MasterIrp->Flags + 1) = *(_DWORD *)(v13 + 7128);
        if ( v33 >= *(_DWORD *)&MasterIrp->Type )
        {
          *(_OWORD *)&MasterIrp->AssociatedIrp.MasterIrp = *(_OWORD *)(v14 + 32);
          *(_OWORD *)&MasterIrp->ThreadListEntry.Blink = *(_OWORD *)(v14 + 48);
          MasterIrp->IoStatus.Information = *(_QWORD *)(v14 + 64);
        }
        else
        {
          VolumeCorruptionState = -2147483643;
          v13 = v43;
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1277BCu);
        }
        VolumeCorruptionState = -1073741202;
        v13 = v43;
        v15 = a2;
      }
      if ( v42 )
      {
        ExReleaseResourceLite((PERESOURCE)(v13 + 6880));
      }
      NtfsReleaseVcb(a1, v13);
      goto LABEL_186;
    }
    if ( *(_DWORD *)&MasterIrp->Type != 1 )
    {
      switch ( *(_DWORD *)&MasterIrp->Type )
      {
        case 2:
          LODWORD(v53) = 0;
          NtfsAcquireSharedVcb(a1, v13, 1);
          v47 = MasterIrp->AssociatedIrp.MasterIrp;
          if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
          {
            v21 = Length;
            VolumeCorruptionState = NtfsCorruptLogPeekRecord(
                                      a1,
                                      v46,
                                      (UCHAR *)MasterIrp,
                                      Length,
                                      (unsigned int *)&v53,
                                      (__int64)&v47);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127863u);
            }
            VolumeCorruptionState = -1073741202;
            v13 = v43;
            v21 = Length;
          }
          NtfsReleaseVcb(a1, v13);
          if ( NtfsStatusDebugFlags
            && VolumeCorruptionState
            && VolumeCorruptionState != 294
            && VolumeCorruptionState - 298 > 1
            && VolumeCorruptionState < 0xFFFFFFED
            && VolumeCorruptionState != -1073741802
            && VolumeCorruptionState + 2147483643 > 1
            && VolumeCorruptionState != -1073741807
            && VolumeCorruptionState != 259
            && VolumeCorruptionState != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x127878u);
          }
          v22 = (unsigned int)(v53 + 24);
          *(_DWORD *)&MasterIrp->Type = v22;
          if ( (unsigned int)v22 >= v21 )
          {
            v22 = v21;
          }
          v15 = a2;
          a2->IoStatus.Information = v22;
          *(_QWORD *)(&MasterIrp->Size + 1) = 0LL;
          *(PMDL *)((char *)&MasterIrp->MdlAddress + 4) = (PMDL)v47;
          *(&MasterIrp->Flags + 1) = 0;
          goto LABEL_186;
        case 3:
          NtfsAcquireSharedVcb(a1, v13, 1);
          if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
          {
            VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                      a1,
                                      v46,
                                      *(&MasterIrp->Flags + 1),
                                      0x10000000,
                                      (unsigned __int64)MasterIrp->AssociatedIrp.MasterIrp,
                                      &v54);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127892u);
            }
            VolumeCorruptionState = -1073741202;
            v13 = v43;
          }
          NtfsReleaseVcb(a1, v13);
          if ( NtfsStatusDebugFlags
            && VolumeCorruptionState
            && VolumeCorruptionState != 294
            && VolumeCorruptionState - 298 > 1
            && VolumeCorruptionState < 0xFFFFFFED
            && VolumeCorruptionState != -1073741802
            && VolumeCorruptionState + 2147483643 > 1
            && VolumeCorruptionState != -1073741807
            && VolumeCorruptionState != 259
            && VolumeCorruptionState != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x1278A8u);
          }
          *(_OWORD *)&MasterIrp->Type = 0LL;
          *(_OWORD *)&MasterIrp->Flags = 0LL;
          MasterIrp->ThreadListEntry.Flink = 0LL;
          LODWORD(MasterIrp->ThreadListEntry.Blink) = 0;
          *(_DWORD *)&MasterIrp->Type = 44;
          v15 = a2;
          a2->IoStatus.Information = 44LL;
          *(&MasterIrp->Flags + 1) = v54;
          goto LABEL_186;
        case 0x80:
          v15 = a2;
          VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2);
LABEL_186:
          v8 = VolumeCorruptionState;
          if ( NtfsStatusDebugFlags
            && VolumeCorruptionState
            && VolumeCorruptionState != 294
            && VolumeCorruptionState - 298 > 1
            && VolumeCorruptionState < 0xFFFFFFED
            && VolumeCorruptionState != -1073741802
            && VolumeCorruptionState + 2147483643 > 1
            && VolumeCorruptionState != -1073741807
            && VolumeCorruptionState != 259
            && VolumeCorruptionState != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, VolumeCorruptionState, 0x1279C9u);
          }
          NtfsExtendedCompleteRequestInternal(
            a1,
            v15,
            VolumeCorruptionState,
            v50 != 0LL,
            (VolumeCorruptionState & 0x80000000) == 0);
          return v8;
      }
      if ( *(_DWORD *)&MasterIrp->Type != 256 )
      {
        if ( *(_DWORD *)&MasterIrp->Type == 257 )
        {
          if ( v11 >= 0x24 )
          {
            if ( (*(_DWORD *)(v6 + 4) & 0x400) == 0 )
            {
              Flink = (unsigned int)MasterIrp->ThreadListEntry.Flink;
              if ( !Flink )
              {
                Flink = dword_1C00A8028;
              }
              NtfsSetSpotVerifyTimer((unsigned int)(*(_DWORD *)&MasterIrp->Type - 257), v13, Flink, 0, 1);
              goto LABEL_39;
            }
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_70;
            }
            v16 = 1210671;
            goto LABEL_69;
          }
          if ( NtfsStatusDebugFlags )
          {
            v16 = 1210660;
            goto LABEL_69;
          }
LABEL_70:
          VolumeCorruptionState = -1073741811;
LABEL_39:
          v15 = a2;
          goto LABEL_186;
        }
        if ( *(_DWORD *)&MasterIrp->Type != 258 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1279C4u);
          }
          VolumeCorruptionState = -1073741808;
          goto LABEL_39;
        }
        v39 = 0;
        if ( v11 < 0x24 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v16 = 1210703;
LABEL_69:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v16);
            goto LABEL_70;
          }
          goto LABEL_70;
        }
        NtfsAcquireSharedVcb(a1, v13, 1);
        if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 6880), 1u);
          v39 = 1;
          v18 = *(_DWORD *)(v13 + 6988);
          if ( (*(_DWORD *)(v6 + 4) & 0x400) != 0 )
          {
            if ( (v18 & 4) != 0 )
            {
              NtfsUntriggerProactiveScan(a1, v13, 0LL);
              VolumeCorruptionState = NtfsForceFullChkdsk(
                                        a1,
                                        2052,
                                        0x15C0012797ALL,
                                        (int)MasterIrp->ThreadListEntry.Flink);
            }
          }
          else if ( (v18 & 8) != 0 )
          {
            NtfsCancelSpotVerifyTimer(v17, v13);
            VolumeCorruptionState = NtfsForceProactiveScan(
                                      a1,
                                      2048,
                                      0x15D00127998LL,
                                      (int)MasterIrp->ThreadListEntry.Flink);
            NtfsCorruptLogPurgeRecords(
              a1,
              *(_QWORD *)(v13 + 176),
              4u,
              (int)MasterIrp->ThreadListEntry.Flink,
              0xFFFFFFFFFFFFFFFFuLL,
              0LL);
          }
          if ( NtfsStatusDebugFlags
            && VolumeCorruptionState
            && VolumeCorruptionState != 294
            && VolumeCorruptionState - 298 > 1
            && VolumeCorruptionState < 0xFFFFFFED
            && VolumeCorruptionState != -1073741802
            && VolumeCorruptionState + 2147483643 > 1
            && VolumeCorruptionState != -1073741807
            && VolumeCorruptionState != 259
            && VolumeCorruptionState != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x1279AEu);
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12795Au);
          }
          VolumeCorruptionState = -1073741202;
        }
        if ( v39 )
        {
          ExReleaseResourceLite((PERESOURCE)(v43 + 6880));
        }
        v19 = v43;
LABEL_94:
        NtfsReleaseVcb(a1, v19);
        goto LABEL_39;
      }
      v41 = 0;
      v40 = 0;
      if ( (*(_DWORD *)(v6 + 4) & 0x400) != 0 )
      {
        goto LABEL_39;
      }
      NtfsAcquireSharedVcb(a1, v13, 1);
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 6880), 1u);
        v41 = 1;
        if ( (*(_DWORD *)(v13 + 6984) & 2) == 0 )
        {
          ExAcquireResourceExclusiveLite(&stru_1C00A7EC0, 1u);
          v40 = 1;
          SetFlagInterlocked((unsigned int *)(v6 + 4), 0x400u);
          *(_DWORD *)(v13 + 6984) |= 2u;
          *(_QWORD *)(v13 + 7008) = IoGetCurrentProcess();
          if ( ++dword_1C00A7F50 == 1 )
          {
            NtfsSendGlobalCorruptionActionEvent();
          }
          goto LABEL_89;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000080F, 0x1278DCu);
        }
        VolumeCorruptionState = -1073739761;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1278CEu);
        }
        VolumeCorruptionState = -1073741202;
      }
      v13 = v43;
LABEL_89:
      if ( v40 )
      {
        ExReleaseResourceLite(&stru_1C00A7EC0);
      }
      if ( v41 )
      {
        ExReleaseResourceLite((PERESOURCE)(v13 + 6880));
      }
      v19 = v13;
      goto LABEL_94;
    }
    p_ThreadListEntry = &MasterIrp->ThreadListEntry;
    Length = v11 - 32;
    LODWORD(v49) = 0;
    if ( (dword_1C00A81B8 & 0x400000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1277F6u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1210359;
      goto LABEL_202;
    }
    if ( (BYTE4(MasterIrp->MdlAddress) & 2) == 0
      && !NtfsIsCorruptionRecordWellFormed((__int64)&MasterIrp->ThreadListEntry, &Length, &v49) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x127801u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1210370;
      goto LABEL_202;
    }
    NtfsAcquireSharedVcb(a1, v13, 1);
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      VolumeCorruptionState = NtfsCorruptLogPutRecord(a1, v46, (UCHAR *)&MasterIrp->ThreadListEntry, Length, &v47, &v54);
      if ( (VolumeCorruptionState & 0x80000000) == 0 && (_BYTE)v53 )
      {
        v24 = dword_1C00A8028;
        v48 = dword_1C00A8028;
        v25 = v45;
        if ( (*((_BYTE *)&MasterIrp->Type + v45) & 2) == 0 )
        {
          Information_high = HIDWORD(MasterIrp->IoStatus.Information);
          Flink_high = HIDWORD(MasterIrp->ThreadListEntry.Flink);
          v28 = (unsigned int)(Information_high + 24);
          if ( Flink_high >= Information_high + 28 )
          {
            v29 = Flink_high < (unsigned int)*(unsigned __int16 *)((char *)&p_ThreadListEntry->Flink + v28 + 2)
                             + Information_high
                             + 24;
            goto LABEL_152;
          }
LABEL_153:
          v30 = 0LL;
          while ( 1 )
          {
            v31 = ((unsigned __int64)p_ThreadListEntry + v28) & -(__int64)(v30 != 0);
            v53 = v31;
            if ( !v31 )
            {
              break;
            }
            if ( *(_WORD *)v31 == 1 && !*(_DWORD *)(v31 + 4) )
            {
              v24 = *(_DWORD *)(v31 + 8);
              v48 = v24;
              break;
            }
            v32 = HIDWORD(MasterIrp->ThreadListEntry.Flink);
            v28 = (unsigned int)v31 + *(unsigned __int16 *)(v31 + 2) - (_DWORD)p_ThreadListEntry;
            if ( v32 >= (int)v28 + 4 )
            {
              v29 = v32 < (unsigned int)v31
                        + *(unsigned __int16 *)(v31 + 2)
                        + *(unsigned __int16 *)((char *)&p_ThreadListEntry->Flink + v28 + 2)
                        - (_DWORD)p_ThreadListEntry;
LABEL_152:
              v30 = 1LL;
              if ( !v29 )
              {
                continue;
              }
            }
            goto LABEL_153;
          }
        }
        VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v13, v24);
        goto LABEL_162;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12780Du);
      }
      VolumeCorruptionState = -1073741202;
      v13 = v43;
    }
    v25 = v45;
LABEL_162:
    NtfsReleaseVcb(a1, v13);
    if ( NtfsStatusDebugFlags
      && VolumeCorruptionState
      && VolumeCorruptionState != 294
      && VolumeCorruptionState - 298 > 1
      && VolumeCorruptionState < 0xFFFFFFED
      && VolumeCorruptionState != -1073741802
      && VolumeCorruptionState + 2147483643 > 1
      && VolumeCorruptionState != -1073741807
      && VolumeCorruptionState != 259
      && VolumeCorruptionState != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x127845u);
    }
    *(_OWORD *)&MasterIrp->Type = 0LL;
    *(_OWORD *)&MasterIrp->Flags = 0LL;
    MasterIrp->ThreadListEntry.Flink = 0LL;
    LODWORD(MasterIrp->ThreadListEntry.Blink) = 0;
    *(_QWORD *)((char *)&MasterIrp->Type + v25) = v47;
    *(&MasterIrp->Flags + 1) = v54;
    *(_DWORD *)&MasterIrp->Type = 44;
    v15 = a2;
    a2->IoStatus.Information = 44LL;
    goto LABEL_186;
  }
  v8 = -1073741789;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x127774u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v8;
  }
  v9 = 1210229;
LABEL_215:
  NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
  return v8;
}
