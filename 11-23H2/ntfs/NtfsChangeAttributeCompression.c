/*
 * XREFs of NtfsChangeAttributeCompression @ 0x1C0142D98
 * Callers:
 *     NtfsSetSparse @ 0x1C014169C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C0143694 (NtfsSetCompression.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x1C0247E78 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0117890 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0141088 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C0141608 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C020FE80 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsChangeAttributeCompression(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5)
{
  _DWORD *v9; // rsi
  unsigned int v10; // edx
  char v11; // r14
  __int64 v12; // rax
  int v13; // ecx
  int v14; // r8d
  __int64 v15; // r9
  char v16; // r12
  int v17; // r9d
  __int64 v18; // rax
  __int64 v19; // r8
  int v20; // r9d
  __int64 *v21; // r15
  unsigned int v22; // r13d
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // eax
  int v28; // eax
  __int64 v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  char v33; // [rsp+70h] [rbp-158h]
  unsigned int v34; // [rsp+74h] [rbp-154h]
  void *Src[14]; // [rsp+C0h] [rbp-108h] BYREF
  _OWORD v38[5]; // [rsp+130h] [rbp-98h] BYREF

  memset(v38, 0, 0x48uLL);
  v9 = *(_DWORD **)(a2 + 176);
  memset(Src, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((__int64)a1, a2, 0);
  if ( a5 == *(_WORD *)(a2 + 444) )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 176), 0);
  }
  else
  {
    if ( a4 )
      a1[66] = *(_DWORD *)(a4 + 100);
    if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x33F92u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 212882LL);
    }
    if ( (unsigned __int8)a5 != (unsigned __int16)(unsigned __int8)*(_WORD *)(a2 + 444) )
      NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x20000LL, 0, 0LL, 0LL, 0LL);
    if ( (a5 & 0x8000) != (*(_WORD *)(a2 + 444) & 0x8000) )
      NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x8000LL, 0, 0LL, 0LL, 0LL);
    if ( *(_DWORD *)(a2 + 248) == 128 && (a5 & 0x80FF) != 0 )
    {
      v10 = *(_DWORD *)(a2 + 436);
      if ( v10 )
      {
        v34 = *(_DWORD *)(a2 + 436);
        v11 = *(_BYTE *)(a2 + 446);
        v33 = v11;
      }
      else
      {
        v10 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 184) + 488LL);
        v34 = v10;
        v11 = 4;
        v33 = 4;
        while ( v10 > *(_DWORD *)(a3 + 4808) )
        {
          v33 = --v11;
          v10 >>= 1;
          v34 = v10;
        }
      }
    }
    else
    {
      v10 = 0;
      v34 = 0;
      v11 = 0;
      v33 = 0;
    }
    if ( v10
      && (*(_DWORD *)(a2 + 192) & 8) == 0
      && (v12 = *(unsigned int *)(a3 + 480),
          v13 = *(_DWORD *)(a3 + 488),
          v14 = ((unsigned int)v12 + v10) >> v13,
          v15 = (v12 + *(_QWORD *)(a2 + 24)) >> v13,
          ((unsigned int)v15 & (v14 - 1)) != 0) )
    {
      NtfsAddAllocation(
        (__int64)a1,
        *(_FILE_OBJECT **)(a2 + 272),
        a2,
        v15,
        v14 - ((unsigned int)v15 & (v14 - 1)),
        0,
        0LL);
      if ( (*(_DWORD *)(a2 + 192) & 0x10) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 160LL) = *(_QWORD *)(a2 + 456);
        *(_DWORD *)(*(_QWORD *)(a2 + 176) + 184LL) |= 0x40000000u;
      }
      v16 = 1;
      NtfsWriteFileSizes((__int64)a1, a2, 0LL, 0, 1, 1);
    }
    else
    {
      v16 = 1;
    }
    if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
    {
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              (__int64)v9,
              v9 + 2,
              0x90u,
              (PCUNICODE_STRING)(a2 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)Src) )
      {
        NtfsAttachCorruption_IndexAttribute(
          (int)a1,
          *(_QWORD *)(a2 + 176) + 8,
          213015,
          0,
          *(_QWORD *)(a2 + 176) + 8LL,
          *(_QWORD *)(a2 + 176),
          *(_DWORD *)(a2 + 248),
          *(_WORD *)(a2 + 256) >> 1,
          *(void **)(a2 + 264));
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x4A00034017LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x34017u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 213015LL);
      }
    }
    else if ( !NtfsLookupInFileRecord(
                 (__int64)a1,
                 *(_QWORD *)(a2 + 176),
                 (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
                 *(_DWORD *)(a2 + 248),
                 (PCUNICODE_STRING)(a2 + 256),
                 0LL,
                 0,
                 0LL,
                 0,
                 (unsigned __int64)Src)
           && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        213020,
        v17,
        *(_QWORD *)(a2 + 176) + 8LL,
        *(_QWORD *)(a2 + 176),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90003401CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x3401Cu);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 213020LL);
    }
    v18 = *(_QWORD *)(a2 + 176);
    if ( Src[6] )
      v19 = *((unsigned int *)Src[4] + 4);
    else
      v19 = *(unsigned int *)(v18 + 8);
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(*(_QWORD *)(v18 + 96) + 48LL),
      (LARGE_INTEGER)(v19 << *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL)),
      *(_DWORD *)(*(_QWORD *)(v18 + 96) + 360LL),
      &Src[2]);
    v21 = (__int64 *)Src[0];
    Src[12] = Src[0];
    if ( *((_BYTE *)Src[0] + 8) )
    {
      v22 = *((unsigned __int16 *)Src[0] + 5);
      if ( !(_WORD)v22 )
        v22 = *((unsigned __int16 *)Src[0] + 16);
      if ( v22 > 0x48 )
      {
        v29 = (__int64)(v9 + 2);
        NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 213064, v20, v29, 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x4B00034048LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x34048u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, v29, 0, 213064LL);
      }
      memmove(v38, Src[0], v22);
      BYTE2(v38[2]) = v11;
    }
    else
    {
      v22 = 24;
      v38[0] = *(_OWORD *)Src[0];
      *(_QWORD *)&v38[1] = *((_QWORD *)Src[0] + 2);
    }
    WORD6(v38[0]) = a5;
    v23 = *(_QWORD *)(a2 + 176);
    if ( Src[6] )
      v24 = *((unsigned int *)Src[4] + 4);
    else
      v24 = *(unsigned int *)(v23 + 8);
    NtfsWriteLog(
      (__int64)a1,
      *(_QWORD *)(a3 + 48),
      Src[2],
      7,
      (__int64 *)v38,
      v22,
      7,
      v21,
      v22,
      v24 << *(_BYTE *)(*(_QWORD *)(v23 + 96) + 492LL),
      (_WORD)v21 - LOWORD(Src[1]),
      0,
      *(_DWORD *)(a3 + 360));
    NtfsRestartChangeValue((__int64)Src[1], (_DWORD)v21 - LODWORD(Src[1]), 0, v38, v22, 0);
    if ( !a4 || (*(_DWORD *)(a4 + 4) & 2) != 0 )
    {
      v26 = v9[44];
      if ( (_BYTE)a5 )
        v27 = v26 | 0x800;
      else
        v27 = v26 & 0xFFFFF7FF;
      v9[44] = v27;
    }
    v28 = v9[44];
    if ( a5 < 0 )
    {
      v9[44] = v28 | 0x200;
    }
    else if ( (v28 & 0x200) != 0 )
    {
      NtfsCleanupAttributeContext(v25, Src);
      if ( !NtfsIsSparseStreamRemaining((__int64)a1, (__int64)v9) )
        v9[44] &= ~0x200u;
    }
    v9[46] |= 4u;
    NtfsSetTotalAllocatedField(a1, a2, a5);
    NtfsUpdateStandardInformation((__int64)a1, (__int64)v9, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsCleanupAttributeContext(v30, Src);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 176), 0);
    *(_DWORD *)(a2 + 436) = v34;
    *(_BYTE *)(a2 + 446) = v33;
    *(_WORD *)(a2 + 444) = a5;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a2 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *(_DWORD *)(a2 + 436)
        || (v31 = *(_QWORD *)(a2 + 568)) != 0 && *(_BYTE *)(v31 + 16)
        || (v32 = *(_QWORD *)(a2 + 184),
            (*(_DWORD *)(v32 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(a2 + 512)
        || *(_QWORD *)(v32 + 40) )
      {
        v16 = 2;
      }
    }
    else
    {
      v16 = 0;
    }
    *(_BYTE *)(a2 + 5) = v16;
    FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
    if ( a5 < 0 )
      *(_BYTE *)(a2 + 6) |= 4u;
    FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
  }
}
