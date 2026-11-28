/*
 * XREFs of NtfsCorruptionHandling @ 0x1C0168DE8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C0169CC8 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C01ADCC0 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C0203FF4 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C0204370 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C0204704 (NtfsCorruptLogPutRecord.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C020A13C (NtfsCancelSpotVerifyTimer.c)
 *     NtfsForceFullChkdsk @ 0x1C020B1E4 (NtfsForceFullChkdsk.c)
 *     NtfsForceProactiveScan @ 0x1C020B280 (NtfsForceProactiveScan.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C020B8F8 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C020CD80 (NtfsSetSpotVerifyTimer.c)
 *     NtfsTriggerSpotVerify @ 0x1C020DF98 (NtfsTriggerSpotVerify.c)
 *     NtfsUntriggerProactiveScan @ 0x1C020E1B8 (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptionHandling(__int64 a1, _QWORD *a2)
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
  unsigned int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // r12
  int v19; // eax
  int v20; // r8d
  __int64 v21; // rcx
  bool v22; // zf
  __int64 v23; // r15
  __int64 v24; // rcx
  __int64 v25; // rcx
  unsigned int v26; // r13d
  __int64 v27; // rax
  __int64 v28; // r13
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // ecx
  unsigned int v33; // r9d
  __int64 v34; // rdx
  bool v35; // cf
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rdx
  unsigned int v40; // eax
  unsigned int v41; // r13d
  __int64 v42; // rax
  unsigned int VolumeCorruptionState; // [rsp+50h] [rbp-88h]
  char v45; // [rsp+54h] [rbp-84h]
  char v46; // [rsp+55h] [rbp-83h]
  char v47; // [rsp+56h] [rbp-82h]
  char v48; // [rsp+57h] [rbp-81h]
  __int64 v49; // [rsp+60h] [rbp-78h] BYREF
  _QWORD *v50; // [rsp+68h] [rbp-70h] BYREF
  __int64 v51; // [rsp+70h] [rbp-68h] BYREF
  __int64 v52; // [rsp+78h] [rbp-60h] BYREF
  __int64 v53; // [rsp+80h] [rbp-58h] BYREF
  int v54; // [rsp+88h] [rbp-50h]
  _QWORD *v55; // [rsp+90h] [rbp-48h]
  _QWORD v56[8]; // [rsp+98h] [rbp-40h] BYREF
  __int64 v58; // [rsp+F0h] [rbp+18h] BYREF
  int v59; // [rsp+F8h] [rbp+20h] BYREF

  v50 = a2;
  v55 = a2;
  v49 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v59 = 0;
  LOBYTE(v58) = 0;
  VolumeCorruptionState = 0;
  v4 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v49, v56, (__int64)&v51, (__int64)&v52, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1277A2u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v6 = 1210275;
LABEL_204:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v6);
    return 3221225485LL;
  }
  v7 = v52;
  if ( !v52 || !_bittest16((const signed __int16 *)(v52 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwd_EtwWriteTransfer(*(unsigned __int16 *)(v49 + 7936) >> 1, &fsctrl_c30637, KeGetCurrentThread());
    }
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1277B8u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1210297;
    goto LABEL_214;
  }
  v8 = *(_DWORD *)(v4 + 16);
  if ( v8 >= 0x20 )
  {
    LODWORD(v51) = *(_DWORD *)(v4 + 8);
    if ( (unsigned int)v51 < 0x18 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1277D0u);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1210321;
      goto LABEL_214;
    }
    v11 = a2[3];
    v12 = *(_DWORD *)(v11 + 4);
    if ( v12 < 0x20 || v12 > v8 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1277E1u);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1210338;
      goto LABEL_204;
    }
    v13 = *(_DWORD *)(v11 + 8);
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1277F6u);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v6 = 1210359;
        goto LABEL_204;
      }
      v14 = v49;
      v52 = *(_QWORD *)(v49 + 184);
      v15 = v49 + 7200;
    }
    else
    {
      v14 = v49;
      v52 = *(_QWORD *)(v49 + 176);
      v15 = v49 + 7128;
      LOBYTE(v58) = (*(_BYTE *)(v11 + 12) & 1) == 0;
    }
    if ( *(_DWORD *)v11 )
    {
      switch ( *(_DWORD *)v11 )
      {
        case 1:
          v28 = v11 + 32;
          LODWORD(v51) = v12 - 32;
          LODWORD(v50) = 0;
          if ( (dword_1C00A41D0 & 0x400000) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127846u);
            LOBYTE(v5) = 1;
            NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v5, 0);
            if ( !NtfsStatusDebugFlags )
              return 3221225485LL;
            v6 = 1210439;
            goto LABEL_204;
          }
          if ( (*(_BYTE *)(v11 + 12) & 2) == 0
            && !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v11 + 32, &v51, &v50) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x127851u);
            LOBYTE(v29) = 1;
            NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v29, 0);
            if ( !NtfsStatusDebugFlags )
              return 3221225485LL;
            v6 = 1210450;
            goto LABEL_204;
          }
          NtfsAcquireSharedVcb(a1, v14, 1);
          if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
          {
            VolumeCorruptionState = NtfsCorruptLogPutRecord(a1, v52, (int)v11 + 32, v51, (__int64)&v53, (__int64)&v59);
            if ( (VolumeCorruptionState & 0x80000000) == 0 && (_BYTE)v58 )
            {
              v31 = (unsigned int)dword_1C00A4048;
              v54 = dword_1C00A4048;
              if ( (*(_BYTE *)(v11 + 12) & 2) == 0 )
              {
                v32 = *(_DWORD *)(v11 + 60);
                v33 = *(_DWORD *)(v11 + 36);
                v34 = (unsigned int)(v32 + 24);
                if ( v33 < v32 + 28
                  || (v35 = v33 < (unsigned int)*(unsigned __int16 *)(v34 + v28 + 2) + v32 + 24, v36 = 1LL, v35) )
                {
                  v36 = 0LL;
                }
                v37 = (v34 + v28) & -(__int64)(v36 != 0);
                while ( 1 )
                {
                  v58 = v37;
                  if ( !v37 )
                    break;
                  if ( *(_WORD *)v37 == 1 && !*(_DWORD *)(v37 + 4) )
                  {
                    v31 = *(unsigned int *)(v37 + 8);
                    v54 = *(_DWORD *)(v37 + 8);
                    break;
                  }
                  v38 = (unsigned int)v37 + *(unsigned __int16 *)(v37 + 2) - (_DWORD)v28;
                  if ( v33 >= (int)v38 + 4 )
                  {
                    v39 = v28 + v38;
                    v40 = v37 + *(unsigned __int16 *)(v37 + 2) + *(unsigned __int16 *)(v39 + 2) - (_DWORD)v28;
                    v37 = v39;
                    if ( v33 >= v40 )
                      continue;
                  }
                  v37 = 0LL;
                }
              }
              VolumeCorruptionState = NtfsTriggerSpotVerify(a1, v14, v31);
            }
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12785Du);
            VolumeCorruptionState = -1073741202;
            v14 = v49;
          }
          NtfsReleaseVcb(v30, v14);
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
            NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x127895u);
          }
          *(_QWORD *)(v11 + 4) = 0LL;
          *(_QWORD *)(v11 + 24) = 0LL;
          *(_QWORD *)(v11 + 32) = 0LL;
          *(_DWORD *)(v11 + 40) = 0;
          *(_QWORD *)(v11 + 12) = v53;
          *(_DWORD *)(v11 + 20) = v59;
          *(_DWORD *)v11 = 44;
          v23 = (__int64)a2;
          a2[7] = 44LL;
          break;
        case 2:
          LODWORD(v58) = 0;
          NtfsAcquireSharedVcb(a1, v14, 1);
          v53 = *(_QWORD *)(v11 + 24);
          if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
          {
            v26 = v51;
            VolumeCorruptionState = NtfsCorruptLogPeekRecord(a1, v52, v11, (unsigned int)v51, &v58, &v53);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1278B3u);
            VolumeCorruptionState = -1073741202;
            v14 = v49;
            v26 = v51;
          }
          NtfsReleaseVcb(v25, v14);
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
            NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x1278C8u);
          }
          v27 = (unsigned int)(v58 + 24);
          *(_DWORD *)v11 = v27;
          if ( (unsigned int)v27 >= v26 )
            v27 = v26;
          a2[7] = v27;
          *(_QWORD *)(v11 + 4) = 0LL;
          *(_QWORD *)(v11 + 12) = v53;
          *(_DWORD *)(v11 + 20) = 0;
          goto LABEL_186;
        case 3:
          NtfsAcquireSharedVcb(a1, v14, 1);
          if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
          {
            VolumeCorruptionState = NtfsCorruptLogPurgeRecords(
                                      a1,
                                      v52,
                                      *(_DWORD *)(v11 + 20),
                                      0x10000000,
                                      *(_QWORD *)(v11 + 24),
                                      (__int64)&v59);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1278E2u);
            VolumeCorruptionState = -1073741202;
            v14 = v49;
          }
          NtfsReleaseVcb(v24, v14);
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
            NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x1278F8u);
          }
          *(_OWORD *)v11 = 0LL;
          *(_OWORD *)(v11 + 16) = 0LL;
          *(_QWORD *)(v11 + 32) = 0LL;
          *(_DWORD *)(v11 + 40) = 0;
          *(_DWORD *)v11 = 44;
          a2[7] = 44LL;
          *(_DWORD *)(v11 + 20) = v59;
          goto LABEL_186;
        case 0x80:
          v23 = (__int64)a2;
          VolumeCorruptionState = NtfsQueryVolumeCorruptionState(a1, a2);
          break;
        case 0x100:
          v47 = 0;
          v46 = 0;
          if ( (*(_DWORD *)(v7 + 4) & 0x400) != 0 )
            goto LABEL_186;
          NtfsAcquireSharedVcb(a1, v14, 1);
          if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 6864), 1u);
            v47 = 1;
            if ( (*(_DWORD *)(v14 + 6968) & 2) == 0 )
            {
              ExAcquireResourceExclusiveLite(&stru_1C00A3EE0, 1u);
              v46 = 1;
              SetFlagInterlocked((unsigned int *)(v7 + 4), 0x400u);
              *(_DWORD *)(v14 + 6968) |= 2u;
              *(_QWORD *)(v14 + 6992) = IoGetCurrentProcess();
              if ( ++dword_1C00A3F70 == 1 )
                NtfsSendGlobalCorruptionActionEvent(v21);
              goto LABEL_89;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000080F, 0x12792Cu);
            VolumeCorruptionState = -1073739761;
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12791Eu);
            VolumeCorruptionState = -1073741202;
          }
          v14 = v49;
LABEL_89:
          if ( v46 )
            ExReleaseResourceLite(&stru_1C00A3EE0);
          v22 = v47 == 0;
          goto LABEL_183;
        case 0x101:
          if ( v12 >= 0x24 )
          {
            if ( (*(_DWORD *)(v7 + 4) & 0x400) == 0 )
            {
              v20 = *(_DWORD *)(v11 + 32);
              if ( !v20 )
                v20 = dword_1C00A4048;
              NtfsSetSpotVerifyTimer(0, v14, v20, 0, 1);
              goto LABEL_186;
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_43;
            v16 = 1210751;
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_43;
            v16 = 1210740;
          }
          goto LABEL_42;
        case 0x102:
          v45 = 0;
          if ( v12 < 0x24 )
          {
            if ( !NtfsStatusDebugFlags )
            {
LABEL_43:
              VolumeCorruptionState = -1073741811;
LABEL_186:
              v18 = (__int64)v50;
LABEL_187:
              v23 = (__int64)a2;
LABEL_188:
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
                NtfsStatusTraceAndDebugInternal(a1, VolumeCorruptionState, 0x127A19u);
              }
              LOBYTE(v5) = v18 != 0;
              NtfsExtendedCompleteRequestInternal(
                a1,
                v23,
                VolumeCorruptionState,
                v5,
                (VolumeCorruptionState & 0x80000000) == 0);
              return v9;
            }
            v16 = 1210783;
LABEL_42:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v16);
            goto LABEL_43;
          }
          NtfsAcquireSharedVcb(a1, v14, 1);
          if ( (*(_DWORD *)(v14 + 4) & 1) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1279AAu);
            VolumeCorruptionState = -1073741202;
            v18 = (__int64)v50;
LABEL_65:
            if ( v45 )
              ExReleaseResourceLite((PERESOURCE)(v49 + 6864));
            NtfsReleaseVcb(v17, v49);
            goto LABEL_187;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 6864), 1u);
          v45 = 1;
          v19 = *(_DWORD *)(v14 + 6972);
          if ( (*(_DWORD *)(v7 + 4) & 0x400) != 0 )
          {
            if ( (v19 & 4) != 0 )
            {
              NtfsUntriggerProactiveScan(a1, v14, 0LL);
              VolumeCorruptionState = NtfsForceFullChkdsk(a1, 2052LL, 0x15C001279CALL, *(unsigned int *)(v11 + 32));
            }
          }
          else if ( (v19 & 8) != 0 )
          {
            NtfsCancelSpotVerifyTimer(v17, v14);
            VolumeCorruptionState = NtfsForceProactiveScan(a1, 2048LL, 0x15D001279E8LL, *(unsigned int *)(v11 + 32));
            NtfsCorruptLogPurgeRecords(a1, *(_QWORD *)(v14 + 176), 4, *(_DWORD *)(v11 + 32), -1LL, 0LL);
            v18 = (__int64)v50;
LABEL_54:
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
              NtfsStatusTraceAndDebugInternal(0LL, VolumeCorruptionState, 0x1279FEu);
            }
            goto LABEL_65;
          }
          v18 = (__int64)v50;
          goto LABEL_54;
        default:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x127A14u);
          VolumeCorruptionState = -1073741808;
          goto LABEL_186;
      }
      v18 = v23;
      goto LABEL_188;
    }
    v48 = 0;
    NtfsAcquireSharedVcb(a1, v14, 1);
    if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v14 + 6864), 1u);
      v48 = 1;
      *(_DWORD *)v11 = 64;
      v41 = v51;
      v42 = (unsigned int)v51;
      if ( (unsigned int)v51 > 0x40 )
        v42 = 64LL;
      v21 = (__int64)a2;
      a2[7] = v42;
      *(_QWORD *)(v11 + 4) = 0LL;
      *(_QWORD *)(v11 + 12) = *(_QWORD *)(v15 + 56);
      *(_DWORD *)(v11 + 20) = *(_DWORD *)(v14 + 7112);
      if ( v41 >= *(_DWORD *)v11 )
      {
        *(_OWORD *)(v11 + 24) = *(_OWORD *)(v15 + 32);
        *(_OWORD *)(v11 + 40) = *(_OWORD *)(v15 + 48);
        *(_QWORD *)(v11 + 56) = *(_QWORD *)(v15 + 64);
        goto LABEL_182;
      }
      VolumeCorruptionState = -2147483643;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12780Cu);
      VolumeCorruptionState = -1073741202;
    }
    v14 = v49;
LABEL_182:
    v22 = v48 == 0;
LABEL_183:
    if ( !v22 )
      ExReleaseResourceLite((PERESOURCE)(v14 + 6864));
    NtfsReleaseVcb(v21, v14);
    goto LABEL_186;
  }
  v9 = -1073741789;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1277C4u);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, v5, 0);
  if ( !NtfsStatusDebugFlags )
    return v9;
  v10 = 1210309;
LABEL_214:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
