/*
 * XREFs of NtfsInitializeFileInDirectory
 * Callers:
 *     NtfsCreateCorruptLog
 *     NtfsDeleteUsnSpecial
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeObjectIdFile
 *     NtfsInitializeQuotaFile
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReparseFile
 *     NtfsInitializeUsnJournal
 *     TxfCreateBackupFileInternal
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfResetRm
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddLink
 *     NtfsAllocateMftRecord
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsFindIndexEntry
 *     NtfsFixupQuota
 *     NtfsInitializeFcbAndStdInfo
 *     NtfsInitializeMftRecord
 *     NtfsLoadSecurityDescriptor
 *     NtfsLookupInFileRecord
 *     NtfsPinMftRecord
 *     NtfsPostVcbIsCorrupt
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSystemFileExId
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsVerifyFileRecordIsNotInUse
 *     NtfsWriteLog
 *     TxfAddTxfDataAttribute
 */

int *__fastcall NtfsInitializeFileInDirectory(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        char a7,
        char a8,
        int a9,
        int a10)
{
  __int64 v10; // r15
  int *v13; // rbx
  __int64 *v14; // r13
  unsigned int Length; // r14d
  char IndexEntry; // al
  __int64 v17; // rcx
  char v18; // r12
  __int64 v19; // rbx
  unsigned __int8 v20; // si
  __int64 v21; // r9
  char v22; // r10
  __int64 v23; // r8
  int *v24; // rsi
  __int64 v25; // r12
  int *v26; // rcx
  volatile signed __int32 *v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rdx
  LARGE_INTEGER v30; // rax
  __int64 *v31; // rsi
  __int64 v32; // r9
  BOOLEAN v33; // al
  int *v34; // rcx
  int v36; // [rsp+B0h] [rbp-1D0h]
  char v37[2]; // [rsp+DAh] [rbp-1A6h] BYREF
  char v38; // [rsp+DCh] [rbp-1A4h]
  char v39[3]; // [rsp+DDh] [rbp-1A3h] BYREF
  int *v40; // [rsp+E0h] [rbp-1A0h]
  PVOID v41; // [rsp+E8h] [rbp-198h] BYREF
  PVOID Bcb; // [rsp+F0h] [rbp-190h] BYREF
  int v43[2]; // [rsp+F8h] [rbp-188h] BYREF
  int v44[2]; // [rsp+100h] [rbp-180h]
  int v45; // [rsp+108h] [rbp-178h] BYREF
  PVOID v46; // [rsp+110h] [rbp-170h] BYREF
  int *v47; // [rsp+118h] [rbp-168h]
  __int64 v48; // [rsp+120h] [rbp-160h]
  __int64 *v49; // [rsp+128h] [rbp-158h] BYREF
  __int64 v50; // [rsp+130h] [rbp-150h]
  LARGE_INTEGER FileOffset; // [rsp+138h] [rbp-148h] BYREF
  _LIST_ENTRY *v52; // [rsp+140h] [rbp-140h]
  __int64 v53; // [rsp+148h] [rbp-138h]
  _QWORD v54[12]; // [rsp+158h] [rbp-128h] BYREF
  _QWORD v55[16]; // [rsp+1B8h] [rbp-C8h] BYREF

  v48 = (__int64)a4;
  v10 = a3;
  v50 = a2;
  v52 = a1;
  *(_QWORD *)v43 = 0LL;
  FileOffset.QuadPart = 0LL;
  v49 = 0LL;
  Bcb = 0LL;
  v46 = 0LL;
  v41 = 0LL;
  v39[0] = 0;
  *(_QWORD *)v44 = *(_QWORD *)(a2 + 184);
  v53 = *(_QWORD *)v44;
  v13 = 0LL;
  v40 = 0LL;
  v45 = 1;
  v47 = 0LL;
  v14 = (__int64 *)(a2 + 176);
  if ( !a3 )
  {
    v10 = *v14;
  }
  Length = a4->Length;
  if ( (unsigned __int16)((unsigned __int16)Length >> 1) > 0x18u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3491Bu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, 0LL, 215323LL);
  }
  memset(v55, 0, 0x74uLL);
  v55[0] = *(_QWORD *)(*v14 + 8);
  LOBYTE(v55[8]) = (unsigned __int16)Length >> 1;
  memmove((char *)&v55[8] + 2, *(const void **)(v48 + 8), Length);
  memset(v54, 0, 0x58uLL);
  IndexEntry = NtfsFindIndexEntry(a1, a2, (__int64)v55, 0, 0LL, &v46, &v49, 0LL);
  v18 = IndexEntry;
  v38 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
    {
      NtfsPostVcbIsCorrupt((__int64)a1, 3221225522LL, 0LL, 0LL, 0x100034943LL);
    }
    if ( !*(_QWORD *)(v10 + 208) )
    {
      NtfsLoadSecurityDescriptor(a1, v10);
    }
    v19 = *(_QWORD *)v44;
    if ( v18 )
    {
      v21 = *v49;
      *(_QWORD *)v43 = *v49;
      v20 = a5;
    }
    else
    {
      *(_QWORD *)v43 = NtfsAllocateMftRecord(a1, *(__int64 *)v44, 0);
      NtfsPinMftRecord((__int64)a1, *(__int64 *)v44, (unsigned int *)v43, 1LL, &Bcb, &v41, (LARGE_INTEGER)&FileOffset);
      NtfsVerifyFileRecordIsNotInUse((__int64)a1, 0LL, (__int64)v41, (__int64 *)v43, 0);
      v20 = a5;
      NtfsInitializeMftRecord((__int64)a1, v19, (__int64)v43, (__int64)v41, Bcb, a5);
      v21 = *(_QWORD *)v43;
    }
    if ( a6 || (v22 = 32, v20) )
    {
      v22 = 34;
    }
    v23 = *(_QWORD *)(*v14 + 320);
    if ( !v23 )
    {
      v23 = *(_QWORD *)(*(_QWORD *)(*v14 + 96) + 6328LL);
    }
    v24 = (int *)NtfsCreateFcb(a1, v19, v23, v21, v22 | (unsigned __int8)((v18 == 0 ? 4 : 0) | (a7 != 0 ? 8 : 0)), &v45);
    v40 = v24;
    if ( !v18 )
    {
      if ( (v45 & 2) != 0 )
      {
        NtfsRaiseStatusInternal((__int64)a1, 0xC00000D8, 0LL, 0LL, 215461LL);
      }
      if ( (v45 & 1) != 0 )
      {
        v48 = 0xCC000349B4LL;
        NtfsAttachCorruptionSimple((__int64)a1, 2u, 2, 0xCC000349B4LL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xCC000349B4LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x349B4u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000032, 0LL, 0LL, 215476LL);
      }
    }
    if ( NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v24, 0LL, 2) )
    {
      v25 = v50;
    }
    else
    {
      NtfsReleaseFcbEx((__int64)a1, *v14, 0);
      NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v24, 0LL, 0);
      v25 = v50;
      NtfsAcquireExclusiveScbEx(a1, v50, 0);
    }
    if ( *((_QWORD *)v24 + 14) )
    {
      v33 = NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v24, 0);
      v34 = 0LL;
      if ( v33 )
      {
        v34 = v24;
      }
      v47 = v34;
      if ( !v34 )
      {
        NtfsReleaseFcbEx((__int64)a1, (__int64)v24, 0);
        NtfsReleaseFcbEx((__int64)a1, *v14, 0);
        NtfsAcquirePagingResourceExclusive((__int64)a1, (__int64)v24, 1u);
        v47 = v24;
        NtfsAcquireExclusiveFcb((__int64)a1, (__int64)v24, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, v25, 0);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(v19 + 656), 0);
    _InterlockedDecrement(v24 + 7);
    ExReleasePushLockEx(v19 + 656, 0LL);
    if ( v38 )
    {
      v13 = v40;
      v31 = (__int64 *)(v40 + 2);
      if ( !NtfsLookupInFileRecord(a1, (__int64)v40, v40 + 2, 16LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v54) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x4E00034A8DLL, v32, v31, 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x4E00034A8DLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34A8Du);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, v31, 0LL, 215693LL);
      }
    }
    else
    {
      v37[0] = 0;
      *((_WORD *)v41 + 11) |= 1u;
      v26 = v40;
      v40[70] = *(_DWORD *)(v10 + 280);
      v27 = *(volatile signed __int32 **)(v10 + 208);
      *((_QWORD *)v26 + 26) = v27;
      if ( _InterlockedIncrement(v27) <= 1 )
      {
        __fastfail(0xEu);
      }
      v28 = *(_QWORD *)v44;
      if ( a7 || a8 || !*(_QWORD *)(v10 + 120) || (*(_DWORD *)(*(_QWORD *)v44 + 4504LL) & 0x10) == 0 )
      {
        v13 = v40;
      }
      else
      {
        v13 = v40;
        v40[66] = *(_DWORD *)(v10 + 264);
        NtfsFixupQuota(a1, (__int64)v13);
      }
      NtfsInitializeFcbAndStdInfo((__int64)a1, (__int64)v13, a5, a6, 0, 0, 6, 0LL, 0, v36, 0LL, 0LL);
      NtfsAddLink((__int64)a1, 0, 0, v25, (__int64)v13, (__int64)v55, (__int64)v37, v39, 0LL, 0LL, 0LL, 0LL);
      v29 = *((_QWORD *)v13 + 40);
      if ( v29 != *(_QWORD *)(*(_QWORD *)(v29 + 16) + 6328LL) )
      {
        TxfAddTxfDataAttribute(a1, v29, (__int64)v13, v37, 0, 0, 0LL);
      }
      if ( a7 )
      {
        *((_WORD *)v41 + 11) |= 4u;
      }
      v30 = NtfsWriteLog(
              (__int64)a1,
              *(_QWORD *)(v28 + 48),
              Bcb,
              2,
              (unsigned __int64 *)v41,
              *((_DWORD *)v41 + 6),
              0,
              0LL,
              0,
              FileOffset.QuadPart,
              0,
              0,
              *(_DWORD *)(v28 + 360));
      *((LARGE_INTEGER *)v41 + 1) = v30;
    }
    *((_WORD *)v13 + 17) = NtfsSystemFileExId((const UNICODE_STRING *)v48);
    NtfsUpdateFcbInfoFromDisk(a1, 1, 1, (__int64)v13, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v17, v54);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v46 )
  {
    CcUnpinData(v46);
  }
  return v13;
}
