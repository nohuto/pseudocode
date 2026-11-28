/*
 * XREFs of NtfsCheckFileRecord @ 0x1C00FF6C0
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C0016AE4 (NtfsNonCachedUsaWrite.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00F8790 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadMftRecord @ 0x1C00FF230 (NtfsReadMftRecord.c)
 *     DoAction @ 0x1C0156834 (DoAction.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01AB264 (NtfsInitializeExtendDirectory.c)
 *     NtfsPerformVerifyOperation @ 0x1C02A139C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckAttributeRecord @ 0x1C00FF870 (NtfsCheckAttributeRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C020FBF8 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C020FE80 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C02105DC (NtfsAttachCorruption_IndexOffset.c)
 */

char __fastcall NtfsCheckFileRecord(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5, _DWORD *a6)
{
  _DWORD *v6; // rsi
  __int64 *v7; // r15
  unsigned int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  int v18; // edx
  __int64 v20; // [rsp+28h] [rbp-70h]
  __int64 v21; // [rsp+50h] [rbp-48h]
  __int64 v22; // [rsp+A0h] [rbp+8h] BYREF

  v6 = a6;
  v7 = a4;
  LODWORD(v22) = 0;
  *a6 = 0;
  if ( *(_DWORD *)a2 != FileSignature
    || (LODWORD(a4) = *(unsigned __int16 *)(a2 + 4), (unsigned __int16)((_WORD)a4 - 42) > 0x1C4u)
    || (v11 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL), (*(unsigned __int16 *)(a2 + 6) << 9) - 512 != v11)
    || (*(_BYTE *)(a2 + 22) & 1) == 0 )
  {
    *v6 = 1;
    if ( a5 )
    {
      if ( *(_DWORD *)a2 == BaadSignature )
      {
        if ( !v7 )
          v7 = (__int64 *)a3;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393416, (_DWORD)a4, (__int64)v7, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x249000600C8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x600C8u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393416LL);
      }
      if ( !v7 )
        v7 = (__int64 *)a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393425, (_DWORD)a4, (__int64)v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x151000600D1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x600D1u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393425LL);
    }
    return 0;
  }
  v12 = *(_DWORD *)(a2 + 24);
  v13 = (2 * (v11 >> 9) + 51) & 0xFFFFFFF8;
  if ( v12 > v11
    || v12 < v13
    || *(_DWORD *)(a2 + 28) != v11
    || (v14 = *(unsigned __int16 *)(a2 + 20), (unsigned int)v14 < v13)
    || (unsigned int)v14 > v11 - 24
    || (unsigned __int16)v14 <= (unsigned __int16)a4
    || (v15 = *(unsigned __int16 *)(a2 + 20), v14 != ((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL)) )
  {
    *v6 = 2;
    if ( a5 )
    {
      if ( !v7 )
        v7 = (__int64 *)a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393461, (_DWORD)a4, (__int64)v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x152000600F5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x600F5u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393461LL);
    }
    return 0;
  }
  if ( !a3 )
    goto LABEL_18;
  if ( (unsigned int)v14 > v13 && (*(_WORD *)(a2 + 42) != *(_WORD *)(a3 + 4) || *(_DWORD *)(a2 + 44) != *(_DWORD *)a3) )
  {
    *v6 = 3;
    if ( a5 )
    {
      if ( !v7 )
        v7 = (__int64 *)a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393487, (_DWORD)a4, (__int64)v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1530006010FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x6010Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393487LL);
    }
    return 0;
  }
  if ( v7
    && (v16 = *v7, ((*(_QWORD *)a3 ^ *v7) & 0xFFFFFFFFFFFFLL) != 0)
    && (*(_WORD *)(a2 + 36) != WORD2(v16) || *(_DWORD *)(a2 + 32) != (_DWORD)v16) )
  {
    *v6 = 4;
    if ( a5 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393513, (_DWORD)a4, (__int64)v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x16500060129LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x60129u);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393513LL);
    }
  }
  else
  {
LABEL_18:
    v17 = v15 + a2;
    if ( *(_DWORD *)(v15 + a2) == -1 )
      return 1;
    while ( (unsigned __int8)NtfsCheckAttributeRecord(
                               *(_QWORD *)(a1 + 96),
                               a2,
                               v17,
                               (_DWORD)a4,
                               (__int64)v6,
                               (__int64)&v22) )
    {
      v17 += *(unsigned int *)(v17 + 4);
      if ( *(_DWORD *)v17 == -1 )
        return 1;
    }
    if ( a5 )
    {
      if ( *v6 == 48 )
      {
        if ( !(_DWORD)v22 )
        {
          if ( !v7 )
            v7 = (__int64 *)a3;
          NtfsAttachCorruption_Connect(
            a1,
            v18,
            393590,
            (int)a4,
            (__int64)&LogFileReference,
            v20,
            160,
            4,
            L"$I30",
            0LL,
            v21,
            (__int64)v7);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x16C00060176LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x60176u);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)&LogFileReference, 0, 393590LL);
        }
      }
      else if ( *v6 == 144 )
      {
        if ( (unsigned int)v22 >= 0x20
          && (unsigned int)v22 > *(_DWORD *)(*(unsigned __int16 *)(v17 + 20) + v17 + 16) + 16 )
        {
          if ( !v7 )
            v7 = (__int64 *)a3;
          NtfsAttachCorruption_IndexOffset(
            a1,
            v22,
            393635,
            0,
            (__int64)v7,
            0LL,
            *(_DWORD *)v17,
            *(_BYTE *)(v17 + 9),
            (void *)(v17 + *(unsigned __int16 *)(v17 + 10)),
            -1LL,
            v21,
            0,
            v22 - 16);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x156000601A3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x601A3u);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393635LL);
        }
        if ( !v7 )
          v7 = (__int64 *)a3;
        NtfsAttachCorruption_IndexAttribute(
          a1,
          v22,
          393619,
          0,
          (__int64)v7,
          0LL,
          *(_DWORD *)v17,
          *(_BYTE *)(v17 + 9),
          (void *)(v17 + *(unsigned __int16 *)(v17 + 10)));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x15500060193LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x60193u);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393619LL);
      }
      if ( !v7 )
        v7 = (__int64 *)a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393645, (_DWORD)a4, (__int64)v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x154000601ADLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x601ADu);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v7, 0, 393645LL);
    }
  }
  return 0;
}
