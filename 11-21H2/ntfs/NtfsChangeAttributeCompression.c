/*
 * XREFs of NtfsChangeAttributeCompression @ 0x1C010E550
 * Callers:
 *     NtfsSetSparse @ 0x1C010D98C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C010F7D0 (NtfsSetCompression.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartChangeValue @ 0x1C010DF4C (NtfsRestartChangeValue.c)
 *     NtfsSetTotalAllocatedField @ 0x1C010DFE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C014971C (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsChangeAttributeCompression(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5)
{
  _DWORD *v9; // rsi
  __int16 v10; // cx
  unsigned int v11; // edx
  char v12; // r14
  __int64 v13; // rax
  int v14; // ecx
  unsigned int v15; // r8d
  int v16; // eax
  char v17; // r15
  int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // r8
  int v21; // r9d
  void *v22; // r12
  unsigned int v23; // r13d
  __int64 v24; // rdx
  char v25; // cl
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // r9
  __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rdx
  void *v34; // [rsp+40h] [rbp-178h]
  char v35; // [rsp+70h] [rbp-148h]
  unsigned int v36; // [rsp+74h] [rbp-144h]
  void *Src[14]; // [rsp+B0h] [rbp-108h] BYREF
  _OWORD v40[5]; // [rsp+120h] [rbp-98h] BYREF

  memset(v40, 0, 0x48uLL);
  v9 = *(_DWORD **)(a2 + 176);
  memset(Src, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
  if ( a5 == *(_WORD *)(a2 + 444) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
  }
  else
  {
    if ( a4 )
      *(_DWORD *)(a1 + 280) = *(_DWORD *)(a4 + 100);
    if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x33F90u);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 212880LL);
    }
    v10 = *(_WORD *)(a2 + 444);
    if ( (unsigned __int8)a5 != (unsigned __int8)v10 )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, 0LL);
      v10 = *(_WORD *)(a2 + 444);
    }
    if ( ((a5 ^ v10) & 0x8000u) != 0 )
      NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, 0LL);
    if ( *(_DWORD *)(a2 + 248) == 128 && (a5 & 0x80FF) != 0 )
    {
      v11 = *(_DWORD *)(a2 + 436);
      if ( v11 )
      {
        v36 = *(_DWORD *)(a2 + 436);
        v12 = *(_BYTE *)(a2 + 446);
        v35 = v12;
      }
      else
      {
        v11 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 184) + 488LL);
        v36 = v11;
        v12 = 4;
        v35 = 4;
        while ( v11 > *(_DWORD *)(a3 + 4792) )
        {
          v35 = --v12;
          v11 >>= 1;
          v36 = v11;
        }
      }
    }
    else
    {
      v11 = 0;
      v36 = 0;
      v12 = 0;
      v35 = 0;
    }
    if ( v11
      && (*(_DWORD *)(a2 + 192) & 8) == 0
      && (v13 = *(unsigned int *)(a3 + 480),
          v14 = *(_DWORD *)(a3 + 488),
          v15 = ((unsigned int)v13 + v11) >> v14,
          (v16 = ((v13 + *(_QWORD *)(a2 + 24)) >> v14) & (v15 - 1)) != 0) )
    {
      NtfsAddAllocation(a1, v15 - v16, 0, 0LL);
      if ( (*(_DWORD *)(a2 + 192) & 0x10) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 176) + 160LL) = *(_QWORD *)(a2 + 456);
        *(_DWORD *)(*(_QWORD *)(a2 + 176) + 184LL) |= 0x40000000u;
      }
      v17 = 1;
      NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
    }
    else
    {
      v17 = 1;
    }
    if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
    {
      LODWORD(v34) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              (__int64)v9,
              v9 + 2,
              144,
              (PCUNICODE_STRING)(a2 + 256),
              0LL,
              0,
              0LL,
              (size_t)v34,
              (__int64)Src) )
      {
        NtfsAttachCorruption_IndexAttribute(
          a1,
          *(_QWORD *)(a2 + 176) + 8,
          213013,
          0,
          *(_QWORD *)(a2 + 176) + 8LL,
          *(_QWORD *)(a2 + 176),
          *(_DWORD *)(a2 + 248),
          *(_WORD *)(a2 + 256) >> 1,
          *(void **)(a2 + 264));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4A00034015LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34015u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 213013LL);
      }
    }
    else
    {
      LODWORD(v34) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 176),
              (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
              *(_DWORD *)(a2 + 248),
              (PCUNICODE_STRING)(a2 + 256),
              0LL,
              0,
              0LL,
              (size_t)v34,
              (__int64)Src)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213018, v18, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003401ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3401Au);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 213018LL);
      }
    }
    v19 = *(_QWORD *)(a2 + 176);
    if ( Src[6] )
      v20 = *((unsigned int *)Src[4] + 4);
    else
      v20 = *(unsigned int *)(v19 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v19 + 96) + 48LL),
      (LARGE_INTEGER)(v20 << *(_BYTE *)(*(_QWORD *)(v19 + 96) + 492LL)),
      *(_DWORD *)(*(_QWORD *)(v19 + 96) + 360LL),
      &Src[2]);
    v22 = Src[0];
    Src[12] = Src[0];
    if ( *((_BYTE *)Src[0] + 8) )
    {
      v23 = *((unsigned __int16 *)Src[0] + 5);
      if ( !(_WORD)v23 )
        v23 = *((unsigned __int16 *)Src[0] + 16);
      if ( v23 > 0x48 )
      {
        v30 = (__int64)(v9 + 2);
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213062, v21, v30, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4B00034046LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x34046u);
        NtfsRaiseStatusInternal(a1, -1073741566, v30, 0, 213062LL);
      }
      memmove(v40, Src[0], v23);
      BYTE2(v40[2]) = v12;
    }
    else
    {
      v23 = 24;
      v40[0] = *(_OWORD *)Src[0];
      *(_QWORD *)&v40[1] = *((_QWORD *)Src[0] + 2);
    }
    WORD6(v40[0]) = a5;
    v24 = *(_QWORD *)(a2 + 176);
    v25 = *(_BYTE *)(*(_QWORD *)(v24 + 96) + 492LL);
    if ( Src[6] )
      v26 = *((unsigned int *)Src[4] + 4);
    else
      v26 = *(unsigned int *)(v24 + 8);
    NtfsWriteLog(
      a1,
      *(_QWORD *)(a3 + 48),
      Src[2],
      7,
      (__int64)v40,
      v23,
      7,
      (__int64)v22,
      v23,
      v26 << v25,
      (_WORD)v22 - LOWORD(Src[1]),
      0,
      *(_DWORD *)(a3 + 360));
    NtfsRestartChangeValue((__int64)Src[1], (_DWORD)v22 - LODWORD(Src[1]), 0, v40, v23, 0);
    if ( !a4 || (*(_DWORD *)(a4 + 4) & 2) != 0 )
    {
      v27 = (unsigned int)v9[44];
      if ( (_BYTE)a5 )
        LODWORD(v27) = v27 | 0x800;
      else
        LODWORD(v27) = v27 & 0xFFFFF7FF;
      v9[44] = v27;
    }
    v28 = v9[44];
    if ( a5 < 0 )
    {
      v9[44] = v28 | 0x200;
    }
    else if ( (v28 & 0x200) != 0 )
    {
      NtfsCleanupAttributeContext(v27, Src);
      if ( !(unsigned __int8)NtfsIsSparseStreamRemaining(a1, (int)v9) )
        v9[44] &= ~0x200u;
    }
    v9[46] |= 4u;
    NtfsSetTotalAllocatedField(a1, a2, a5);
    NtfsUpdateStandardInformation(a1, v9, 0LL, v29);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v31, Src);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
    *(_DWORD *)(a2 + 436) = v36;
    *(_BYTE *)(a2 + 446) = v35;
    *(_WORD *)(a2 + 444) = a5;
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x4000005) == 1
      && *(_WORD *)a2 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *(_DWORD *)(a2 + 436)
        || (v32 = *(_QWORD *)(a2 + 568)) != 0 && *(_BYTE *)(v32 + 16)
        || (v33 = *(_QWORD *)(a2 + 184),
            (*(_DWORD *)(a2 + 496) & 0x4000000) != 0 || (*(_DWORD *)(v33 + 4) & 0x2000000) != 0)
        || *(_QWORD *)(a2 + 512)
        || *(_QWORD *)(v33 + 40) )
      {
        v17 = 2;
      }
    }
    else
    {
      v17 = 0;
    }
    *(_BYTE *)(a2 + 5) = v17;
    FsRtlAcquireHeaderMutex(a2 + 112, a2 + 152);
    if ( a5 < 0 )
      *(_BYTE *)(a2 + 6) |= 4u;
    FsRtlReleaseHeaderMutex(a2 + 112, a2 + 152);
  }
}
