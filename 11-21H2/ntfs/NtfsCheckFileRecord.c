/*
 * XREFs of NtfsCheckFileRecord @ 0x1C00F1E20
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C001F0A4 (NtfsNonCachedUsaWrite.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00EB4E0 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadMftRecord @ 0x1C00F1980 (NtfsReadMftRecord.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     DoAction @ 0x1C0180D58 (DoAction.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01A3840 (NtfsInitializeExtendDirectory.c)
 *     NtfsPerformVerifyOperation @ 0x1C0293C4C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckAttributeRecord @ 0x1C00F1FD0 (NtfsCheckAttributeRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0206698 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C0207040 (NtfsAttachCorruption_IndexOffset.c)
 */

char __fastcall NtfsCheckFileRecord(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5, _DWORD *a6)
{
  _DWORD *v6; // r15
  __int64 v7; // rbp
  unsigned __int16 v11; // r10
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  int v19; // edx
  __int64 v21; // [rsp+28h] [rbp-70h]
  __int64 v22; // [rsp+50h] [rbp-48h]
  __int64 v23; // [rsp+A0h] [rbp+8h] BYREF

  v6 = a6;
  v7 = (__int64)a4;
  LODWORD(v23) = 0;
  *a6 = 0;
  if ( *(_DWORD *)a2 != FileSignature
    || (v11 = *(_WORD *)(a2 + 4), (unsigned __int16)(v11 - 42) > 0x1C4u)
    || (v12 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL), (*(unsigned __int16 *)(a2 + 6) << 9) - 512 != v12)
    || (*(_BYTE *)(a2 + 22) & 1) == 0 )
  {
    *v6 = 1;
    if ( a5 )
    {
      if ( *(_DWORD *)a2 == BaadSignature )
      {
        if ( !a4 )
          v7 = a3;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393416, (_DWORD)a4, v7, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x249000600C8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x600C8u);
        NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393416LL);
      }
      if ( !a4 )
        v7 = a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393425, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x151000600D1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x600D1u);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393425LL);
    }
    return 0;
  }
  v13 = *(_DWORD *)(a2 + 24);
  v14 = (2 * (v12 >> 9) + 51) & 0xFFFFFFF8;
  if ( v13 > v12
    || v13 < v14
    || *(_DWORD *)(a2 + 28) != v12
    || (v15 = *(unsigned __int16 *)(a2 + 20), (unsigned int)v15 < v14)
    || (unsigned int)v15 > v12 - 24
    || (unsigned __int16)v15 <= v11
    || (v16 = *(unsigned __int16 *)(a2 + 20), v15 != ((v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL)) )
  {
    *v6 = 2;
    if ( a5 )
    {
      if ( !a4 )
        v7 = a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393461, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x152000600F5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x600F5u);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393461LL);
    }
    return 0;
  }
  if ( !a3 )
    goto LABEL_18;
  if ( (unsigned int)v15 > v14 && (*(_WORD *)(a2 + 42) != *(_WORD *)(a3 + 4) || *(_DWORD *)(a2 + 44) != *(_DWORD *)a3) )
  {
    *v6 = 3;
    if ( a5 )
    {
      if ( !a4 )
        v7 = a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393487, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1530006010FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x6010Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393487LL);
    }
    return 0;
  }
  if ( a4
    && (v17 = *a4, ((*(_QWORD *)a3 ^ *a4) & 0xFFFFFFFFFFFFLL) != 0)
    && (*(_WORD *)(a2 + 36) != WORD2(v17) || *(_DWORD *)(a2 + 32) != (_DWORD)v17) )
  {
    *v6 = 4;
    if ( a5 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393513, (_DWORD)a4, (__int64)a4, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x16500060129LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x60129u);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393513LL);
    }
  }
  else
  {
LABEL_18:
    v18 = v16 + a2;
    if ( *(_DWORD *)(v16 + a2) == -1 )
      return 1;
    while ( (unsigned __int8)NtfsCheckAttributeRecord(
                               *(_QWORD *)(a1 + 96),
                               a2,
                               v18,
                               (_DWORD)a4,
                               (__int64)v6,
                               (__int64)&v23) )
    {
      v18 += *(unsigned int *)(v18 + 4);
      if ( *(_DWORD *)v18 == -1 )
        return 1;
    }
    if ( a5 )
    {
      if ( *v6 == 48 )
      {
        if ( !(_DWORD)v23 )
        {
          if ( !v7 )
            v7 = a3;
          NtfsAttachCorruption_Connect(
            a1,
            v19,
            393590,
            (int)a4,
            (__int64)&LogFileReference,
            v21,
            160,
            4,
            L"$I30",
            0LL,
            v22,
            v7);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x16C00060176LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x60176u);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)&LogFileReference, 0, 393590LL);
        }
      }
      else if ( *v6 == 144 )
      {
        if ( (unsigned int)v23 >= 0x20
          && (unsigned int)v23 > *(_DWORD *)(*(unsigned __int16 *)(v18 + 20) + v18 + 16) + 16 )
        {
          if ( !v7 )
            v7 = a3;
          NtfsAttachCorruption_IndexOffset(
            a1,
            v23,
            393635,
            0,
            v7,
            0LL,
            *(_DWORD *)v18,
            *(_BYTE *)(v18 + 9),
            (void *)(v18 + *(unsigned __int16 *)(v18 + 10)),
            -1LL,
            v22,
            0,
            v23 - 16);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x156000601A3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x601A3u);
          NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393635LL);
        }
        if ( !v7 )
          v7 = a3;
        NtfsAttachCorruption_IndexAttribute(
          a1,
          v23,
          393619,
          0,
          v7,
          0LL,
          *(_DWORD *)v18,
          *(_BYTE *)(v18 + 9),
          (void *)(v18 + *(unsigned __int16 *)(v18 + 10)));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15500060193LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x60193u);
        NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393619LL);
      }
      if ( !v7 )
        v7 = a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393645, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x154000601ADLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x601ADu);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393645LL);
    }
  }
  return 0;
}
