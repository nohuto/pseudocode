/*
 * XREFs of NtfsGetReparsePoint @ 0x1C00F2E08
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C005277C (TxfDereferenceForDefaultReader.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     TxfUseCurrentFileInfo @ 0x1C00F070C (TxfUseCurrentFileInfo.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfGetTransFileInfo @ 0x1C0279AA0 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsGetReparsePoint(__int64 a1, _IRP *a2)
{
  __int64 v4; // r15
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  PVOID v8; // r12
  unsigned int v9; // r8d
  __int64 v10; // r13
  __int64 v11; // rbx
  BOOL v12; // eax
  int v13; // eax
  signed int v14; // eax
  __int64 v15; // rbx
  size_t v16; // rbx
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  __int64 v20; // rbx
  unsigned int v21; // ebx
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  BOOL BugCheckOnFailure; // [rsp+20h] [rbp-128h]
  char v26; // [rsp+50h] [rbp-F8h]
  char v27; // [rsp+51h] [rbp-F7h]
  char v28; // [rsp+52h] [rbp-F6h]
  char v29; // [rsp+53h] [rbp-F5h]
  NTSTATUS v30; // [rsp+54h] [rbp-F4h]
  __int64 v31; // [rsp+58h] [rbp-F0h] BYREF
  BOOL v32; // [rsp+60h] [rbp-E8h]
  __int64 v33; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  ULONG v36; // [rsp+80h] [rbp-C8h]
  __int64 v37; // [rsp+88h] [rbp-C0h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+98h] [rbp-B0h]
  __int64 v40; // [rsp+A0h] [rbp-A8h]
  _BYTE v41[152]; // [rsp+B0h] [rbp-98h] BYREF
  ULONG BufferLength; // [rsp+158h] [rbp+10h] BYREF
  __int64 v43; // [rsp+160h] [rbp+18h] BYREF
  int v44; // [rsp+168h] [rbp+20h] BYREF

  v33 = 0LL;
  v31 = 0LL;
  v39 = 0LL;
  v43 = 0LL;
  v34 = 0LL;
  Bcb = 0LL;
  v27 = 0;
  memset(v41, 0, 0x58uLL);
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v29 = 0;
  v28 = 0;
  v26 = 0;
  v32 = 0;
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v33,
                       &v31,
                       (__int64)&v43,
                       (__int64)&v34,
                       1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F076Bu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_114;
    v23 = 4130673;
    goto LABEL_113;
  }
  if ( v34 && (*(_DWORD *)(v34 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3F077Du);
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F077Eu);
    return 3221225485LL;
  }
  if ( *(_BYTE *)(v33 + 778) < 2u )
  {
    v21 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F078Cu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_129;
    v24 = 4130706;
    goto LABEL_128;
  }
  v7 = *(unsigned int *)(v4 + 8);
  v36 = *(_DWORD *)(v4 + 8);
  if ( !*(_DWORD *)(v4 + 16) )
  {
    v8 = (PVOID)*((_QWORD *)a2 + 3);
    if ( v8 )
      goto LABEL_7;
    v7 = *((_QWORD *)a2 + 1);
    if ( v7 )
    {
      if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
        v8 = *(PVOID *)(v7 + 24);
      else
        v8 = MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( !v8 )
      {
        v21 = -1073741670;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x3F07C0u);
        LOBYTE(v6) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, v6, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3F07C1u);
        return v21;
      }
LABEL_7:
      *((_QWORD *)a2 + 7) = 0LL;
      *(_DWORD *)(a1 + 12) |= 1u;
      v40 = v31 + 320;
      if ( !*(_QWORD *)(v31 + 320) && (*(_DWORD *)(v31 + 4) & 8) != 0 && (*(_DWORD *)(v31 + 176) & 0x400) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_13:
          v30 = -1073741195;
          goto LABEL_70;
        }
        v9 = 4130804;
LABEL_12:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, v9);
        goto LABEL_13;
      }
      LOBYTE(v5) = 1;
      NtfsAcquireSharedVcb(a1, v33, v5);
      v26 = 1;
      v10 = v43;
      NtfsAcquireSharedFcb(a1, v31, v43, 0);
      v29 = 1;
      v11 = v34;
      if ( *(int *)(v34 + 4) >= 0 )
      {
        v30 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v4 + 48), 0, 0, 0LL);
        if ( v30 < 0 )
          goto LABEL_70;
        v7 = *(_QWORD *)(v11 + 80);
        v12 = v7 && (*(_DWORD *)(v7 + 4) & 2) != 0 && *(_DWORD *)(v7 + 36);
        v32 = v12;
      }
      v13 = *(_DWORD *)(v10 + 496);
      if ( (v13 & 0x10000) != 0 )
        v14 = -1073741202;
      else
        v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v30 = v14;
      if ( v14 < 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_70;
        v17 = v14;
        if ( (unsigned int)(v14 + 2147483643) <= 1 )
          goto LABEL_70;
        v18 = 4130840;
        goto LABEL_42;
      }
      v7 = *(unsigned int *)(v31 + 4);
      if ( (v7 & 1) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v19 = 4130850;
LABEL_45:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, v19);
        }
      }
      else
      {
        v15 = v31;
        if ( TxfUseCurrentFileInfo(a1, v31, 0, 0LL) )
        {
          NtfsReleaseVcb(a1, v33);
          v26 = 0;
          v37 = v15;
          goto LABEL_25;
        }
        LODWORD(v43) = 0;
        v44 = 0;
        TxfGetTransFileInfo(v15, &v43, &v44);
        if ( (v43 & 0x400) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_13;
          v9 = 4130878;
          goto LABEL_12;
        }
        v20 = *(_QWORD *)(*(_QWORD *)v40 + 48LL);
        if ( !v20 || (v15 = *(_QWORD *)(v20 + 8)) == 0 || (*(_DWORD *)(v15 + 176) & 0x400) == 0 )
        {
          v15 = v31;
          v37 = v31;
          NtfsReleaseVcb(a1, v33);
          v26 = 0;
          goto LABEL_25;
        }
        v39 = v15;
        NtfsAcquireSharedFcb(a1, v15, 0LL, 0);
        v28 = 1;
        v37 = v15;
        if ( (*(_DWORD *)(v15 + 4) & 1) == 0 )
        {
LABEL_25:
          v27 = 1;
          if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v15, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v41) )
          {
            if ( (*(_DWORD *)(v15 + 176) & 0x400) != 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130996, v6, v15 + 8, v15, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x109003F08B4LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F08B4u);
              NtfsRaiseStatusInternal(a1, -1073741566, v15 + 8, v37, 4130996LL);
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_13;
            v9 = 4131003;
            goto LABEL_12;
          }
          NtfsMapAttributeValue(
            a1,
            v15,
            (unsigned int)&ReparseBuffer,
            (unsigned int)&BufferLength,
            (__int64)&Bcb,
            (__int64)v41);
          v16 = BufferLength;
          v30 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
          if ( v30 >= 0 )
          {
            v7 = v36;
            if ( (unsigned int)v16 > v36 )
            {
              if ( v36 < 0x1C )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x3F08E1u);
                v30 = -1073741789;
                goto LABEL_70;
              }
              v30 = -2147483643;
              v16 = v36;
              BufferLength = v36;
            }
            memmove(v8, ReparseBuffer, v16);
            *((_QWORD *)a2 + 7) = v16;
LABEL_70:
            if ( v27 )
              NtfsCleanupAttributeContext(v7, v41);
            if ( v32 )
              TxfDereferenceForDefaultReader(v34);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            if ( v28 )
              NtfsReleaseFcbEx(a1, v39, 0);
            if ( v29 )
              NtfsReleaseFcbEx(a1, v31, 0);
            if ( v26 )
              NtfsReleaseVcb(a1, v33);
            v21 = v30;
            if ( NtfsStatusDebugFlags
              && v30
              && v30 != 294
              && (unsigned int)(v30 - 298) > 1
              && (unsigned int)v30 < 0xFFFFFFED
              && (unsigned int)(v30 + 2147483643) > 1
              && v30 != -1073741802
              && v30 != -1073741807
              && v30 != -1073741608
              && v30 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v30, 0x3F093Cu);
            }
            BugCheckOnFailure = v30 >= 0;
            goto LABEL_94;
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_70;
          v17 = v30;
          if ( (unsigned int)v30 >= 0xFFFFFFED
            || v30 == -1073741802
            || v30 == -1073741807
            || (unsigned int)(v30 + 2147483643) <= 1
            || v30 == -1073741608 )
          {
            goto LABEL_70;
          }
          v18 = 4131025;
LABEL_42:
          NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
          goto LABEL_70;
        }
        if ( NtfsStatusDebugFlags )
        {
          v19 = 4130911;
          goto LABEL_45;
        }
      }
      v30 = -1073741533;
      goto LABEL_70;
    }
    v21 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x3F07CAu);
    if ( !NtfsStatusDebugFlags )
    {
LABEL_129:
      BugCheckOnFailure = 0;
LABEL_94:
      LOBYTE(v6) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, v21, v6, BugCheckOnFailure);
      return v21;
    }
    v24 = 4130764;
LABEL_128:
    NtfsStatusTraceAndDebugInternal(a1, v21, v24);
    goto LABEL_129;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F07A7u);
  if ( NtfsStatusDebugFlags )
  {
    v23 = 4130733;
LABEL_113:
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, v23);
  }
LABEL_114:
  LOBYTE(v6) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  return 3221225485LL;
}
