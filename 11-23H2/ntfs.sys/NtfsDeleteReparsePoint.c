/*
 * XREFs of NtfsDeleteReparsePoint
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedVcb
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsDecodeFileObject
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteReparsePointInternal
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsForceProactiveScan
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryDeleteReparse
 *     NtfsTelemetryGuard
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateStandardInformation
 *     NtfsUpgradeFileSecurity
 *     NtOfsFindRecord
 *     TxfClearTxnVisibleReparseIsoEntry
 *     TxfDeleteReparsePoint
 *     TxfDoLogOldReparsePoint
 *     TxfSetupTransactionContextFromCcb
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 */

__int64 __fastcall NtfsDeleteReparsePoint(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  ULONG Options; // ebx
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  _IRP *MasterIrp; // rdi
  int v10; // ecx
  __int64 v11; // r15
  __int64 v12; // r12
  __int64 v13; // rbx
  int v14; // eax
  signed int v15; // eax
  __int64 v16; // r9
  unsigned int v17; // r8d
  int v18; // r12d
  __int64 v19; // rdi
  bool v20; // al
  int v21; // edi
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  _DWORD *v25; // rax
  int v26; // r8d
  signed int v27; // edx
  __int16 *Scb; // rax
  __int64 v29; // rdx
  signed __int64 *v30; // rcx
  int *v31; // r15
  int v32; // eax
  __int64 v33; // r8
  __int64 *v34; // r12
  int v35; // r9d
  signed __int64 v36; // r10
  bool v37; // zf
  signed __int64 v38; // r11
  __int64 v39; // r9
  bool v40; // zf
  unsigned __int16 *v41; // rcx
  unsigned int v42; // edx
  unsigned int v43; // eax
  unsigned int v44; // eax
  PVOID v45; // rcx
  int v46; // [rsp+20h] [rbp-218h]
  char v47; // [rsp+70h] [rbp-1C8h]
  char v48; // [rsp+71h] [rbp-1C7h]
  char v49; // [rsp+72h] [rbp-1C6h]
  int Record; // [rsp+74h] [rbp-1C4h]
  unsigned int v51; // [rsp+74h] [rbp-1C4h]
  __int64 v52; // [rsp+80h] [rbp-1B8h] BYREF
  ULONG BufferLength[2]; // [rsp+88h] [rbp-1B0h] BYREF
  __int64 v54; // [rsp+90h] [rbp-1A8h] BYREF
  int v55; // [rsp+98h] [rbp-1A0h]
  PVOID Bcb; // [rsp+A0h] [rbp-198h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-190h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-188h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+B8h] [rbp-180h] BYREF
  _QWORD v60[2]; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v61[2]; // [rsp+D0h] [rbp-168h] BYREF
  PVOID v62[2]; // [rsp+E0h] [rbp-158h]
  __int128 v63; // [rsp+F0h] [rbp-148h] BYREF
  __int64 v64; // [rsp+100h] [rbp-138h]
  int v65; // [rsp+108h] [rbp-130h]
  __int128 v66; // [rsp+110h] [rbp-128h] BYREF
  __int64 v67; // [rsp+120h] [rbp-118h]
  int v68; // [rsp+128h] [rbp-110h]
  __int64 v69[12]; // [rsp+130h] [rbp-108h] BYREF
  _QWORD v70[12]; // [rsp+190h] [rbp-A8h] BYREF
  __int128 v71; // [rsp+1F0h] [rbp-48h] BYREF

  v60[1] = a1;
  v54 = 0LL;
  v52 = 0LL;
  v58 = 0LL;
  v57 = 0LL;
  Bcb = 0LL;
  v48 = 0;
  memset(v69, 0, 0x58uLL);
  *(_OWORD *)v61 = 0LL;
  *(_OWORD *)v62 = 0LL;
  v49 = 0;
  v47 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( CurrentStackLocation->Parameters.Read.Length )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F099Du);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131235;
LABEL_6:
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v6, v7);
LABEL_7:
    NtfsExtendedCompleteRequestInternal(a1, a2, v6, a2 != 0LL, 0);
    return v6;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       (__int64)CurrentStackLocation->FileObject,
                       (__int64)&v54,
                       &v52,
                       (__int64)&v58,
                       (__int64)&v57,
                       1)
     - 2 > 1 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F09C2u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131272;
    goto LABEL_6;
  }
  if ( v57 && (*(_DWORD *)(v57 + 4) & 0x2000) != 0 )
  {
    v6 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x3F09D4u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F09D5u);
    }
    return v6;
  }
  if ( (*(_WORD *)(v57 + 104) & 0x102) == 0 && !CurrentStackLocation->FileObject->WriteAccess )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      *((_QWORD *)&v71 + 1) = *(_QWORD *)(v54 + 248) + 32LL;
      McTemplateU0ppwwpiwdd_EtwWriteTransfer(
        *(unsigned __int16 *)(v57 + 16) >> 1,
        &reparsup_c2542,
        KeGetCurrentThread());
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3F09FEu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131332;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v54 + 4) & 0x2000000) != 0 )
  {
    v6 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3F0A13u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131348;
    goto LABEL_6;
  }
  if ( *(_BYTE *)(v54 + 778) < 2u )
  {
    v6 = -1073741156;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F0A1Eu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131364;
    goto LABEL_6;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    v6 = -1073741306;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 0x3F0A37u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131389;
    goto LABEL_6;
  }
  if ( ((Options - 8) & 0xFFFFFFEF) != 0 )
  {
    v6 = -1073741192;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0A4Cu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131410;
    goto LABEL_6;
  }
  v10 = *(_DWORD *)&MasterIrp->Type;
  v55 = *(_DWORD *)&MasterIrp->Type;
  if ( *(&MasterIrp->Size + 1) )
  {
    v6 = -1073741192;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0A6Eu);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131444;
    goto LABEL_6;
  }
  if ( (unsigned int)v10 <= 2 )
  {
    v6 = -1073741194;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000276, 0x3F0A82u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131464;
    goto LABEL_6;
  }
  if ( v10 >= 0 && Options != 24 )
  {
    v6 = -1073741192;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0A97u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_7;
    }
    v7 = 4131485;
    goto LABEL_6;
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  v11 = v57;
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v57 + 100);
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0;
  *(_QWORD *)&v71 = 0LL;
  DWORD2(v71) = 0;
  if ( *(_QWORD *)(v11 + 80) )
  {
    NtfsAcquireSharedVcb(a1, v54, 1);
    v47 = 1;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  v12 = v58;
  v13 = v52;
  NtfsAcquireFcbWithPaging(a1, v52, v58, 0);
  v14 = *(_DWORD *)(v12 + 496);
  if ( (v14 & 0x10000) != 0 )
  {
    v15 = -1073741202;
  }
  else
  {
    v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  Record = v15;
  if ( v15 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v15 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v15, 0x3F0ACFu);
    }
    goto LABEL_196;
  }
  if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x3F0AD9u);
    }
    Record = -1073741533;
    goto LABEL_196;
  }
  v48 = 1;
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          v13,
          (int *)(v13 + 8),
          192LL,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v69) )
  {
    if ( (*(_DWORD *)(v13 + 176) & 0x400) != 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x10A003F0AFELL, v16, (_DWORD *)(v13 + 8), v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F0AFELL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3F0AFEu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v52 + 8), v52, 4131582LL);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, 0x3F0B05u);
    }
    Record = -1073741195;
    goto LABEL_196;
  }
  ReparseBuffer = 0LL;
  BufferLength[0] = 0;
  NtfsMapAttributeValue((_LIST_ENTRY *)a1, v13, (PVOID *)&ReparseBuffer, BufferLength, &Bcb, v69);
  if ( *(_DWORD *)&MasterIrp->Type != -1073709056 )
  {
    if ( *(_DWORD *)&MasterIrp->Type != ReparseBuffer->ReparseTag )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_89;
      }
      v17 = 4131647;
      goto LABEL_88;
    }
    v18 = v55;
    if ( v55 >= 0
      && (LODWORD(MasterIrp->MdlAddress) != *(_DWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset
       || WORD2(MasterIrp->MdlAddress) != ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameOffset
       || HIWORD(MasterIrp->MdlAddress) != ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameLength
       || LOBYTE(MasterIrp->Flags) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 8)
       || BYTE1(MasterIrp->Flags) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 9)
       || BYTE2(MasterIrp->Flags) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 10)
       || HIBYTE(MasterIrp->Flags) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 11)
       || *((_BYTE *)&MasterIrp->Flags + 4) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 12)
       || *((_BYTE *)&MasterIrp->Flags + 5) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 13)
       || *((_BYTE *)&MasterIrp->Flags + 6) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 14)
       || *((_BYTE *)&MasterIrp->Flags + 7) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 15)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B2, 0x3F0B5Du);
      }
      Record = -1073741134;
      goto LABEL_196;
    }
LABEL_109:
    if ( v69[2] )
    {
      if ( !Bcb )
      {
        goto LABEL_114;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v69[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
LABEL_114:
    v51 = NtfsUpgradeFileSecurity(a1, v13);
    if ( v51 )
    {
      if ( NtfsStatusDebugFlags
        && (((v51 - 294) & 0xFFFFFFFA) != 0 || v51 == 295)
        && v51 < 0xFFFFFFED
        && v51 != -1073741802
        && v51 + 2147483643 > 1
        && v51 != -1073741807
        && v51 != 259
        && v51 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v51, 0x3F0B74u);
      }
      NtfsRaiseStatusInternal(a1, v51, 0LL, 0LL, 4131700LL);
    }
    v19 = v54;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v54 + 152), 0);
    LODWORD(v71) = v18;
    *(_QWORD *)((char *)&v71 + 4) = *(_QWORD *)(*(_QWORD *)(v58 + 176) + 8LL);
    *((_QWORD *)&v63 + 1) = &v71;
    LODWORD(v63) = 12;
    v64 = 0LL;
    v62[1] = 0LL;
    v49 = 1;
    Record = NtOfsFindRecord((_LIST_ENTRY *)a1, *(_QWORD *)(v19 + 152), (__int64)&v63, (__int64)&v66, (__int64)v61, 0LL);
    if ( Record < 0 )
    {
      NtfsForceProactiveScan(a1, 4098, 0x10B003F0BA4LL, -805306318);
      Record = 0;
    }
    if ( *(_QWORD *)(v11 + 80) )
    {
      Record = TxfSetupTransactionContextFromCcb(a1, (__int64)CurrentStackLocation->FileObject, 1, 0, 0LL);
      if ( Record < 0 )
      {
        goto LABEL_196;
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        NtfsCheckpointCurrentTransaction(a1);
      }
      v20 = TxfDoLogOldReparsePoint(v13);
    }
    else
    {
      v20 = 0;
    }
    if ( v20 )
    {
      if ( v62[1] )
      {
        CcUnpinData(v62[1]);
        v62[1] = 0LL;
      }
      v49 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v19 + 152) + 176LL), 0);
      TxfDeleteReparsePoint(a1, v13, v69);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v13 + 328) + 4LL) |= 0x60000u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL));
    }
    else
    {
      v21 = 0;
      if ( v47 )
      {
        NtfsReleaseVcb(a1, v54);
        v47 = 0;
      }
      if ( *(_QWORD *)(v11 + 80) )
      {
        v60[0] = 0LL;
        v60[0] = TxfWriteAttributeLogRecord(a1, (_QWORD *)v13, 192, &NtfsEmptyString.Length, 0LL, 0, 0, 0, 16);
        TxfUpdateTxfDataAttributeMembers(
          (_LIST_ENTRY *)a1,
          v13,
          v22,
          v23,
          v46,
          0,
          (*(_DWORD *)(v13 + 4) & 0x100000) == 0,
          v60,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v21 = *(_DWORD *)(v13 + 180);
      }
      NtfsDeleteReparsePointInternal((_LIST_ENTRY *)a1, v13, v18, 0, (__int64)v69);
      NtfsCleanupAttributeContext(v24, v69);
      v48 = 0;
      v25 = NtfsAddStructToRollbackList(a1, 1827, v13, 1);
      v26 = ~(unsigned __int8)v25[13] & 4;
      v25[13] |= v26;
      v25[12] |= v26 & *(_DWORD *)(v13 + 184);
      v25[1] |= 0x10u;
      *(_DWORD *)(v13 + 184) |= 4u;
      v13 = v52;
      NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v52, 0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v58, 0x100000, 0, 0LL, 0LL, 0LL);
      v27 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
      if ( v27 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v27 < 0xFFFFFFED
          && v27 != -1073741802
          && (unsigned int)(v27 + 2147483643) > 1
          && v27 != -1073741807
          && v27 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v27, 0x3F0C5Fu);
        }
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0LL, 0LL, 4131935LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v21 )
      {
        TxfClearTxnVisibleReparseIsoEntry(v54, v21, *(_QWORD *)(v13 + 8), 1);
      }
    }
    NtfsUpdateFileTimestampsForChange(v13, v57, ~(*(_DWORD *)(v13 + 176) >> 6) & 0x400000);
    Scb = NtfsCreateScb(a1, v13, 192, &NtfsEmptyString, 1, 0LL, 0LL);
    v29 = (__int64)Scb;
    *(_QWORD *)BufferLength = Scb;
    if ( !Scb )
    {
LABEL_184:
      if ( (*(_DWORD *)(v13 + 176) & 0x40000) != 0 )
      {
        memset(v70, 0, 0x58uLL);
        if ( NtfsLookupInFileRecord(
               (_LIST_ENTRY *)a1,
               v13,
               (int *)(v13 + 8),
               208LL,
               0LL,
               0LL,
               0,
               0LL,
               0,
               (unsigned __int64)v70) )
        {
          v41 = (unsigned __int16 *)(v70[0] + *(unsigned __int16 *)(v70[0] + 20LL));
          if ( *((_DWORD *)v41 + 1) )
          {
            *(_WORD *)(v13 + 180) = *v41;
            v42 = *v41;
            v43 = *((_DWORD *)v41 + 1);
            if ( v43 < v42 || (v44 = v43 - v42, v44 > 0xFFFF) )
            {
              *(_WORD *)(v13 + 182) = 0;
            }
            else
            {
              *(_WORD *)(v13 + 182) = v44;
            }
          }
        }
        else
        {
          *(_DWORD *)(v13 + 176) &= ~0x40000u;
        }
        NtfsCleanupAttributeContext((__int64)v41, v70);
      }
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 104) + 64LL) && NtfsTelemetryGuard(0x200u) )
      {
        NtfsTelemetryDeleteReparse(*(_QWORD *)(v13 + 96), v18, 0LL);
      }
      goto LABEL_196;
    }
    if ( *((_BYTE *)Scb + 444) || (*((_DWORD *)Scb + 124) & 1) != 0 )
    {
      v30 = (signed __int64 *)(Scb + 224);
      *((_QWORD *)Scb + 56) = 0LL;
    }
    else
    {
      v30 = (signed __int64 *)(Scb + 224);
    }
    v31 = (int *)(Scb + 96);
    v32 = *((_DWORD *)Scb + 48);
    if ( (v32 & 0x20000) != 0 && *(__int64 *)(v29 + 24) > 0 && *v30 > 0 )
    {
      if ( (v32 & 0x200) != 0 )
      {
        v13 = v52;
        v29 = *(_QWORD *)BufferLength;
      }
      *v30 = 0LL;
    }
    *(_QWORD *)(v29 + 24) = 0LL;
    if ( (*v31 & 0x20000) == 0 || *(__int64 *)(v29 + 32) >= 0 )
    {
      goto LABEL_169;
    }
    v33 = 0LL;
    if ( *v30 <= 0 )
    {
      v33 = *v30;
    }
    v34 = (__int64 *)(v29 + 40);
    if ( v33 <= *(_QWORD *)(v29 + 40) )
    {
LABEL_168:
      v18 = v55;
LABEL_169:
      *(_QWORD *)(v29 + 32) = 0LL;
      if ( (*v31 & 0x200) != 0 )
      {
        v13 = v52;
        v29 = *(_QWORD *)BufferLength;
      }
      if ( (*v31 & 0x20000) == 0 )
      {
        goto LABEL_183;
      }
      v39 = *v30;
      if ( *v30 < 0 )
      {
        goto LABEL_173;
      }
      if ( *(__int64 *)(v29 + 40) > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v29 + 280) + 16LL) )
        {
          if ( (*v31 & 0x200) == 0 )
          {
LABEL_182:
            *v30 = 0LL;
            goto LABEL_183;
          }
          v40 = v39 == 0;
LABEL_180:
          if ( !v40 )
          {
            v13 = v52;
            v29 = *(_QWORD *)BufferLength;
          }
          goto LABEL_182;
        }
        if ( v39 > 0 )
        {
LABEL_173:
          v40 = (*v31 & 0x200) == 0;
          goto LABEL_180;
        }
      }
LABEL_183:
      *(_QWORD *)(v29 + 40) = 0LL;
      *(_DWORD *)(v29 + 248) = 0;
      *(_DWORD *)(v29 + 496) |= 0x40u;
      NtfsDeleteInternalAttributeStream(a1, v29, 1, 0);
      goto LABEL_184;
    }
    if ( (*v31 & 0x200) != 0 )
    {
      v13 = v52;
      v29 = *(_QWORD *)BufferLength;
    }
    v35 = *v31;
    if ( (*v31 & 0x20000) != 0 )
    {
      v36 = *v30;
      if ( *v30 < v33 )
      {
        v37 = (*v31 & 0x200) == 0;
        goto LABEL_164;
      }
      if ( *v34 > v33 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v29 + 280) + 16LL) && v33 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v38 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v38 < v36 )
          {
            if ( (v35 & 0x200) != 0 )
            {
              v13 = v52;
              v29 = *(_QWORD *)BufferLength;
            }
            *v30 = v38;
          }
          goto LABEL_167;
        }
        if ( (v35 & 0x200) == 0 )
        {
          goto LABEL_166;
        }
        v37 = v36 == v33;
LABEL_164:
        if ( !v37 )
        {
          v13 = v52;
          v29 = *(_QWORD *)BufferLength;
        }
LABEL_166:
        *v30 = v33;
      }
    }
LABEL_167:
    *v34 = v33;
    goto LABEL_168;
  }
  if ( FsRtlValidateReparsePointBuffer(BufferLength[0], ReparseBuffer) < 0 )
  {
    v18 = v55;
    goto LABEL_109;
  }
  if ( NtfsStatusDebugFlags )
  {
    v17 = 4131629;
LABEL_88:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000277, v17);
  }
LABEL_89:
  Record = -1073741193;
LABEL_196:
  v45 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v48 )
  {
    NtfsCleanupAttributeContext((__int64)v45, v69);
  }
  if ( v49 && v62[1] )
  {
    CcUnpinData(v62[1]);
  }
  if ( v47 )
  {
    NtfsReleaseVcb(a1, v54);
  }
  v6 = Record;
  if ( NtfsStatusDebugFlags
    && Record
    && Record != 294
    && (unsigned int)(Record - 298) > 1
    && (unsigned int)Record < 0xFFFFFFED
    && Record != -1073741802
    && (unsigned int)(Record + 2147483643) > 1
    && Record != -1073741807
    && Record != 259
    && Record != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Record, 0x3F0CF3u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, Record, a2 != 0LL, Record >= 0);
  return v6;
}
