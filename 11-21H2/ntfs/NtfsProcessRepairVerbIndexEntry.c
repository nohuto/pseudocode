/*
 * XREFs of NtfsProcessRepairVerbIndexEntry @ 0x1C0257614
 * Callers:
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostRepairRequest @ 0x1C0059C04 (NtfsPostRepairRequest.c)
 *     NtfsFindIndexEntry @ 0x1C00EB300 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsTryOpenFcb @ 0x1C01773E0 (NtfsTryOpenFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C025A758 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddMsg @ 0x1C025C41C (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C025D8B8 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbIndexEntry(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  _BYTE *PoolWithTag; // r12
  unsigned __int8 v9; // cl
  __int16 v10; // dx
  __int64 v11; // rcx
  __int64 QuadPart; // rdi
  int v13; // eax
  int v14; // ebx
  unsigned __int8 *v15; // rsi
  bool v16; // cl
  __int64 v17; // rdi
  bool v18; // al
  int v19; // eax
  int v20; // ebx
  char v21; // di
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rdi
  LARGE_INTEGER v25; // rbx
  bool v26; // zf
  _DWORD *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r9
  __int64 v30; // [rsp+20h] [rbp-178h]
  size_t Size; // [rsp+38h] [rbp-160h]
  size_t v32; // [rsp+40h] [rbp-158h]
  size_t v33; // [rsp+40h] [rbp-158h]
  char v34; // [rsp+51h] [rbp-147h]
  char v35; // [rsp+52h] [rbp-146h] BYREF
  bool v36; // [rsp+53h] [rbp-145h]
  char v37[4]; // [rsp+54h] [rbp-144h] BYREF
  __int64 v38; // [rsp+58h] [rbp-140h] BYREF
  int v39[2]; // [rsp+60h] [rbp-138h] BYREF
  int v40; // [rsp+6Ch] [rbp-12Ch]
  __int64 v41; // [rsp+70h] [rbp-128h] BYREF
  int v43[2]; // [rsp+80h] [rbp-118h]
  _BYTE *v44; // [rsp+88h] [rbp-110h]
  __int16 *Scb; // [rsp+90h] [rbp-108h]
  PVOID Bcb; // [rsp+98h] [rbp-100h] BYREF
  void *v47; // [rsp+A0h] [rbp-F8h] BYREF
  BOOL v48; // [rsp+A8h] [rbp-F0h]
  __int64 v49; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-E0h]
  __int64 v51; // [rsp+C0h] [rbp-D8h]
  __int128 v52; // [rsp+C8h] [rbp-D0h] BYREF
  __int128 v53; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v54; // [rsp+E8h] [rbp-B0h]
  LARGE_INTEGER v55; // [rsp+F0h] [rbp-A8h]
  __int64 v56; // [rsp+F8h] [rbp-A0h]
  __int64 v57[19]; // [rsp+100h] [rbp-98h] BYREF
  char v58; // [rsp+1A8h] [rbp+10h] BYREF
  char v59; // [rsp+1B8h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v54 = v6;
  v7 = *(_QWORD *)(v6 + 32);
  v51 = v7;
  v41 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  v49 = 0LL;
  Bcb = 0LL;
  PoolWithTag = 0LL;
  v44 = 0LL;
  v38 = 0LL;
  Scb = 0LL;
  v34 = 0;
  v36 = 0;
  *(_QWORD *)v39 = 0LL;
  memset(v57, 0, 0x58uLL);
  v47 = 0LL;
  *(_QWORD *)v43 = a1[12];
  v55 = *(LARGE_INTEGER *)v43;
  *(_WORD *)(v6 + 2) |= 0x10u;
  v9 = *(_BYTE *)(v6 + 45);
  if ( 2LL * v9 != 8 || *(_QWORD *)(v6 + 46) != 0x30003300490024LL )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v9 = *(_BYTE *)(v6 + 45);
  }
  v10 = v9;
  v11 = v6 + 48 + 2LL * v9;
  v50 = v11;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v53) = 2 * v10;
    LOWORD(v53) = 2 * v10;
    *((_QWORD *)&v53 + 1) = v6 + 46;
    WORD1(v52) = 2 * *(unsigned __int8 *)(v11 + 64);
    LOWORD(v52) = WORD1(v52);
    *((_QWORD *)&v52 + 1) = v11 + 66;
    NtfsRepairLogAddMsg(
      a3,
      25017LL,
      L"%I64x%wZ%wZ%x%x",
      v7,
      &v53,
      &v52,
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( v7 == v41 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x2E4DD0u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 3034576LL);
  }
  QuadPart = *(_QWORD *)v43;
  v13 = NtfsTryOpenFcb((__int64)a1, *(LARGE_INTEGER *)v43, 12, &v38, v7);
  v40 = v13;
  if ( v13 == -1073741275 || v13 == -1073741807 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x4040uLL;
  }
  else
  {
    if ( v13 < 0 )
    {
      *(_QWORD *)(a2 + 112) |= 0x40uLL;
      v14 = v40;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v40 < 0xFFFFFFED
        && v40 != -1073741802
        && (unsigned int)(v40 + 2147483643) > 1
        && v40 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, v40, 0x2E4DFDu);
      }
      NtfsRaiseStatusInternal((__int64)a1, v14, 0, 0, 3034621LL);
    }
    Scb = NtfsCreateScb((__int64)a1, v38, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    if ( !Scb )
    {
      *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x800040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x2E4E13u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 3034643LL);
    }
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    v34 = 1;
    if ( !(unsigned __int8)NtfsFindIndexEntry((__int64)a1, (__int64)Scb, v50, 0, 0LL, &Bcb, &v49, 0LL) )
    {
      *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x4040uLL;
      goto LABEL_70;
    }
    v15 = (unsigned __int8 *)(v49 + 16);
    v56 = v49 + 16;
    v16 = v7 != *(_QWORD *)(v49 + 16);
    v48 = v16;
    v36 = v16;
    v17 = *(_QWORD *)v49;
    v41 = *(_QWORD *)v49;
    PoolWithTag = ExAllocatePoolWithTag(
                    (POOL_TYPE)(PoolType | 0x10),
                    2LL * *(unsigned __int8 *)(v49 + 80) + 66,
                    0x4846744Eu);
    v44 = PoolWithTag;
    memmove(PoolWithTag, v15, 2LL * v15[64] + 66);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)Scb + 22), 0);
    v34 = 0;
    if ( v38 )
    {
      v35 = 0;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v38 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v38 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v38 + 96) + 656LL, 0LL);
      NtfsTeardownStructures((__int64)a1, v38, 0LL, 0, &v35);
      if ( !v35 )
        NtfsReleaseFcbEx((__int64)a1, v38, 0);
      v38 = 0LL;
      v7 = v51;
      v17 = v41;
      PoolWithTag = v44;
      v18 = v36;
    }
    else
    {
      v18 = v48;
    }
    if ( v18 )
    {
      QuadPart = *(_QWORD *)v43;
    }
    else
    {
      v30 = v17;
      QuadPart = *(_QWORD *)v43;
      v19 = NtfsTryOpenFcb((__int64)a1, *(LARGE_INTEGER *)v43, 15, (__int64 *)v39, v30);
      v40 = v19;
      if ( v19 != -1073741807 && v19 != -1073741275 )
      {
        if ( v19 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          v20 = v40;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v40 < 0xFFFFFFED
            && v40 != -1073741802
            && v40 != -1073741807
            && (unsigned int)(v40 + 2147483643) > 1
            && v40 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v40, 0x2E4EA3u);
          }
          NtfsRaiseStatusInternal((__int64)a1, v20, 0, 0, 3034787LL);
        }
        v21 = 0;
        v37[0] = 0;
        LODWORD(v32) = 0;
        v22 = NtfsLookupInFileRecord(
                (__int64)a1,
                *(__int64 *)v39,
                (_DWORD *)(*(_QWORD *)v39 + 8LL),
                48,
                0LL,
                0LL,
                0,
                0LL,
                v32,
                (__int64)v57);
        while ( v22 )
        {
          v24 = v57[0] + *(unsigned __int16 *)(v57[0] + 20);
          if ( *(_QWORD *)v24 == v7
            && *(_DWORD *)v24 == *(_DWORD *)PoolWithTag
            && *(_BYTE *)(v24 + 64) == PoolWithTag[64]
            && !memcmp((const void *)(v24 + 66), PoolWithTag + 66, 2LL * *(unsigned __int8 *)(v24 + 64))
            && *(_BYTE *)(v24 + 65) == PoolWithTag[65] )
          {
            v21 = 1;
            break;
          }
          v21 = 0;
          if ( v57[5] )
          {
            LODWORD(Size) = 0;
            v22 = NtfsLookupExternalAttribute((__int64)a1, *(__int64 *)v39, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v57);
          }
          else
          {
            LODWORD(v33) = 0;
            v22 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v39, 0LL, 48, 0LL, 0LL, 0, 0LL, v33, (__int64)v57);
          }
        }
        NtfsCleanupAttributeContext(v23, v57);
        v25 = *(LARGE_INTEGER *)v43;
        ExAcquirePushLockSharedEx(*(_QWORD *)v43 + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v39 + 28LL));
        ExReleasePushLockEx(v25.QuadPart + 656, 0LL);
        NtfsTeardownStructures((__int64)a1, *(__int64 *)v39, 0LL, 0, v37);
        if ( !v37[0] )
          NtfsReleaseFcbEx((__int64)a1, *(__int64 *)v39, 0);
        *(_QWORD *)v39 = 0LL;
        v26 = v21 == 0;
        QuadPart = v25.QuadPart;
        if ( !v26 )
        {
          *(_QWORD *)(a3 + 96) |= 0x100000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x20004040uLL;
          PoolWithTag = v44;
          goto LABEL_70;
        }
        PoolWithTag = v44;
      }
    }
    NtfsRepairDeleteIndexEntryByName((int)a1, (__int64)&v41, a3);
    if ( (*(_BYTE *)(v54 + 2) & 2) != 0 && !WORD2(v41) )
    {
      if ( v47 )
        memset(v47, 0, 0x218uLL);
      v40 = NtfsInitializeIrpContextInternal(0LL, 0, 0, (unsigned __int64 *)&v47);
      if ( v40 >= 0 )
      {
        v27 = v47;
        NtfsSetIrpContextVcb((__int64)v47, QuadPart);
        v27[5] = -1073741566;
        NtfsAttachCorruption_BadOrOrphanFRS(v28, 0x1002u, 3034935, v29, (int *)&v41, 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)v27, 65792, 0LL, (_LIST_ENTRY *)0x162002E4F37LL);
        if ( *((_QWORD *)v27 + 46) )
          NtfsPostRepairRequest((__int64)v27, 0LL);
      }
    }
  }
LABEL_70:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v34 )
    NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)Scb + 22), 0);
  if ( v38 )
  {
    v58 = 0;
    ExAcquirePushLockSharedEx(*(_QWORD *)(v38 + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v38 + 28));
    ExReleasePushLockEx(*(_QWORD *)(v38 + 96) + 656LL, 0LL);
    NtfsTeardownStructures((__int64)a1, v38, 0LL, 0, &v58);
    if ( !v58 )
      NtfsReleaseFcbEx((__int64)a1, v38, 0);
    v38 = 0LL;
  }
  if ( *(_QWORD *)v39 )
  {
    v59 = 0;
    ExAcquirePushLockSharedEx(QuadPart + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v39 + 28LL));
    ExReleasePushLockEx(QuadPart + 656, 0LL);
    NtfsTeardownStructures((__int64)a1, *(__int64 *)v39, 0LL, 0, &v59);
    if ( !v59 )
      NtfsReleaseFcbEx((__int64)a1, *(__int64 *)v39, 0);
    *(_QWORD *)v39 = 0LL;
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v47 )
    NtfsCleanupIrpContext((__int64)v47, 0);
}
