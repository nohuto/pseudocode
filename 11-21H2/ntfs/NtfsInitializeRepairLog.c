/*
 * XREFs of NtfsInitializeRepairLog @ 0x1C018BE84
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCleanupCounts @ 0x1C0009820 (NtfsIncrementCleanupCounts.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C0031A44 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsRepairUpdateVcbRepairFlags @ 0x1C0037800 (NtfsRepairUpdateVcbRepairFlags.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeFileInDirectory @ 0x1C018CA38 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeDirectory @ 0x1C018E8BC (NtfsInitializeDirectory.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeRepairLog(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rsi
  __int64 v6; // r14
  unsigned __int8 v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // di
  int v14; // eax
  __int64 v15; // rcx
  __int64 *v16; // rdi
  __int64 v17; // rcx
  int v18; // r9d
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  char v20; // di
  int v21; // eax
  __int16 *Scb; // rdi
  unsigned int v23; // r8d
  __int64 v24; // rdx
  char v25; // al
  size_t Size; // [rsp+28h] [rbp-120h]
  size_t v27; // [rsp+38h] [rbp-110h]
  char v28[8]; // [rsp+40h] [rbp-108h]
  char v29[8]; // [rsp+40h] [rbp-108h]
  char v30[8]; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v31; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-E8h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-E0h] BYREF
  ACCESS_MASK AccessMask; // [rsp+6Ch] [rbp-DCh] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+80h] [rbp-C8h]
  __int64 v38; // [rsp+88h] [rbp-C0h]
  UNICODE_STRING v39; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v40[12]; // [rsp+A0h] [rbp-A8h] BYREF
  __int128 v41; // [rsp+100h] [rbp-48h] BYREF
  char v43; // [rsp+168h] [rbp+20h] BYREF

  AccessMask = -1073741824;
  v5 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v6 = 0LL;
  v36 = 0LL;
  v31 = (__int64)&v32;
  Bcb = 0LL;
  v30[0] = 1;
  v7 = 0;
  v41 = 0LL;
  v32 = 1LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    NtfsRepairUpdateVcbRepairFlags(a1, 0, (__int64)&v32);
    v7 = 1;
  }
  memset(v40, 0, 0x58uLL);
  if ( !v7 )
  {
    v8 = NtfsInitializeFileInDirectory(a1, 0, 0, 0, 0, 0, 0);
    if ( v8 )
    {
      *(_QWORD *)&v39.Length = 0x20000LL;
      v39.Buffer = (PWCH)&word_1C0073888;
      v43 = 0;
      NtfsCreateScb(a1, v8, 128, &v39, 0, 0LL, &v43);
      NtfsDeleteFile(a1, v8, *(_QWORD *)(a2 + 96), v30, 0LL, 0LL);
      NtfsTeardownStructures(a1, v8, 0LL, 0, 0LL);
    }
  }
  v10 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, v7 ^ 1u, 0);
  v38 = v10;
  if ( v10 )
  {
    NtfsInitializeDirectory(a1, v10, (__int64)&v36);
    v6 = v36;
    if ( v36 )
    {
      *(_DWORD *)v28 = 0;
      if ( NtfsLookupInFileRecord(
             a1,
             v10,
             (_DWORD *)(v10 + 8),
             160,
             &NtfsFileNameIndex,
             0LL,
             0,
             0LL,
             *(size_t *)v28,
             (__int64)v40) )
      {
        NtfsUpdateScbFromAttribute(a1, v6, v40[0]);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v6 + 272), v6, (struct _CC_FILE_SIZES *)(v6 + 24));
      }
      NtfsCleanupAttributeContext(v11, v40);
      memset(v40, 0, 0x58uLL);
      v12 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, v7 ^ 1u, 0);
      v5 = v12;
      v37 = v12;
      if ( v12 )
      {
        if ( v7 )
        {
LABEL_18:
          v16 = (__int64 *)(a2 + 168);
          NtOfsCreateAttributeEx(a1, v5, (int)&v41, 128, v7 + 1, 1, a2 + 168);
          if ( !v7 )
          {
            v17 = *v16;
            if ( *v16 )
            {
              if ( (*(_DWORD *)(v17 + 192) & 8) != 0 )
              {
                *(_DWORD *)v29 = 0;
                if ( !NtfsLookupInFileRecord(
                        a1,
                        *(_QWORD *)(v17 + 176),
                        (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL),
                        *(_DWORD *)(v17 + 248),
                        (PCUNICODE_STRING)(v17 + 256),
                        0LL,
                        0,
                        0LL,
                        *(size_t *)v29,
                        (__int64)v40)
                  && (*(_DWORD *)(*v16 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    a1,
                    2,
                    4597362,
                    v18,
                    *(_QWORD *)(*v16 + 176) + 8LL,
                    *(_QWORD *)(*v16 + 176),
                    0);
                  NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900462672LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x462672u);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *(_QWORD *)(*v16 + 176) + 8,
                    *(_QWORD *)(*v16 + 176),
                    4597362LL);
                }
                NtfsConvertToNonresident(a1, *(_QWORD *)(*v16 + 176), v40[0], 0, 0LL);
              }
            }
          }
          FileObjectGenericMapping = IoGetFileObjectGenericMapping();
          RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
          if ( *v16 )
          {
            IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(*v16 + 272), (PSHARE_ACCESS)(*v16 + 220));
            NtfsCreateLcb(a1, v6, v5, &NtfsRepairName, 0, 0LL);
            if ( *v16 )
              NtfsIncrementCleanupCounts(v9, *v16, 0LL, 0, 0);
          }
          goto LABEL_49;
        }
        *(_DWORD *)v29 = 0;
        v43 = NtfsLookupInFileRecord(
                a1,
                v12,
                (_DWORD *)(v12 + 8),
                128,
                (PCUNICODE_STRING)&NtfsRepairConfigName,
                0LL,
                0,
                0LL,
                *(size_t *)v29,
                (__int64)v40);
        if ( v43 )
        {
          v33 = 0;
          v20 = *(_BYTE *)(v40[0] + 8);
          NtfsMapAttributeValue(a1, v5, (PVOID *)&v31, &v33, &Bcb, v40);
          if ( v33 < 8 )
          {
            v13 = 1;
            v31 = (__int64)&v32;
            v21 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
            v15 = v31;
            *(_DWORD *)(v31 + 4) = v21;
          }
          else if ( NtfsRepairUpdateVcbRepairFlags(a1, a3, v31) || v20 )
          {
            v13 = 1;
            v15 = *(_QWORD *)v31;
            v32 = *(_QWORD *)v31;
            v31 = (__int64)&v32;
          }
          else
          {
            v13 = 0;
          }
          if ( v40[2] )
          {
            v15 = (__int64)Bcb;
            if ( !Bcb )
              goto LABEL_14;
            CcUnpinData(Bcb);
          }
          else
          {
            v40[2] = (__int64)Bcb;
          }
          Bcb = 0LL;
        }
        else
        {
          v13 = 1;
          v14 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
          v15 = v31;
          *(_DWORD *)(v31 + 4) = v14;
        }
LABEL_14:
        if ( v13 )
        {
          if ( v43 )
          {
            if ( *(_BYTE *)(v40[0] + 8) )
            {
              Scb = NtfsCreateScb(a1, v5, 128, (const UNICODE_STRING *)&NtfsRepairConfigName, 0, 0LL, 0LL);
              do
              {
                NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v40);
                v23 = *((_DWORD *)Scb + 62);
                v24 = *((_QWORD *)Scb + 22);
                if ( v40[5] )
                {
                  LODWORD(v27) = 0;
                  v25 = NtfsLookupExternalAttribute(
                          a1,
                          v24,
                          v23,
                          (const UNICODE_STRING *)Scb + 16,
                          0LL,
                          0,
                          0LL,
                          v27,
                          (__int64)v40);
                }
                else
                {
                  *(_DWORD *)v29 = 0;
                  v25 = NtfsLookupInFileRecord(
                          a1,
                          v24,
                          0LL,
                          v23,
                          (PCUNICODE_STRING)Scb + 16,
                          0LL,
                          0,
                          0LL,
                          *(size_t *)v29,
                          (__int64)v40);
                }
              }
              while ( v25 );
            }
            else
            {
              NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v40);
            }
          }
          NtfsCleanupAttributeContext(v15, v40);
          memset(v40, 0, 0x58uLL);
          LODWORD(Size) = 8;
          NtfsCreateAttributeWithValue(
            a1,
            v5,
            0x80u,
            (const UNICODE_STRING *)&NtfsRepairConfigName,
            (void *)v31,
            Size,
            0,
            0LL,
            1,
            (PVOID *)v40);
        }
        NtfsCleanupAttributeContext(v15, v40);
        memset(v40, 0, 0x58uLL);
        goto LABEL_18;
      }
    }
  }
LABEL_49:
  NtfsCleanupAttributeContext(v9, v40);
  if ( v5 )
    NtfsReleaseFcbEx(a1, v5, 0);
  if ( v6 )
  {
    NtfsDeleteInternalAttributeStream(a1, v6, 1, 0);
  }
  else if ( v10 )
  {
    NtfsTeardownStructures(a1, v10, 0LL, 0, 0LL);
  }
}
