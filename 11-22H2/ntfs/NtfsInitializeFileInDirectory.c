/*
 * XREFs of NtfsInitializeFileInDirectory @ 0x1C01A2328
 * Callers:
 *     TxfResetRm @ 0x1C0066278 (TxfResetRm.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C019F7FC (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C019FB6C (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1780 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C01A1F94 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTxfDir @ 0x1C01A3128 (TxfInitializeTxfDir.c)
 *     NtfsInitializeReparseFile @ 0x1C01A3AE4 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C01A3B84 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C01A3C24 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeUsnJournal @ 0x1C01A3CC0 (NtfsInitializeUsnJournal.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C01A3E30 (NtfsInitializeDeletedDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C027887C (TxfCreateBackupFileInternal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F5A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006B5A0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFindIndexEntry @ 0x1C00F8BA0 (NtfsFindIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C0112938 (NtfsAllocateMftRecord.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C0113C24 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsPinMftRecord @ 0x1C0115404 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddLink @ 0x1C012272C (NtfsAddLink.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C013E72C (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsInitializeMftRecord @ 0x1C013E764 (NtfsInitializeMftRecord.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146F04 (NtfsLoadSecurityDescriptor.c)
 *     TxfAddTxfDataAttribute @ 0x1C018C3B8 (TxfAddTxfDataAttribute.c)
 *     NtfsSystemFileExId @ 0x1C01A2C08 (NtfsSystemFileExId.c)
 *     NtfsFixupQuota @ 0x1C01DF446 (NtfsFixupQuota.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F630 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

_DWORD *__fastcall NtfsInitializeFileInDirectory(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        char a7,
        char a8,
        int a9,
        int a10)
{
  __int64 v10; // r15
  _DWORD *v13; // rbx
  __int64 *v14; // r13
  unsigned int v15; // r14d
  char IndexEntry; // al
  __int64 v17; // rcx
  char v18; // r12
  __int64 v19; // rbx
  unsigned __int8 v20; // si
  __int64 v21; // r9
  char v22; // r10
  volatile signed __int32 *v23; // r8
  _DWORD *v24; // rsi
  __int64 v25; // r12
  _DWORD *v26; // rcx
  volatile signed __int32 *v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rdx
  LARGE_INTEGER v30; // rax
  __int64 v31; // rsi
  int v32; // r9d
  BOOLEAN v33; // al
  _DWORD *v34; // rcx
  int v36; // [rsp+90h] [rbp-1F0h]
  int v37; // [rsp+B0h] [rbp-1D0h]
  _BYTE v38[2]; // [rsp+DAh] [rbp-1A6h] BYREF
  char v39; // [rsp+DCh] [rbp-1A4h]
  _BYTE v40[3]; // [rsp+DDh] [rbp-1A3h] BYREF
  _DWORD *v41; // [rsp+E0h] [rbp-1A0h]
  PVOID v42; // [rsp+E8h] [rbp-198h] BYREF
  PVOID Bcb; // [rsp+F0h] [rbp-190h] BYREF
  int v44[2]; // [rsp+F8h] [rbp-188h] BYREF
  int v45[2]; // [rsp+100h] [rbp-180h]
  int v46; // [rsp+108h] [rbp-178h] BYREF
  PVOID v47; // [rsp+110h] [rbp-170h] BYREF
  _DWORD *v48; // [rsp+118h] [rbp-168h]
  __int64 v49; // [rsp+120h] [rbp-160h]
  __int64 *v50; // [rsp+128h] [rbp-158h] BYREF
  __int64 v51; // [rsp+130h] [rbp-150h]
  LARGE_INTEGER FileOffset; // [rsp+138h] [rbp-148h] BYREF
  __int64 v53; // [rsp+140h] [rbp-140h]
  __int64 v54; // [rsp+148h] [rbp-138h]
  _QWORD v55[12]; // [rsp+158h] [rbp-128h] BYREF
  _QWORD v56[16]; // [rsp+1B8h] [rbp-C8h] BYREF

  v49 = (__int64)a4;
  v10 = a3;
  v51 = a2;
  v53 = a1;
  *(_QWORD *)v44 = 0LL;
  FileOffset.QuadPart = 0LL;
  v50 = 0LL;
  Bcb = 0LL;
  v47 = 0LL;
  v42 = 0LL;
  v40[0] = 0;
  *(_QWORD *)v45 = *(_QWORD *)(a2 + 184);
  v54 = *(_QWORD *)v45;
  v13 = 0LL;
  v41 = 0LL;
  v46 = 1;
  v48 = 0LL;
  v14 = (__int64 *)(a2 + 176);
  if ( !a3 )
    v10 = *v14;
  v15 = *a4;
  if ( (unsigned __int16)((unsigned __int16)v15 >> 1) > 0x18u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3491Bu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 215323LL);
  }
  memset(v56, 0, 0x74uLL);
  v56[0] = *(_QWORD *)(*v14 + 8);
  LOBYTE(v56[8]) = (unsigned __int16)v15 >> 1;
  memmove((char *)&v56[8] + 2, *(const void **)(v49 + 8), v15);
  memset(v55, 0, 0x58uLL);
  IndexEntry = NtfsFindIndexEntry(a1, a2, (int)v56, 0, 0LL, &v47, &v50, 0LL);
  v18 = IndexEntry;
  v39 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
      NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x100034943LL);
    if ( !*(_QWORD *)(v10 + 208) )
      NtfsLoadSecurityDescriptor(a1, v10);
    v19 = *(_QWORD *)v45;
    if ( v18 )
    {
      v21 = *v50;
      *(_QWORD *)v44 = *v50;
      v20 = a5;
    }
    else
    {
      *(_QWORD *)v44 = NtfsAllocateMftRecord(a1, *(__int64 *)v45, 0);
      NtfsPinMftRecord(a1, *(__int64 *)v45, v44, 1, &Bcb, &v42, (LARGE_INTEGER)&FileOffset);
      NtfsVerifyFileRecordIsNotInUse(a1, 0LL, (__int64)v42, (__int64 *)v44, 0);
      v20 = a5;
      NtfsInitializeMftRecord(a1, v19, (__int64)v44, (__int64)v42, Bcb, a5);
      v21 = *(_QWORD *)v44;
    }
    if ( a6 || (v22 = 32, v20) )
      v22 = 34;
    v23 = *(volatile signed __int32 **)(*v14 + 312);
    if ( !v23 )
      v23 = *(volatile signed __int32 **)(*(_QWORD *)(*v14 + 96) + 6328LL);
    v24 = (_DWORD *)NtfsCreateFcb(
                      a1,
                      v19,
                      v23,
                      v21,
                      v22 | (unsigned __int8)((v18 == 0 ? 4 : 0) | (a7 != 0 ? 8 : 0)),
                      &v46);
    v41 = v24;
    if ( !v18 )
    {
      if ( (v46 & 2) != 0 )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 215461LL);
      if ( (v46 & 1) != 0 )
      {
        v49 = 0xCC000349B4LL;
        NtfsAttachCorruptionSimple(a1, 2, 2, 215476, 0, v36);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCC000349B4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x349B4u);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 215476LL);
      }
    }
    if ( NtfsAcquireExclusiveFcb(a1, (__int64)v24, 0LL, 2) )
    {
      v25 = v51;
    }
    else
    {
      NtfsReleaseFcbEx(a1, *v14, 0);
      NtfsAcquireExclusiveFcb(a1, (__int64)v24, 0LL, 0);
      v25 = v51;
      NtfsAcquireExclusiveScbEx(a1, v51, 0);
    }
    if ( *((_QWORD *)v24 + 14) )
    {
      v33 = NtfsAcquirePagingResourceExclusive(a1, (__int64)v24, 0);
      v34 = 0LL;
      if ( v33 )
        v34 = v24;
      v48 = v34;
      if ( !v34 )
      {
        NtfsReleaseFcbEx(a1, (__int64)v24, 0);
        NtfsReleaseFcbEx(a1, *v14, 0);
        NtfsAcquirePagingResourceExclusive(a1, (__int64)v24, 1u);
        v48 = v24;
        NtfsAcquireExclusiveFcb(a1, (__int64)v24, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, v25, 0);
      }
    }
    ExAcquirePushLockSharedEx(v19 + 656, 0LL);
    _InterlockedDecrement(v24 + 7);
    ExReleasePushLockEx(v19 + 656, 0LL);
    if ( v39 )
    {
      v13 = v41;
      v31 = (__int64)(v41 + 2);
      if ( !NtfsLookupInFileRecord(a1, (__int64)v41, v41 + 2, 0x10u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v55) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 215693, v32, v31, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4E00034A8DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34A8Du);
        NtfsRaiseStatusInternal(a1, -1073741566, v31, 0, 215693LL);
      }
    }
    else
    {
      v38[0] = 0;
      *((_WORD *)v42 + 11) |= 1u;
      v26 = v41;
      v41[68] = *(_DWORD *)(v10 + 272);
      v27 = *(volatile signed __int32 **)(v10 + 208);
      *((_QWORD *)v26 + 26) = v27;
      if ( _InterlockedIncrement(v27) <= 1 )
        __fastfail(0xEu);
      v28 = *(_QWORD *)v45;
      if ( a7 || a8 || !*(_QWORD *)(v10 + 120) || (*(_DWORD *)(*(_QWORD *)v45 + 4504LL) & 0x10) == 0 )
      {
        v13 = v41;
      }
      else
      {
        v13 = v41;
        v41[64] = *(_DWORD *)(v10 + 256);
        NtfsFixupQuota(a1);
      }
      NtfsInitializeFcbAndStdInfo(a1, (__int64)v13, a5, a6, 0, 0, 6, 0LL, 0, v37, 0LL, 0LL);
      NtfsAddLink(a1, 0LL, 0, v25, (__int64)v13, (__int64)v56, (__int64)v38, v40, 0LL, 0LL, 0LL, 0LL);
      v29 = *((_QWORD *)v13 + 39);
      if ( v29 != *(_QWORD *)(*(_QWORD *)(v29 + 16) + 6328LL) )
        TxfAddTxfDataAttribute(a1, v29, (__int64)v13, (int)v38, 0, 0, 0LL);
      if ( a7 )
        *((_WORD *)v42 + 11) |= 4u;
      v30 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v28 + 48),
              Bcb,
              2,
              (__int64 *)v42,
              *((_DWORD *)v42 + 6),
              0,
              0LL,
              0,
              FileOffset.QuadPart,
              0,
              0,
              *(_DWORD *)(v28 + 360));
      *((LARGE_INTEGER *)v42 + 1) = v30;
    }
    *((_WORD *)v13 + 17) = NtfsSystemFileExId(v49);
    NtfsUpdateFcbInfoFromDisk(a1, 1, 1, (__int64)v13, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v17, v55);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v47 )
    CcUnpinData(v47);
  return v13;
}
