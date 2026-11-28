/*
 * XREFs of NtfsInitializeRepairLog @ 0x1C01A1780
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsIncrementCleanupCounts @ 0x1C000ED80 (NtfsIncrementCleanupCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C002F9F8 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     NtfsRepairUpdateVcbRepairFlags @ 0x1C00370CC (NtfsRepairUpdateVcbRepairFlags.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C01A2CD4 (NtfsInitializeDirectory.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  char v26[8]; // [rsp+38h] [rbp-110h]
  char v27[8]; // [rsp+50h] [rbp-F8h] BYREF
  __int64 *v28; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-E8h] BYREF
  unsigned int v30; // [rsp+68h] [rbp-E0h] BYREF
  ACCESS_MASK AccessMask; // [rsp+6Ch] [rbp-DCh] BYREF
  PVOID Bcb; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+80h] [rbp-C8h]
  __int64 v35; // [rsp+88h] [rbp-C0h]
  UNICODE_STRING v36; // [rsp+90h] [rbp-B8h] BYREF
  int v37[24]; // [rsp+A0h] [rbp-A8h] BYREF
  UNICODE_STRING v38; // [rsp+100h] [rbp-48h] BYREF
  char v40; // [rsp+168h] [rbp+20h] BYREF

  AccessMask = -1073741824;
  v5 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  v28 = &v29;
  Bcb = 0LL;
  v27[0] = 1;
  v7 = 0;
  v38 = 0LL;
  v29 = 1LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    NtfsRepairUpdateVcbRepairFlags(a1, 0, (__int64)&v29);
    v7 = 1;
  }
  memset(v37, 0, 0x58uLL);
  if ( !v7 )
  {
    v8 = NtfsInitializeFileInDirectory(a1, 0, 0, 0, 0, 0, 0);
    if ( v8 )
    {
      *(_QWORD *)&v36.Length = 0x20000LL;
      v36.Buffer = (PWCH)&word_1C00761D0;
      v40 = 0;
      NtfsCreateScb(a1, v8, 128, &v36, 0, 0LL, &v40);
      NtfsDeleteFile(a1, v8, *(_QWORD *)(a2 + 96), v27, 0LL, 0LL);
      NtfsTeardownStructures(a1, v8, 0LL, 0, 0LL);
    }
  }
  v10 = NtfsInitializeFileInDirectory(a1, 1, 0, 0, 1, v7 ^ 1u, 0);
  v35 = v10;
  if ( v10 )
  {
    NtfsInitializeDirectory(a1, (__int64)&v33);
    v6 = v33;
    if ( v33 )
    {
      if ( NtfsLookupInFileRecord(
             a1,
             v10,
             (_DWORD *)(v10 + 8),
             0xA0u,
             &NtfsFileNameIndex,
             0LL,
             0,
             0LL,
             0,
             (unsigned __int64)v37) )
      {
        NtfsUpdateScbFromAttribute(a1, v6, *(__int64 *)v37);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v6 + 272), v6, (struct _CC_FILE_SIZES *)(v6 + 24));
      }
      NtfsCleanupAttributeContext(v11, v37);
      memset(v37, 0, 0x58uLL);
      v12 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, v7 ^ 1u, 0);
      v5 = v12;
      v34 = v12;
      if ( v12 )
      {
        if ( v7 )
        {
LABEL_18:
          v16 = (__int64 *)(a2 + 168);
          NtOfsCreateAttributeEx(a1, v5, &v38, 0x80u, v7 + 1, 1, (__int64 *)(a2 + 168));
          if ( !v7 )
          {
            v17 = *v16;
            if ( *v16 )
            {
              if ( (*(_DWORD *)(v17 + 192) & 8) != 0 )
              {
                if ( !NtfsLookupInFileRecord(
                        a1,
                        *(_QWORD *)(v17 + 176),
                        (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL),
                        *(_DWORD *)(v17 + 248),
                        (PCUNICODE_STRING)(v17 + 256),
                        0LL,
                        0,
                        0LL,
                        0,
                        (unsigned __int64)v37)
                  && (*(_DWORD *)(*v16 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    a1,
                    2,
                    4597410,
                    v18,
                    *(_QWORD *)(*v16 + 176) + 8LL,
                    *(_QWORD *)(*v16 + 176),
                    0);
                  NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9004626A2LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x4626A2u);
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *(_QWORD *)(*v16 + 176) + 8,
                    *(_QWORD *)(*v16 + 176),
                    4597410LL);
                }
                NtfsConvertToNonresident(a1, *(_QWORD *)(*v16 + 176), *(__int64 *)v37, 0, 0LL);
              }
            }
          }
          FileObjectGenericMapping = IoGetFileObjectGenericMapping();
          RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
          if ( *v16 )
          {
            IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(*v16 + 272), (PSHARE_ACCESS)(*v16 + 220));
            NtfsCreateLcb(a1, v6, v5, &NtfsRepairName, 0, 0LL);
          }
          if ( *v16 )
            NtfsIncrementCleanupCounts(v9, *v16, 0LL, 0, 0);
          goto LABEL_50;
        }
        v40 = NtfsLookupInFileRecord(
                a1,
                v12,
                (_DWORD *)(v12 + 8),
                0x80u,
                (PCUNICODE_STRING)&NtfsRepairConfigName,
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v37);
        if ( v40 )
        {
          v30 = 0;
          v20 = *(_BYTE *)(*(_QWORD *)v37 + 8LL);
          NtfsMapAttributeValue(a1, v5, &v28, &v30, &Bcb, v37);
          if ( v30 < 8 )
          {
            v13 = 1;
            v28 = &v29;
            v21 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
            v15 = (__int64)v28;
            *((_DWORD *)v28 + 1) = v21;
          }
          else if ( NtfsRepairUpdateVcbRepairFlags(a1, a3, (__int64)v28) || v20 )
          {
            v13 = 1;
            v15 = *v28;
            v29 = *v28;
            v28 = &v29;
          }
          else
          {
            v13 = 0;
          }
          if ( *(_QWORD *)&v37[4] )
          {
            v15 = (__int64)Bcb;
            if ( !Bcb )
              goto LABEL_14;
            CcUnpinData(Bcb);
          }
          else
          {
            *(_QWORD *)&v37[4] = Bcb;
          }
          Bcb = 0LL;
        }
        else
        {
          v13 = 1;
          v14 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
          v15 = (__int64)v28;
          *((_DWORD *)v28 + 1) = v14;
        }
LABEL_14:
        if ( v13 )
        {
          if ( v40 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v37 + 8LL) )
            {
              Scb = NtfsCreateScb(a1, v5, 128, (const UNICODE_STRING *)&NtfsRepairConfigName, 0, 0LL, 0LL);
              do
              {
                NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v37);
                v23 = *((_DWORD *)Scb + 62);
                v24 = *((_QWORD *)Scb + 22);
                if ( *(_QWORD *)&v37[10] )
                {
                  *(_DWORD *)v26 = 0;
                  v25 = NtfsLookupExternalAttribute(
                          a1,
                          v24,
                          v23,
                          (PCUNICODE_STRING)Scb + 16,
                          0LL,
                          0,
                          0LL,
                          *(size_t *)v26,
                          (__int64)v37);
                }
                else
                {
                  v25 = NtfsLookupInFileRecord(
                          a1,
                          v24,
                          0LL,
                          v23,
                          (PCUNICODE_STRING)Scb + 16,
                          0LL,
                          0,
                          0LL,
                          0,
                          (unsigned __int64)v37);
                }
              }
              while ( v25 );
            }
            else
            {
              NtfsDeleteAttributeRecord(a1, v5, 7, (__int64)v37);
            }
          }
          NtfsCleanupAttributeContext(v15, v37);
          memset(v37, 0, 0x58uLL);
          NtfsCreateAttributeWithValue(
            a1,
            v5,
            0x80u,
            (const UNICODE_STRING *)&NtfsRepairConfigName,
            v28,
            8u,
            0,
            0LL,
            1,
            (unsigned int **)v37);
        }
        NtfsCleanupAttributeContext(v15, v37);
        memset(v37, 0, 0x58uLL);
        goto LABEL_18;
      }
    }
  }
LABEL_50:
  NtfsCleanupAttributeContext(v9, v37);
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
