/*
 * XREFs of NtfsInitializeRepairLog
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateLcb
 *     NtfsCreateScb
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 *     NtfsDeleteInternalAttributeStream
 *     NtfsIncrementCleanupCounts
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags
 *     NtfsRepairUpdateVcbRepairFlags
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateScbFromAttribute
 *     NtOfsCreateAttributeEx
 */

void __fastcall NtfsInitializeRepairLog(_LIST_ENTRY *a1, __int64 a2, char a3)
{
  __int64 v5; // rsi
  __int64 v6; // r14
  unsigned __int8 v7; // r15
  int *v8; // rdi
  __int64 v9; // rcx
  int *v10; // r13
  __int64 v11; // rcx
  int *v12; // rax
  char v13; // di
  int v14; // eax
  __int64 v15; // rcx
  __int64 *v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // r9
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
  int *v34; // [rsp+80h] [rbp-C8h]
  int *v35; // [rsp+88h] [rbp-C0h]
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
    NtfsRepairUpdateVcbRepairFlags((__int64)a1, 0, (__int64)&v29);
    v7 = 1;
  }
  memset(v37, 0, 0x58uLL);
  if ( !v7 )
  {
    v8 = NtfsInitializeFileInDirectory(
           a1,
           *(_QWORD *)(a2 + 96),
           0LL,
           (const UNICODE_STRING *)&NtfsRepairLogName,
           0,
           0,
           0,
           0,
           0,
           0);
    if ( v8 )
    {
      *(_QWORD *)&v36.Length = 0x20000LL;
      v36.Buffer = (PWCH)&word_1C00761D0;
      v40 = 0;
      NtfsCreateScb((__int64)a1, (__int64)v8, 128, &v36, 0, 0LL, &v40);
      NtfsDeleteFile((__int64)a1, (__int64)v8, *(_QWORD *)(a2 + 96), v27, 0LL, 0LL);
      NtfsTeardownStructures((__int64)a1, (__int64)v8, 0LL, 0, 0LL);
    }
  }
  v10 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 96), 0LL, &NtfsTxfRmMetadataName, 1u, 0, 0, 1, v7 ^ 1u, 0);
  v35 = v10;
  if ( v10 )
  {
    NtfsInitializeDirectory(a1, (__int64)v10, 0LL, v7, &v33);
    v6 = v33;
    if ( v33 )
    {
      if ( NtfsLookupInFileRecord(
             a1,
             (__int64)v10,
             v10 + 2,
             160LL,
             &NtfsFileNameIndex,
             0LL,
             0,
             0LL,
             0,
             (unsigned __int64)v37) )
      {
        NtfsUpdateScbFromAttribute((__int64)a1, v6, *(__int64 *)v37);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v6 + 272), v6, (_CC_FILE_SIZES *)(v6 + 24));
      }
      NtfsCleanupAttributeContext(v11, v37);
      memset(v37, 0, 0x58uLL);
      v12 = NtfsInitializeFileInDirectory(a1, v6, 0LL, (const UNICODE_STRING *)&NtfsRepairName, 0, 0, 1, 0, v7 ^ 1u, 0);
      v5 = (__int64)v12;
      v34 = v12;
      if ( v12 )
      {
        if ( v7 )
        {
LABEL_18:
          v16 = (__int64 *)(a2 + 168);
          NtOfsCreateAttributeEx((__int64)a1, v5, &v38, 0x80u, v7 + 1, 1, (__int16 **)(a2 + 168));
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
                        (int *)(*(_QWORD *)(v17 + 176) + 8LL),
                        *(unsigned int *)(v17 + 248),
                        (PCUNICODE_STRING)(v17 + 256),
                        0LL,
                        0,
                        0LL,
                        0,
                        (unsigned __int64)v37)
                  && (*(_DWORD *)(*v16 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (__int64)a1,
                    2,
                    0xA9004626A2LL,
                    v18,
                    (_DWORD *)(*(_QWORD *)(*v16 + 176) + 8LL),
                    *(_QWORD *)(*v16 + 176),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9004626A2LL);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x4626A2u);
                  }
                  NtfsRaiseStatusInternal(
                    (__int64)a1,
                    0xC0000102,
                    (__int64 *)(*(_QWORD *)(*v16 + 176) + 8LL),
                    *(_QWORD *)(*v16 + 176),
                    4597410LL);
                }
                NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(*v16 + 176), *(__int64 *)v37, 0, 0LL);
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
          {
            NtfsIncrementCleanupCounts(v9, *v16, 0LL, 0, 0);
          }
          goto LABEL_50;
        }
        v40 = NtfsLookupInFileRecord(
                a1,
                (__int64)v12,
                v12 + 2,
                128LL,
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
          NtfsMapAttributeValue(a1, v5, (PVOID *)&v28, &v30, &Bcb, (__int64 *)v37);
          if ( v30 < 8 )
          {
            v13 = 1;
            v28 = &v29;
            v21 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
            v15 = (__int64)v28;
            *((_DWORD *)v28 + 1) = v21;
          }
          else if ( NtfsRepairUpdateVcbRepairFlags((__int64)a1, a3, (__int64)v28) || v20 )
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
            {
              goto LABEL_14;
            }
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
              Scb = NtfsCreateScb((__int64)a1, v5, 128, (const UNICODE_STRING *)&NtfsRepairConfigName, 0, 0LL, 0LL);
              do
              {
                NtfsDeleteAttributeRecord((__int64)a1, v5, 7, (__int64)v37);
                v23 = *((_DWORD *)Scb + 62);
                v24 = *((_QWORD *)Scb + 22);
                if ( *(_QWORD *)&v37[10] )
                {
                  *(_DWORD *)v26 = 0;
                  v25 = NtfsLookupExternalAttribute(
                          a1,
                          v24,
                          v23,
                          (__int64)(Scb + 128),
                          0LL,
                          0,
                          0LL,
                          *(size_t *)v26,
                          (unsigned int **)v37);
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
              NtfsDeleteAttributeRecord((__int64)a1, v5, 7, (__int64)v37);
            }
          }
          NtfsCleanupAttributeContext(v15, v37);
          memset(v37, 0, 0x58uLL);
          NtfsCreateAttributeWithValue(
            (__int64)a1,
            v5,
            0x80u,
            (UNICODE_STRING *)&NtfsRepairConfigName,
            (char *)v28,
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
  {
    NtfsReleaseFcbEx((__int64)a1, v5, 0);
  }
  if ( v6 )
  {
    NtfsDeleteInternalAttributeStream((__int64)a1, v6, 1, 0);
  }
  else if ( v10 )
  {
    NtfsTeardownStructures((__int64)a1, (__int64)v10, 0LL, 0, 0LL);
  }
}
