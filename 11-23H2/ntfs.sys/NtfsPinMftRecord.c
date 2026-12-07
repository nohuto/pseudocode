/*
 * XREFs of NtfsPinMftRecord
 * Callers:
 *     NtfsBuildNormalizedName2
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCloneFileRecord
 *     NtfsCreateNewFile
 *     NtfsDeallocateMftRecord
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsLookupLcnWorker
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtOfsCreateIndex
 *     PinMftRecordForRestart
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsPinStream
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsPinMftRecord(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        PVOID *Bcb,
        PVOID *Buffer,
        LARGE_INTEGER FileOffset)
{
  char v7; // r13
  unsigned int *v8; // r15
  __int64 v9; // rdi
  __int64 v10; // rbx
  LARGE_INTEGER v11; // r10
  LONGLONG v12; // r11
  __int64 v13; // r14
  LARGE_INTEGER v14; // rax
  LARGE_INTEGER *v15; // rdx
  LARGE_INTEGER v16; // rcx
  PVOID *v17; // r12
  unsigned int v18; // eax
  __int64 v19; // r9
  PVOID *v20; // r14
  unsigned int v21; // edx
  unsigned int v22; // edx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  __int64 v26; // rdi
  _DWORD *v27; // rdi
  char v28; // al
  bool v29; // cf
  void *v30; // rcx
  __int64 v31; // rcx
  _OWORD *v32; // rax
  int v33; // ecx
  LARGE_INTEGER v35; // [rsp+40h] [rbp-48h]
  char v39; // [rsp+A8h] [rbp+20h]

  v39 = a4;
  v7 = a4;
  v8 = a3;
  v9 = a2;
  v10 = a1;
  v11.QuadPart = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
  v35 = v11;
  if ( FileOffset.QuadPart )
  {
    *(_QWORD *)FileOffset.QuadPart = v11.QuadPart;
  }
  v12 = *(unsigned int *)(a2 + 360);
  FileOffset = v11;
  v13 = *(_QWORD *)(a2 + 48);
  if ( v11.QuadPart < 0
    || (v14 = *(LARGE_INTEGER *)(v13 + 24), v11.QuadPart > v14.QuadPart)
    || (v15 = *(LARGE_INTEGER **)(v13 + 184), v16 = v15[982], v11.QuadPart > v16.QuadPart)
    || v12 > v14.QuadPart - v11.QuadPart
    || v12 > v16.QuadPart - v11.QuadPart )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      v10,
      2,
      0x6400050622LL,
      a4,
      (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL),
      *(_QWORD *)(v13 + 176),
      0);
    NtfsAttachRepairInfoPriv(v10, 256, 0LL, (_LIST_ENTRY *)0x6400050622LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v10, 0xC0000102, 0x50622u);
    }
    v21 = NtfsRaiseStatusInternal(
            v10,
            -1073741566,
            (unsigned int)*(_QWORD *)(v13 + 176) + 8,
            *(_QWORD *)(v13 + 176),
            329250LL);
    if ( NtfsStatusDebugFlags
      && v21 != 294
      && v21
      && v21 - 298 > 1
      && v21 < 0xFFFFFFED
      && v21 != -1073741608
      && v21 != -1073741802
      && v21 != -1073741807
      && v21 + 2147483643 > 1
      && v21 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v21, 0x170333u);
    }
    v10 = a1;
    if ( a1 )
    {
      *(_DWORD *)(a1 + 4) &= ~0x100u;
    }
    v17 = Buffer;
    v20 = Bcb;
    v9 = a2;
    LOBYTE(v18) = NtfsPinStream(a1, *(_QWORD *)(a2 + 56), v35, *(unsigned int *)(a2 + 360), Bcb, Buffer);
    v7 = v39;
    v8 = a3;
  }
  else
  {
    if ( (*(_DWORD *)(v13 + 496) & 1) != 0 )
    {
      FileOffset.QuadPart = v11.QuadPart - v15[244].QuadPart;
    }
    v17 = Buffer;
    LOBYTE(v18) = CcPinRead(*(PFILE_OBJECT *)(v13 + 272), &FileOffset, v12, *(_DWORD *)(v10 + 12) & 1, Bcb, Buffer);
    if ( !(_BYTE)v18 )
    {
      NtfsRaiseStatusInternal(v10, -1073741608, 0, 0, 329276LL);
      __debugbreak();
    }
    v20 = Bcb;
  }
  if ( !v7 )
  {
    LOBYTE(v18) = FileSignature;
    if ( *(_DWORD *)*v17 != FileSignature )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v10, 2, 0x1360017034DLL, v19, v8, 0LL, 0);
      NtfsAttachRepairInfoPriv(v10, 256, 0LL, (_LIST_ENTRY *)0x1360017034DLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v10, 0xC0000102, 0x17034Du);
      }
      NtfsRaiseStatusInternal(v10, -1073741566, (_DWORD)v8, 0, 1508173LL);
      JUMPOUT(0x1C01EA06FLL);
    }
  }
  if ( *(_DWORD *)(v9 + 256) )
  {
    v22 = *v8;
    v23 = *(_DWORD *)(v10 + 288);
    if ( !v23 )
    {
      goto LABEL_36;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      goto LABEL_62;
    }
    v25 = v24 - 1;
    if ( v25 )
    {
      v33 = v25 - 1;
      if ( v33 )
      {
        if ( v33 != 1 )
        {
          goto LABEL_36;
        }
        v26 = v10 + 344;
        if ( *(_DWORD *)(*(_QWORD *)(v10 + 344) + 44LL) == v22 )
        {
          goto LABEL_37;
        }
      }
      v26 = v10 + 328;
      if ( *(_DWORD *)(*(_QWORD *)(v10 + 328) + 44LL) == v22 )
      {
        goto LABEL_37;
      }
    }
    v26 = v10 + 312;
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 312) + 44LL) != v22 )
    {
LABEL_62:
      v26 = v10 + 296;
      if ( *(_DWORD *)(*(_QWORD *)(v10 + 296) + 44LL) != v22 )
      {
LABEL_36:
        v26 = 0LL;
      }
    }
LABEL_37:
    if ( v26 )
    {
      v30 = *(void **)(v26 + 8);
      if ( v30 )
      {
        CcUnpinData(v30);
        *(_QWORD *)(v26 + 8) = 0LL;
      }
      v31 = (unsigned int)(*(_DWORD *)(v10 + 288) - 1);
      *(_DWORD *)(v10 + 288) = v31;
      v32 = (_OWORD *)(16 * v31 + v10 + 296);
      if ( v32 != (_OWORD *)v26 )
      {
        *(_OWORD *)v26 = *v32;
      }
    }
    v27 = *v17;
    v28 = *(_BYTE *)(v10 + 28);
    v29 = v28 == 3;
    LOBYTE(v18) = v28 - 3;
    if ( !v29 && (_BYTE)v18 != 1 && *(_DWORD *)(v10 + 288) < 4u )
    {
      v18 = *((unsigned __int16 *)v27 + 10);
      if ( v18 > ((2 * (*(_DWORD *)(*(_QWORD *)(v10 + 96) + 360LL) >> 9) + 51) & 0xFFFFFFF8) )
      {
        v18 = *v8;
        if ( v27[11] == *v8 )
        {
          *(_QWORD *)(v10 + 16 * (*(unsigned int *)(v10 + 288) + 19LL)) = CcRemapBcb(*v20);
          v18 = 2 * *(_DWORD *)(v10 + 288);
          *(_QWORD *)(v10 + 16LL * (unsigned int)(*(_DWORD *)(v10 + 288))++ + 296) = v27;
        }
      }
    }
  }
  return v18;
}
