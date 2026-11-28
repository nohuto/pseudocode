/*
 * XREFs of NtfsPinMftRecord @ 0x1C0115404
 * Callers:
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsDeallocateMftRecord @ 0x1C0114EB4 (NtfsDeallocateMftRecord.c)
 *     NtfsCloneFileRecord @ 0x1C013E6E4 (NtfsCloneFileRecord.c)
 *     PinMftRecordForRestart @ 0x1C0159440 (PinMftRecordForRestart.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A22F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CA4 (NtfsInitializeDirectory.c)
 *     NtOfsCreateIndex @ 0x1C01A4AD0 (NtOfsCreateIndex.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01FF180 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0212F30 (NtfsBuildNormalizedName2.c)
 *     NtfsLookupLcnWorker @ 0x1C0231DA0 (NtfsLookupLcnWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AC18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BC4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025DE30 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025FCC0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0260BC0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsPinMftRecord(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        char a4,
        PVOID *Bcb,
        PVOID *Buffer,
        LARGE_INTEGER FileOffset)
{
  LARGE_INTEGER v11; // r10
  LONGLONG v12; // r11
  __int64 v13; // r14
  LARGE_INTEGER v14; // rax
  LARGE_INTEGER *v15; // rdx
  LARGE_INTEGER v16; // rcx
  unsigned int v17; // eax
  char v18; // r9
  int v19; // edx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  __int64 v23; // rdi
  _DWORD *v24; // rdi
  char v25; // al
  bool v26; // cf
  void *v27; // rcx
  __int64 v28; // rcx
  _OWORD *v29; // rax
  int v30; // ecx

  v11.QuadPart = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
  if ( FileOffset.QuadPart )
    *(_QWORD *)FileOffset.QuadPart = v11.QuadPart;
  v12 = *(unsigned int *)(a2 + 360);
  FileOffset = v11;
  v13 = *(_QWORD *)(a2 + 48);
  if ( v11.QuadPart < 0
    || (v14 = *(LARGE_INTEGER *)(v13 + 24), v11.QuadPart > v14.QuadPart)
    || (v15 = *(LARGE_INTEGER **)(v13 + 184), v16 = v15[982], v11.QuadPart > v16.QuadPart)
    || v12 > v14.QuadPart - v11.QuadPart
    || v12 > v16.QuadPart - v11.QuadPart )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329250, a4, *(_QWORD *)(v13 + 176) + 8LL, *(_QWORD *)(v13 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6400050622LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50622u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v13 + 176) + 8, *(_QWORD *)(v13 + 176), 329250LL);
  }
  if ( (*(_DWORD *)(v13 + 496) & 1) != 0 )
    FileOffset.QuadPart = v11.QuadPart - v15[244].QuadPart;
  LOBYTE(v17) = CcPinRead(*(PFILE_OBJECT *)(v13 + 272), &FileOffset, v12, *(_DWORD *)(a1 + 12) & 1, Bcb, Buffer);
  if ( !(_BYTE)v17 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329276LL);
  if ( !a4 )
  {
    LOBYTE(v17) = FileSignature;
    if ( *(_DWORD *)*Buffer != FileSignature )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1508173, v18, (__int64)a3, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1360017034DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x17034Du);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a3, 0, 1508173LL);
    }
  }
  if ( *(_DWORD *)(a2 + 256) )
  {
    v19 = *(_DWORD *)a3;
    v20 = *(_DWORD *)(a1 + 288);
    if ( !v20 )
      goto LABEL_22;
    v21 = v20 - 1;
    if ( !v21 )
      goto LABEL_47;
    v22 = v21 - 1;
    if ( v22 )
    {
      v30 = v22 - 1;
      if ( v30 )
      {
        if ( v30 != 1 )
          goto LABEL_22;
        v23 = a1 + 344;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 344) + 44LL) == v19 )
          goto LABEL_23;
      }
      v23 = a1 + 328;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 328) + 44LL) == v19 )
        goto LABEL_23;
    }
    v23 = a1 + 312;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) != v19 )
    {
LABEL_47:
      v23 = a1 + 296;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != v19 )
LABEL_22:
        v23 = 0LL;
    }
LABEL_23:
    if ( v23 )
    {
      v27 = *(void **)(v23 + 8);
      if ( v27 )
      {
        CcUnpinData(v27);
        *(_QWORD *)(v23 + 8) = 0LL;
      }
      v28 = (unsigned int)(*(_DWORD *)(a1 + 288) - 1);
      *(_DWORD *)(a1 + 288) = v28;
      v29 = (_OWORD *)(16 * v28 + a1 + 296);
      if ( v29 != (_OWORD *)v23 )
        *(_OWORD *)v23 = *v29;
    }
    v24 = *Buffer;
    v25 = *(_BYTE *)(a1 + 28);
    v26 = v25 == 3;
    LOBYTE(v17) = v25 - 3;
    if ( !v26 && (_BYTE)v17 != 1 && *(_DWORD *)(a1 + 288) < 4u )
    {
      v17 = *((unsigned __int16 *)v24 + 10);
      if ( v17 > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL) >> 9) + 51) & 0xFFFFFFF8) )
      {
        v17 = *(_DWORD *)a3;
        if ( v24[11] == *(_DWORD *)a3 )
        {
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = CcRemapBcb(*Bcb);
          v17 = 2 * *(_DWORD *)(a1 + 288);
          *(_QWORD *)(a1 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 288))++ + 296) = v24;
        }
      }
    }
  }
  return v17;
}
