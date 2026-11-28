/*
 * XREFs of NtfsInitiateRepair @ 0x1C00592AC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0050A48 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsInitializeCorruptionReference @ 0x1C020B7A4 (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C020B8F8 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSpotFixCorruption @ 0x1C020CF74 (NtfsSpotFixCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C020D70C (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C020E180 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, _QWORD *a2)
{
  char v4; // r15
  int v5; // r13d
  __int64 v6; // rbx
  __int64 v7; // r9
  unsigned int v8; // r8d
  __int64 v9; // r9
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rbx
  int v18; // eax
  KIRQL v19; // al
  __int64 v20; // r15
  _OWORD *v21; // r14
  __int64 v22; // r9
  __int64 v23; // r9
  unsigned __int16 *v24; // r14
  int fixed; // [rsp+70h] [rbp-98h]
  __int64 v26; // [rsp+78h] [rbp-90h] BYREF
  __int64 v27; // [rsp+80h] [rbp-88h] BYREF
  __int64 v28; // [rsp+88h] [rbp-80h] BYREF
  __int64 v29; // [rsp+90h] [rbp-78h] BYREF
  __int64 v30; // [rsp+98h] [rbp-70h] BYREF
  __int128 v31; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-58h]
  _OWORD v33[2]; // [rsp+B8h] [rbp-50h] BYREF

  v32 = a1;
  v26 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v31 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = a2[23];
  v7 = *(unsigned int *)(v6 + 16);
  if ( (unsigned int)v7 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E105Bu);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018844;
LABEL_59:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
    return 3221225485LL;
  }
  if ( (_DWORD)v7 == 8 && *(_DWORD *)(v6 + 8) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E1066u);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018855;
    goto LABEL_59;
  }
  if ( (unsigned int)(v7 - 9) <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E1073u);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 3018868;
    goto LABEL_59;
  }
  if ( (_DWORD)v7 != 8 )
  {
    LODWORD(v27) = 0;
    v5 = *(_DWORD *)(v6 + 8);
    if ( (unsigned int)(v5 - 1) <= 0x1E )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E10A2u);
      LOBYTE(v7) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 3018915;
      goto LABEL_59;
    }
    fixed = NtfsInitializeCorruptionReference(&v31, a2[3], 0LL, v7, 1);
    if ( fixed < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)fixed < 0xFFFFFFED
        && fixed != -1073741802
        && (unsigned int)(fixed + 2147483643) > 1
        && fixed != -1073741807
        && fixed != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E10B2u);
      }
      LOBYTE(v12) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, fixed, v12, 0);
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
      v11 = 3018931;
      goto LABEL_113;
    }
    if ( !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v31, (char *)&v31 + 12, &v27) )
    {
      NtfsUninitializeCorruptionReference(&v31);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E10BCu);
      LOBYTE(v13) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v13, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 3018941;
      goto LABEL_59;
    }
    *(_OWORD *)(a1 + 352) = v31;
LABEL_62:
    NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v26, &v30, (__int64)&v29, (__int64)&v28, 0);
    v16 = v28;
    if ( !v28 || !_bittest16((const signed __int16 *)(v28 + 104), 9u) )
    {
      NtfsUninitializeCorruptionReference(a1 + 352);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v24 = (unsigned __int16 *)(v16 + 16);
        if ( !v16 )
          v24 = 0LL;
        McTemplateU0ppwwpiwd_EtwWriteTransfer(*v24 >> 1, &selfheal_c4302, KeGetCurrentThread());
      }
      v10 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2E10DDu);
      LOBYTE(v23) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, v23, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 3018974;
      goto LABEL_113;
    }
    LOBYTE(v15) = 1;
    v17 = v26;
    NtfsAcquireSharedVcb(a1, v26, v15);
    v18 = *(_DWORD *)(v17 + 4);
    if ( (v18 & 1) != 0 )
    {
      if ( (v18 & 0x2000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2E10F3u);
        fixed = -1073741662;
      }
      else
      {
        v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v17 + 5600));
        if ( !v4 || ((*(_DWORD *)(v17 + 5628) & 3) != 0 || *(_DWORD *)(v17 + 5624)) && (dword_1C00A41D0 & 0x4000) == 0 )
        {
          v20 = *(_QWORD *)(a1 + 352);
          KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 5600), v19);
          if ( (*(_BYTE *)(v20 + 2) & 4) != 0 && *(_WORD *)(v20 + 24) >= 3u )
            NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), a1 + 352);
          NtfsAttachRepairInfoPriv(a1, 2048, 0LL, (_LIST_ENTRY *)0x25002E112CLL);
          if ( *(_QWORD *)(a1 + 368) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E1157u);
            NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 3019095LL);
          }
          memset(v33, 0, sizeof(v33));
          if ( v5 )
            v21 = (_OWORD *)a2[3];
          else
            v21 = v33;
          *v21 = 0LL;
          v21[1] = 0LL;
          if ( (*(_BYTE *)(v20 + 2) & 4) != 0 )
          {
            fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 96), a1 + 352, v21 + 1);
            *((_DWORD *)v21 + 6) = 1073743879;
          }
          else
          {
            *((_DWORD *)v21 + 6) = -1073739768;
          }
          *(_QWORD *)v21 |= 0x40uLL;
          a2[7] = v5 != 0 ? 0x20 : 0;
          goto LABEL_91;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v17 + 5600), v19);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 0x2E10FFu);
        fixed = -1073739776;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2E10EBu);
      fixed = -1073741202;
    }
    v17 = v26;
LABEL_91:
    ExReleaseResourceLite((PERESOURCE)(v17 + 2160));
    NtfsUninitializeCorruptionReference(a1 + 352);
    v10 = fixed;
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
      NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E1164u);
    }
    LOBYTE(v22) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, fixed, v22, fixed >= 0);
    return v10;
  }
  v27 = *(_QWORD *)a2[3];
  fixed = NtfsAttachCorruption_BadOrOrphanFRS(a1, 0, 3018887, 8, (__int64)&v27, 0LL, 0);
  if ( fixed >= 0 )
  {
    v4 = 1;
    goto LABEL_62;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)fixed < 0xFFFFFFED
    && fixed != -1073741802
    && (unsigned int)(fixed + 2147483643) > 1
    && fixed != -1073741807
    && fixed != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E108Fu);
  }
  LOBYTE(v9) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, fixed, v9, 0);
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
  v11 = 3018896;
LABEL_113:
  NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
  return v10;
}
