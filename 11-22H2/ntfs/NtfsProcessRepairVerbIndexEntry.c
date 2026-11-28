/*
 * XREFs of NtfsProcessRepairVerbIndexEntry @ 0x1C025F27C
 * Callers:
 *     NtfsRepairItem @ 0x1C026322C (NtfsRepairItem.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostRepairRequest @ 0x1C005BD74 (NtfsPostRepairRequest.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsFindIndexEntry @ 0x1C00F8BA0 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsTryOpenFcb @ 0x1C0181538 (NtfsTryOpenFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C02624FC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264240 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0265660 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbIndexEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  _BYTE *PoolWithTag; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 QuadPart; // rdi
  int v12; // eax
  int v13; // ebx
  unsigned __int8 *v14; // rsi
  bool v15; // cl
  __int64 v16; // rdi
  bool v17; // al
  int v18; // eax
  int v19; // ebx
  char v20; // di
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // rdi
  LARGE_INTEGER v24; // rbx
  bool v25; // zf
  _DWORD *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // [rsp+20h] [rbp-178h]
  size_t v30; // [rsp+38h] [rbp-160h]
  char v31; // [rsp+51h] [rbp-147h]
  char v32; // [rsp+52h] [rbp-146h] BYREF
  bool v33; // [rsp+53h] [rbp-145h]
  char v34[4]; // [rsp+54h] [rbp-144h] BYREF
  __int64 v35; // [rsp+58h] [rbp-140h] BYREF
  __int64 v36; // [rsp+60h] [rbp-138h] BYREF
  int v37; // [rsp+6Ch] [rbp-12Ch]
  __int64 v38; // [rsp+70h] [rbp-128h] BYREF
  int v40[2]; // [rsp+80h] [rbp-118h]
  _BYTE *v41; // [rsp+88h] [rbp-110h]
  __int16 *Scb; // [rsp+90h] [rbp-108h]
  PVOID Bcb; // [rsp+98h] [rbp-100h] BYREF
  void *v44; // [rsp+A0h] [rbp-F8h] BYREF
  BOOL v45; // [rsp+A8h] [rbp-F0h]
  __int64 v46; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-E0h]
  __int64 v48; // [rsp+C0h] [rbp-D8h]
  __int128 v49; // [rsp+C8h] [rbp-D0h] BYREF
  __int128 v50; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+E8h] [rbp-B0h]
  LARGE_INTEGER v52; // [rsp+F0h] [rbp-A8h]
  __int64 v53; // [rsp+F8h] [rbp-A0h]
  _QWORD v54[19]; // [rsp+100h] [rbp-98h] BYREF
  char v55; // [rsp+1A8h] [rbp+10h] BYREF
  char v56; // [rsp+1B8h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v51 = v6;
  v7 = *(_QWORD *)(v6 + 32);
  v48 = v7;
  v38 = 0LL;
  v50 = 0LL;
  v49 = 0LL;
  v46 = 0LL;
  Bcb = 0LL;
  PoolWithTag = 0LL;
  v41 = 0LL;
  v35 = 0LL;
  Scb = 0LL;
  v31 = 0;
  v33 = 0;
  v36 = 0LL;
  memset(v54, 0, 0x58uLL);
  v44 = 0LL;
  *(_QWORD *)v40 = *(_QWORD *)(a1 + 96);
  v52 = *(LARGE_INTEGER *)v40;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != 0x30003300490024LL )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  v9 = *(unsigned __int8 *)(v6 + 45);
  v10 = v6 + 48 + 2 * v9;
  v47 = v10;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v50) = 2 * v9;
    LOWORD(v50) = 2 * v9;
    *((_QWORD *)&v50 + 1) = v6 + 46;
    WORD1(v49) = 2 * *(unsigned __int8 *)(v10 + 64);
    LOWORD(v49) = WORD1(v49);
    *((_QWORD *)&v49 + 1) = v10 + 66;
    NtfsRepairLogAddMsg(
      a3,
      25017LL,
      L"%I64x%wZ%wZ%x%x",
      v7,
      &v50,
      &v49,
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( v7 == v38 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4DE0u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034592LL);
  }
  QuadPart = *(_QWORD *)v40;
  v12 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v40, 12, &v35, v7);
  v37 = v12;
  if ( v12 == -1073741275 || v12 == -1073741807 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x4040uLL;
  }
  else
  {
    if ( v12 < 0 )
    {
      *(_QWORD *)(a2 + 112) |= 0x40uLL;
      v13 = v37;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v37 < 0xFFFFFFED
        && v37 != -1073741802
        && (unsigned int)(v37 + 2147483643) > 1
        && v37 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v37, 0x2E4E0Du);
      }
      NtfsRaiseStatusInternal(a1, v13, 0, 0, 3034637LL);
    }
    Scb = NtfsCreateScb(a1, v35, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    if ( !Scb )
    {
      *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x800040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4E23u);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034659LL);
    }
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    v31 = 1;
    if ( !(unsigned __int8)NtfsFindIndexEntry(a1, (__int64)Scb, v47, 0, 0LL, &Bcb, &v46, 0LL) )
    {
      *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x4040uLL;
      goto LABEL_70;
    }
    v14 = (unsigned __int8 *)(v46 + 16);
    v53 = v46 + 16;
    v15 = v7 != *(_QWORD *)(v46 + 16);
    v45 = v15;
    v33 = v15;
    v16 = *(_QWORD *)v46;
    v38 = *(_QWORD *)v46;
    PoolWithTag = ExAllocatePoolWithTag(
                    (POOL_TYPE)(PoolType | 0x10),
                    2LL * *(unsigned __int8 *)(v46 + 80) + 66,
                    0x4846744Eu);
    v41 = PoolWithTag;
    memmove(PoolWithTag, v14, 2LL * v14[64] + 66);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 22), 0);
    v31 = 0;
    if ( v35 )
    {
      v32 = 0;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v35 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v35 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v35 + 96) + 656LL, 0LL);
      NtfsTeardownStructures(a1, v35, 0LL, 0, &v32);
      if ( !v32 )
        NtfsReleaseFcbEx(a1, v35, 0);
      v35 = 0LL;
      v7 = v48;
      v16 = v38;
      PoolWithTag = v41;
      v17 = v33;
    }
    else
    {
      v17 = v45;
    }
    if ( v17 )
    {
      QuadPart = *(_QWORD *)v40;
    }
    else
    {
      v29 = v16;
      QuadPart = *(_QWORD *)v40;
      v18 = NtfsTryOpenFcb(a1, *(LARGE_INTEGER *)v40, 15, &v36, v29);
      v37 = v18;
      if ( v18 != -1073741807 && v18 != -1073741275 )
      {
        if ( v18 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          v19 = v37;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v37 < 0xFFFFFFED
            && v37 != -1073741802
            && v37 != -1073741807
            && (unsigned int)(v37 + 2147483643) > 1
            && v37 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v37, 0x2E4EB3u);
          }
          NtfsRaiseStatusInternal(a1, v19, 0, 0, 3034803LL);
        }
        v20 = 0;
        v34[0] = 0;
        v21 = NtfsLookupInFileRecord(a1, v36, (_DWORD *)(v36 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v54);
        while ( v21 )
        {
          v23 = v54[0] + *(unsigned __int16 *)(v54[0] + 20LL);
          if ( *(_QWORD *)v23 == v7
            && *(_DWORD *)v23 == *(_DWORD *)PoolWithTag
            && *(_BYTE *)(v23 + 64) == PoolWithTag[64]
            && !memcmp((const void *)(v23 + 66), PoolWithTag + 66, 2LL * *(unsigned __int8 *)(v23 + 64))
            && *(_BYTE *)(v23 + 65) == PoolWithTag[65] )
          {
            v20 = 1;
            break;
          }
          v20 = 0;
          if ( v54[5] )
          {
            LODWORD(v30) = 0;
            v21 = NtfsLookupExternalAttribute(a1, v36, 0x30u, 0LL, 0LL, 0, 0LL, v30, (__int64)v54);
          }
          else
          {
            v21 = NtfsLookupInFileRecord(a1, v36, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v54);
          }
        }
        NtfsCleanupAttributeContext(v22, v54);
        v24 = *(LARGE_INTEGER *)v40;
        ExAcquirePushLockSharedEx(*(_QWORD *)v40 + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v36 + 28));
        ExReleasePushLockEx(v24.QuadPart + 656, 0LL);
        NtfsTeardownStructures(a1, v36, 0LL, 0, v34);
        if ( !v34[0] )
          NtfsReleaseFcbEx(a1, v36, 0);
        v36 = 0LL;
        v25 = v20 == 0;
        QuadPart = v24.QuadPart;
        if ( !v25 )
        {
          *(_QWORD *)(a3 + 96) |= 0x100000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x20004040uLL;
          PoolWithTag = v41;
          goto LABEL_70;
        }
        PoolWithTag = v41;
      }
    }
    NtfsRepairDeleteIndexEntryByName(a1, (__int64)&v38, a3);
    if ( (*(_BYTE *)(v51 + 2) & 2) != 0 && !WORD2(v38) )
    {
      if ( v44 )
        memset(v44, 0, 0x220uLL);
      v37 = NtfsInitializeIrpContextInternal(0LL, 0, 0, (__int64 *)&v44);
      if ( v37 >= 0 )
      {
        v26 = v44;
        NtfsSetIrpContextVcb((__int64)v44, QuadPart);
        v26[5] = -1073741566;
        NtfsAttachCorruption_BadOrOrphanFRS(v27, 0x1002u, 3034951, v28, &v38, 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)v26, 65792, 0LL, (_LIST_ENTRY *)0x162002E4F47LL);
        if ( *((_QWORD *)v26 + 47) )
          NtfsPostRepairRequest((__int64)v26, 0LL);
      }
    }
  }
LABEL_70:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v31 )
    NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 22), 0);
  if ( v35 )
  {
    v55 = 0;
    ExAcquirePushLockSharedEx(*(_QWORD *)(v35 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v35 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v35 + 96) + 656LL, 0LL);
    NtfsTeardownStructures(a1, v35, 0LL, 0, &v55);
    if ( !v55 )
      NtfsReleaseFcbEx(a1, v35, 0);
    v35 = 0LL;
  }
  if ( v36 )
  {
    v56 = 0;
    ExAcquirePushLockSharedEx(QuadPart + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v36 + 28));
    ExReleasePushLockEx(QuadPart + 656, 0LL);
    NtfsTeardownStructures(a1, v36, 0LL, 0, &v56);
    if ( !v56 )
      NtfsReleaseFcbEx(a1, v36, 0);
    v36 = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v44 )
    NtfsCleanupIrpContext((__int64)v44, 0);
}
