/*
 * XREFs of NtfsCorruptionHandling @ 0x1C01780C0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C017902C (NtfsQueryVolumeCorruptionState.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01BA974 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C020D734 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C020DAA8 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C020DE48 (NtfsCorruptLogPutRecord.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C021390C (NtfsCancelSpotVerifyTimer.c)
 *     NtfsForceFullChkdsk @ 0x1C0214A78 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C0214B14 (NtfsForceProactiveScan.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C0215188 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C0216630 (NtfsSetSpotVerifyTimer.c)
 *     NtfsTriggerSpotVerify @ 0x1C0217874 (NtfsTriggerSpotVerify.c)
 *     NtfsUntriggerProactiveScan @ 0x1C0217A94 (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  unsigned int v6; // r8d
  __int64 v7; // r13
  unsigned int v8; // eax
  unsigned int v9; // edi
  unsigned int v10; // r8d
  __int64 v11; // r15
  unsigned int v12; // edx
  int v13; // ecx
  __int64 v14; // rdi
  __int64 v15; // r12
  __int64 v16; // r9
  _IRP *v17; // r13
  unsigned int v18; // r8d
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  int v22; // r8d
  __int64 v23; // rcx
  unsigned int v24; // r12d
  __int64 v25; // rax
  __int64 v26; // r13
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // r12
  int v30; // ecx
  unsigned int v31; // r9d
  __int64 v32; // rdx
  bool v33; // cf
  __int64 v34; // rcx
  __int64 v35; // rcx
  unsigned int v36; // r10d
  unsigned int v37; // ecx
  __int64 v38; // rax
  __int64 v40; // rax
  unsigned __int16 v41; // cx
  unsigned int VolumeCorruptionState; // [rsp+50h] [rbp-98h]
  char v43; // [rsp+54h] [rbp-94h]
  char v44; // [rsp+55h] [rbp-93h]
  char v45; // [rsp+56h] [rbp-92h]
  char v46; // [rsp+57h] [rbp-91h]
  __int64 v47; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v48; // [rsp+68h] [rbp-80h] BYREF
  __int64 v49; // [rsp+70h] [rbp-78h] BYREF
  __int64 v50; // [rsp+78h] [rbp-70h] BYREF
  __int64 v51; // [rsp+80h] [rbp-68h] BYREF
  int v52; // [rsp+88h] [rbp-60h]
  __int64 v53; // [rsp+90h] [rbp-58h] BYREF
  _IRP *v54; // [rsp+98h] [rbp-50h]
  __int64 v55; // [rsp+A0h] [rbp-48h]
  __int64 v57; // [rsp+100h] [rbp+18h] BYREF
  int v58; // [rsp+108h] [rbp+20h] BYREF

  v54 = a2;
  v47 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v58 = 0;
  LOBYTE(v57) = 0;
  VolumeCorruptionState = 0;
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v47,
                       &v53,
                       (__int64)&v49,
                       (__int64)&v50,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127752u);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1210195;
LABEL_202:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v6);
    return 3221225485LL;
  }
  v7 = v50;
  if ( !v50 || !_bittest16((const signed __int16 *)(v50 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v40 = *(_QWORD *)(v47 + 248);
      v41 = *(_WORD *)(v40 + 6);
      if ( v41 > 0x40u || (v41 & 1) != 0 )
        v41 = 0;
      v55 = v40 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v41 >> 1, &fsctrl_c30557, KeGetCurrentThread());
    }
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x127768u);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1210217;
    goto LABEL_215;
  }
  v8 = *(_DWORD *)(v4 + 16);
  if ( v8 >= 0x20 )
  {
    v48 = *(_DWORD *)(v4 + 8);
    if ( v48 < 0x18 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x127780u);
      LOBYTE(v5) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1210241;
      goto LABEL_215;
    }
    v11 = *((_QWORD *)a2 + 3);
    v12 = *(_DWORD *)(v11 + 4);
    if ( v12 < 0x20 || v12 > v8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127791u);
      LOBYTE(v5) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1210258;
      goto LABEL_202;
    }
    v13 = *(_DWORD *)(v11 + 8);
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1277A6u);
        LOBYTE(v5) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v6 = 1210279;
        goto LABEL_202;
      }
      v14 = v47;
      v50 = *(_QWORD *)(v47 + 184);
      v15 = v47 + 7216;
    }
    else
    {
      v14 = v47;
      v50 = *(_QWORD *)(v47 + 176);
      v15 = v47 + 7144;
      LOBYTE(v57) = (*(_BYTE *)(v11 + 12) & 1) == 0;
    }
    v16 = v11;
    v49 = 12LL;
    if ( !*(_DWORD *)v11 )
    {
      v46 = 0;
      NtfsAcquireSharedVcb(a1, v14, 1);
      if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(v14 + 6880), 1u);
        v46 = 1;
        *(_DWORD *)v11 = 64;
        v37 = v48;
        v38 = v48;
        if ( v48 > 0x40 )
          v38 = 64LL;
        v17 = a2;
        *((_QWORD *)a2 + 7) = v38;
        *(_QWORD *)(v11 + 4) = 0LL;
        *(_QWORD *)(v49 + v11) = *(_QWORD *)(v15 + 56);
        *(_DWORD *)(v11 + 20) = *(_DWORD *)(v14 + 7128);
        if ( v37 >= *(_DWORD *)v11 )
        {
          *(_OWORD *)(v11 + 24) = *(_OWORD *)(v15 + 32);
          *(_OWORD *)(v11 + 40) = *(_OWORD *)(v15 + 48);
          *(_QWORD *)(v11 + 56) = *(_QWORD *)(v15 + 64);
        }
        else
        {
          VolumeCorruptionState = -2147483643;
          v14 = v47;
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1277BCu);
        VolumeCorruptionState = -1073741202;
        v14 = v47;
        v17 = a2;
      }
      if ( v46 )
        ExReleaseResourceLite((PERESOURCE)(v14 + 6880));
      NtfsReleaseVcb(a1, v14);
      goto LABEL_186;
    }
    if ( *(_DWORD *)v11 != 1 )
    {
      switch ( *(_DWORD *)v11 )
      {
        case 2:
          LODWORD(v57) = 0;
          NtfsAcquireSharedVcb(a1, v14, 1);
          v51 = *(_QWORD *)(v11 + 24);
          if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
          {
            v24 = v48;
            VolumeCorruptionState = NtfsCorruptLogPeekRecord(a1, v50, v11, v48, &v57, &v51);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127863u);
            VolumeCorruptionState = -1073741202;
            v14 = v47;
            v24 = v48;
          }
          NtfsReleaseVcb(a1, v14);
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
          v25 = (unsigned int)(v57 + 24);
          *(_DWORD *)v11 = v25;
          if ( (unsigned int)v25 >= v24 )
            v25 = v24;
          v17 = a2;
          *((_QWORD *)a2 + 7) = v25;
          *(_QWORD *)(v11 + 4) = 0LL;
          *(_QWORD *)(v11 + 12) = v51;
          *(_DWORD *)(v11 + 20) = 0;
          goto LABEL_186;
        case 3:
          NtfsAcquireSharedVcb(a1, v14, 1);
          if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
          {
            VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                      a1,
                                      v50,
                                      *(_DWORD *)(v11 + 20),
                                      0x10000000,
                                      *(_QWORD *)(v11 + 24),
                                      (__int64)&v58);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127892u);
            VolumeCorruptionState = -1073741202;
            v14 = v47;
          }
          NtfsReleaseVcb(a1, v14);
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
          *(_OWORD *)v11 = 0LL;
          *(_OWORD *)(v11 + 16) = 0LL;
          *(_QWORD *)(v11 + 32) = 0LL;
          *(_DWORD *)(v11 + 40) = 0;
          *(_DWORD *)v11 = 44;
          v17 = a2;
          *((_QWORD *)a2 + 7) = 44LL;
          *(_DWORD *)(v11 + 20) = v58;
          goto LABEL_186;
        case 0x80:
          v17 = a2;
          VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2, 12LL, v11);
LABEL_186:
          v9 = VolumeCorruptionState;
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
            NtfsStatusTraceAndDebugInternal(a1, VolumeCorruptionState, 0x1279C9u);
          }
          LOBYTE(v16) = v54 != 0LL;
          NtfsExtendedCompleteRequestInternal(
            a1,
            v17,
            VolumeCorruptionState,
            v16,
            (VolumeCorruptionState & 0x80000000) == 0);
          return v9;
      }
      if ( *(_DWORD *)v11 != 256 )
      {
        if ( *(_DWORD *)v11 == 257 )
        {
          if ( v12 >= 0x24 )
          {
            if ( (*(_DWORD *)(v7 + 4) & 0x400) == 0 )
            {
              v22 = *(_DWORD *)(v11 + 32);
              if ( !v22 )
                v22 = dword_1C00A8028;
              NtfsSetSpotVerifyTimer(0, v14, v22, 0, 1);
              goto LABEL_39;
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_70;
            v18 = 1210671;
            goto LABEL_69;
          }
          if ( NtfsStatusDebugFlags )
          {
            v18 = 1210660;
            goto LABEL_69;
          }
LABEL_70:
          VolumeCorruptionState = -1073741811;
LABEL_39:
          v17 = a2;
          goto LABEL_186;
        }
        if ( *(_DWORD *)v11 != 258 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1279C4u);
          VolumeCorruptionState = -1073741808;
          goto LABEL_39;
        }
        v43 = 0;
        if ( v12 < 0x24 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v18 = 1210703;
LABEL_69:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
            goto LABEL_70;
          }
          goto LABEL_70;
        }
        NtfsAcquireSharedVcb(a1, v14, 1);
        if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 6880), 1u);
          v43 = 1;
          v20 = *(_DWORD *)(v14 + 6988);
          if ( (*(_DWORD *)(v7 + 4) & 0x400) != 0 )
          {
            if ( (v20 & 4) != 0 )
            {
              NtfsUntriggerProactiveScan(a1, v14, 0LL);
              VolumeCorruptionState = NtfsForceFullChkdsk(a1, 2052LL, 0x15C0012797ALL, *(unsigned int *)(v11 + 32));
            }
          }
          else if ( (v20 & 8) != 0 )
          {
            NtfsCancelSpotVerifyTimer(v19, v14);
            VolumeCorruptionState = NtfsForceProactiveScan(a1, 2048LL, 0x15D00127998LL, *(unsigned int *)(v11 + 32));
            NtfsCorruptLogPurgeRecords(a1, *(_QWORD *)(v14 + 176), 4, *(_DWORD *)(v11 + 32), -1LL, 0LL);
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
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12795Au);
          VolumeCorruptionState = -1073741202;
        }
        if ( v43 )
          ExReleaseResourceLite((PERESOURCE)(v47 + 6880));
        v21 = v47;
LABEL_94:
        NtfsReleaseVcb(a1, v21);
        goto LABEL_39;
      }
      v45 = 0;
      v44 = 0;
      if ( (*(_DWORD *)(v7 + 4) & 0x400) != 0 )
        goto LABEL_39;
      NtfsAcquireSharedVcb(a1, v14, 1);
      if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 6880), 1u);
        v45 = 1;
        if ( (*(_DWORD *)(v14 + 6984) & 2) == 0 )
        {
          ExAcquireResourceExclusiveLite(&stru_1C00A7EC0, 1u);
          v44 = 1;
          SetFlagInterlocked((unsigned int *)(v7 + 4), 0x400u);
          *(_DWORD *)(v14 + 6984) |= 2u;
          *(_QWORD *)(v14 + 7008) = IoGetCurrentProcess();
          if ( ++dword_1C00A7F50 == 1 )
            NtfsSendGlobalCorruptionActionEvent(v23);
          goto LABEL_89;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000080F, 0x1278DCu);
        VolumeCorruptionState = -1073739761;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1278CEu);
        VolumeCorruptionState = -1073741202;
      }
      v14 = v47;
LABEL_89:
      if ( v44 )
        ExReleaseResourceLite(&stru_1C00A7EC0);
      if ( v45 )
        ExReleaseResourceLite((PERESOURCE)(v14 + 6880));
      v21 = v14;
      goto LABEL_94;
    }
    v26 = v11 + 32;
    v48 = v12 - 32;
    LODWORD(v53) = 0;
    if ( (dword_1C00A81B8 & 0x400000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1277F6u);
      LOBYTE(v16) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v16, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1210359;
      goto LABEL_202;
    }
    if ( (*(_BYTE *)(v11 + 12) & 2) == 0 && !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v11 + 32, &v48, &v53) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127801u);
      LOBYTE(v27) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v27, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1210370;
      goto LABEL_202;
    }
    NtfsAcquireSharedVcb(a1, v14, 1);
    if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      VolumeCorruptionState = NtfsCorruptLogPutRecord(a1, v50, (int)v11 + 32, v48, (__int64)&v51, (__int64)&v58);
      if ( (VolumeCorruptionState & 0x80000000) == 0 && (_BYTE)v57 )
      {
        v28 = (unsigned int)dword_1C00A8028;
        v52 = dword_1C00A8028;
        v29 = v49;
        if ( (*(_BYTE *)(v49 + v11) & 2) == 0 )
        {
          v30 = *(_DWORD *)(v11 + 60);
          v31 = *(_DWORD *)(v11 + 36);
          v32 = (unsigned int)(v30 + 24);
          if ( v31 >= v30 + 28 )
          {
            v33 = v31 < (unsigned int)*(unsigned __int16 *)(v32 + v26 + 2) + v30 + 24;
            goto LABEL_152;
          }
LABEL_153:
          v34 = 0LL;
          while ( 1 )
          {
            v35 = (v32 + v26) & -(__int64)(v34 != 0);
            v57 = v35;
            if ( !v35 )
              break;
            if ( *(_WORD *)v35 == 1 && !*(_DWORD *)(v35 + 4) )
            {
              v28 = *(unsigned int *)(v35 + 8);
              v52 = *(_DWORD *)(v35 + 8);
              break;
            }
            v36 = *(_DWORD *)(v11 + 36);
            v32 = (unsigned int)v35 + *(unsigned __int16 *)(v35 + 2) - (_DWORD)v26;
            if ( v36 >= (int)v32 + 4 )
            {
              v33 = v36 < (unsigned int)v35
                        + *(unsigned __int16 *)(v35 + 2)
                        + *(unsigned __int16 *)(v32 + v26 + 2)
                        - (_DWORD)v26;
LABEL_152:
              v34 = 1LL;
              if ( !v33 )
                continue;
            }
            goto LABEL_153;
          }
        }
        VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v14, v28);
        goto LABEL_162;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12780Du);
      VolumeCorruptionState = -1073741202;
      v14 = v47;
    }
    v29 = v49;
LABEL_162:
    NtfsReleaseVcb(a1, v14);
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
    *(_OWORD *)v11 = 0LL;
    *(_OWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 32) = 0LL;
    *(_DWORD *)(v11 + 40) = 0;
    *(_QWORD *)(v29 + v11) = v51;
    *(_DWORD *)(v11 + 20) = v58;
    *(_DWORD *)v11 = 44;
    v17 = a2;
    *((_QWORD *)a2 + 7) = 44LL;
    goto LABEL_186;
  }
  v9 = -1073741789;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x127774u);
  LOBYTE(v5) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
  if ( !NtfsStatusDebugFlags )
    return v9;
  v10 = 1210229;
LABEL_215:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
