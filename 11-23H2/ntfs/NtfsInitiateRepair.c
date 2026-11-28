/*
 * XREFs of NtfsInitiateRepair @ 0x1C005B46C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0053590 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0214E38 (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C0214F88 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSpotFixCorruption @ 0x1C021662C (NtfsSpotFixCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C0216DCC (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C021785C (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, __int64 a2)
{
  char v4; // r13
  int v5; // r12d
  __int64 v6; // rdi
  __int64 v7; // r9
  unsigned int v8; // r8d
  __int64 v9; // r9
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 *v13; // r15
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r8
  unsigned __int16 *v17; // rdi
  __int64 v18; // rdi
  int v19; // eax
  KIRQL v20; // al
  __int64 v21; // r13
  _OWORD *v22; // r14
  __int64 v23; // r9
  unsigned int v24; // edi
  __int64 v25; // r9
  int fixed; // [rsp+70h] [rbp-A8h]
  __int64 v27; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+80h] [rbp-98h] BYREF
  const signed __int16 *v29; // [rsp+88h] [rbp-90h] BYREF
  __int64 v30; // [rsp+90h] [rbp-88h] BYREF
  __int64 v31; // [rsp+98h] [rbp-80h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-68h]
  __int64 v34; // [rsp+B8h] [rbp-60h]
  _OWORD v35[2]; // [rsp+C0h] [rbp-58h] BYREF

  v33 = a1;
  v27 = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v32 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(unsigned int *)(v6 + 16);
  if ( (unsigned int)v7 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E105Au);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018843;
LABEL_61:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
    return 3221225485LL;
  }
  if ( (_DWORD)v7 == 8 && *(_DWORD *)(v6 + 8) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E1065u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018854;
    goto LABEL_61;
  }
  if ( (unsigned int)(v7 - 9) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E1072u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018867;
    goto LABEL_61;
  }
  if ( (_DWORD)v7 == 8 )
  {
    v28 = **(_QWORD **)(a2 + 24);
    fixed = NtfsAttachCorruption_BadOrOrphanFRS(a1, 0, 3018886, 8, (__int64)&v28, 0LL, 0);
    if ( fixed < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)fixed < 0xFFFFFFED
        && fixed != -1073741802
        && (unsigned int)(fixed + 2147483643) > 1
        && fixed != -1073741807
        && fixed != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E108Eu);
      }
      LOBYTE(v9) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, v9, 0);
      v10 = fixed;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)fixed >= 0xFFFFFFED
        || fixed == -1073741802
        || (unsigned int)(fixed + 2147483643) <= 1
        || fixed == -1073741807
        || fixed == -1073741608 )
      {
        return v10;
      }
      v11 = 3018895;
LABEL_33:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      return v10;
    }
    v4 = 1;
    v13 = (__int64 *)(a1 + 360);
  }
  else
  {
    LODWORD(v28) = 0;
    v5 = *(_DWORD *)(v6 + 8);
    if ( (unsigned int)(v5 - 1) <= 0x1E )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E10A1u);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 3018914;
      goto LABEL_61;
    }
    fixed = NtfsInitializeCorruptionReference(&v32, *(_QWORD *)(a2 + 24), 0LL, v7, 1);
    if ( fixed < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)fixed < 0xFFFFFFED
        && fixed != -1073741802
        && (unsigned int)(fixed + 2147483643) > 1
        && fixed != -1073741807
        && fixed != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E10B1u);
      }
      LOBYTE(v14) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, v14, 0);
      v10 = fixed;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)fixed >= 0xFFFFFFED
        || fixed == -1073741802
        || (unsigned int)(fixed + 2147483643) <= 1
        || fixed == -1073741807
        || fixed == -1073741608 )
      {
        return v10;
      }
      v11 = 3018930;
      goto LABEL_33;
    }
    if ( !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v32, (char *)&v32 + 12, &v28) )
    {
      NtfsUninitializeCorruptionReference(&v32);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E10BBu);
      LOBYTE(v15) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v15, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 3018940;
      goto LABEL_61;
    }
    v13 = (__int64 *)(a1 + 360);
    *(_OWORD *)(a1 + 360) = v32;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v27, &v31, (__int64)&v30, (__int64)&v29, 0);
  v17 = (unsigned __int16 *)v29;
  if ( !v29 || !_bittest16(v29 + 52, 9u) )
  {
    NtfsUninitializeCorruptionReference(v13);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      if ( v17 )
        v17 += 8;
      v34 = *(_QWORD *)(v27 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v17 >> 1, &selfheal_c4301, KeGetCurrentThread());
    }
    v24 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2E10DCu);
    LOBYTE(v25) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v25, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2E10DDu);
    return v24;
  }
  LOBYTE(v16) = 1;
  v18 = v27;
  NtfsAcquireSharedVcb(a1, v27, v16);
  v19 = *(_DWORD *)(v18 + 4);
  if ( (v19 & 1) != 0 )
  {
    if ( (v19 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2E10F2u);
      fixed = -1073741662;
    }
    else
    {
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 5616));
      if ( !v4 || ((*(_DWORD *)(v18 + 5644) & 3) != 0 || *(_DWORD *)(v18 + 5640)) && (dword_1C00A81B8 & 0x4000) == 0 )
      {
        v21 = *v13;
        KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 5616), v20);
        if ( (*(_BYTE *)(v21 + 2) & 4) != 0 && *(_WORD *)(v21 + 24) >= 3u )
          NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), v13);
        NtfsAttachRepairInfoPriv(a1, 2048, 0LL, (_LIST_ENTRY *)0x25002E112BLL);
        if ( *(_QWORD *)(a1 + 376) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E1156u);
          NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3019094LL);
        }
        memset(v35, 0, sizeof(v35));
        if ( v5 )
          v22 = *(_OWORD **)(a2 + 24);
        else
          v22 = v35;
        *v22 = 0LL;
        v22[1] = 0LL;
        if ( (*(_BYTE *)(v21 + 2) & 4) != 0 )
        {
          fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 96), v13, v22 + 1);
          *((_DWORD *)v22 + 6) = 1073743879;
        }
        else
        {
          *((_DWORD *)v22 + 6) = -1073739768;
        }
        *(_QWORD *)v22 |= 0x40uLL;
        *(_QWORD *)(a2 + 56) = v5 != 0 ? 0x20 : 0;
        goto LABEL_93;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 5616), v20);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 0x2E10FEu);
      fixed = -1073739776;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2E10EAu);
    fixed = -1073741202;
  }
  v18 = v27;
LABEL_93:
  NtfsReleaseVcb(a1, v18);
  NtfsUninitializeCorruptionReference(v13);
  v24 = fixed;
  if ( NtfsStatusDebugFlags
    && fixed
    && fixed != 294
    && (unsigned int)(fixed - 298) > 1
    && (unsigned int)fixed < 0xFFFFFFED
    && fixed != -1073741802
    && (unsigned int)(fixed + 2147483643) > 1
    && fixed != -1073741807
    && fixed != 259
    && fixed != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E1163u);
  }
  LOBYTE(v23) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, fixed, v23, fixed >= 0);
  return v24;
}
