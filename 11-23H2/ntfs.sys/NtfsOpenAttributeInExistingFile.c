/*
 * XREFs of NtfsOpenAttributeInExistingFile
 * Callers:
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer
 *     memmove
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckExistingFile
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsGetReparsePointValue
 *     NtfsLookupInFileRecord
 *     NtfsOpenExistingAttr
 *     NtfsOpenNewAttr
 *     NtfsOverwriteAttr
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateFileTimestampsFromNonpagedFcb
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromMemory
 *     TxfCreateTxfScb
 *     TxfCurrentCommittedVersion
 *     TxfDereferenceTxfScb
 *     TxfDereferenceTxfVscb
 *     TxfGetTransFileInfo
 *     TxfIsolatedOpenOfLockedFile
 *     TxfOpenFileProcessing
 *     TxfReferenceTransactionForIsolation
 *     TxfUseCurrentFileInfo
 */

__int64 __fastcall NtfsOpenAttributeInExistingFile(
        __int64 a1,
        _IRP *a2,
        __int64 **a3,
        int a4,
        UNICODE_STRING *a5,
        unsigned int a6,
        int a7,
        __int64 a8)
{
  UNICODE_STRING *v9; // r13
  unsigned int v10; // r15d
  unsigned int v11; // ebx
  __int64 v12; // rdi
  __int64 v13; // rcx
  int v14; // r8d
  __int64 v15; // r11
  __int64 v16; // rdx
  unsigned int v17; // eax
  int v18; // r12d
  __int64 v19; // r9
  int v20; // eax
  _DWORD *v21; // rbx
  __int16 v22; // dx
  __int16 v23; // ax
  __int16 v24; // cx
  __int64 result; // rax
  wchar_t *Buffer; // rcx
  char v27; // bl
  __int64 v28; // rax
  unsigned __int16 v29; // cx
  __int64 v30; // r9
  __int64 v31; // rax
  unsigned __int16 v32; // cx
  __int64 v33; // rbx
  __int64 v34; // rdx
  unsigned __int64 v35; // r8
  __int64 v36; // r10
  __int64 v37; // rcx
  unsigned __int8 v38; // al
  unsigned int v39; // r15d
  wchar_t *v40; // rcx
  __int64 v41; // rcx
  _DWORD *TxfScb; // rax
  __int64 v43; // rdx
  __int64 v44; // r15
  __int64 v45; // rcx
  __int64 v46; // rax
  volatile signed __int32 *v47; // r13
  __int64 v48; // r8
  int v49; // eax
  __int64 v50; // r11
  __int64 v51; // r15
  __int16 v52; // bx
  __int64 v53; // r11
  int v54; // ecx
  unsigned int v55; // eax
  int v56; // r15d
  __int64 v57; // r13
  __int64 v58; // rdx
  int v59; // eax
  int v60; // r15d
  __int64 v61; // rax
  __int64 **v62; // r15
  __int64 v63; // rax
  unsigned __int16 v64; // cx
  __int64 v65; // rdx
  __int16 v66[4]; // [rsp+20h] [rbp-208h]
  int v67[2]; // [rsp+30h] [rbp-1F8h]
  unsigned int v68; // [rsp+58h] [rbp-1D0h]
  char v69; // [rsp+71h] [rbp-1B7h]
  unsigned int v70; // [rsp+74h] [rbp-1B4h] BYREF
  unsigned int v71; // [rsp+78h] [rbp-1B0h]
  int v72; // [rsp+80h] [rbp-1A8h]
  __int64 **v73; // [rsp+88h] [rbp-1A0h]
  _DWORD *v74; // [rsp+90h] [rbp-198h]
  PIRP Irp; // [rsp+98h] [rbp-190h]
  UNICODE_STRING *v76; // [rsp+A0h] [rbp-188h]
  __int64 v77[2]; // [rsp+A8h] [rbp-180h] BYREF
  __int64 v78; // [rsp+B8h] [rbp-170h]
  __int64 v79; // [rsp+C0h] [rbp-168h]
  __int128 v80; // [rsp+D0h] [rbp-158h]
  __int128 v81; // [rsp+E0h] [rbp-148h] BYREF
  __int128 v82; // [rsp+F0h] [rbp-138h]
  __int128 v83; // [rsp+100h] [rbp-128h]
  __int128 v84; // [rsp+110h] [rbp-118h]
  __int128 v85; // [rsp+120h] [rbp-108h]
  __int64 v86; // [rsp+130h] [rbp-F8h]
  int v87; // [rsp+140h] [rbp-E8h] BYREF
  UNICODE_STRING *v88; // [rsp+148h] [rbp-E0h]
  _OWORD v89[5]; // [rsp+150h] [rbp-D8h] BYREF
  __int64 v90; // [rsp+1A0h] [rbp-88h]
  __int128 v91; // [rsp+1B0h] [rbp-78h]
  __int128 v92; // [rsp+1C0h] [rbp-68h] BYREF
  __int128 v93; // [rsp+1D0h] [rbp-58h]
  __int64 v94; // [rsp+1E0h] [rbp-48h]

  v72 = a4;
  v73 = a3;
  Irp = a2;
  v9 = a5;
  v76 = a5;
  v88 = a5;
  v10 = a6;
  v71 = a6;
  v77[0] = a8;
  v11 = 0;
  v12 = *(_QWORD *)(a8 + 96);
  v77[1] = v12;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  v86 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v89, 0, sizeof(v89));
    v90 = 0LL;
    if ( NtfsLookupInFileRecord(
           (_LIST_ENTRY *)a1,
           v12,
           (int *)(v12 + 8),
           208LL,
           0LL,
           0LL,
           0,
           0LL,
           0,
           (unsigned __int64)v89) )
    {
      v13 = *(unsigned __int16 *)(*(_QWORD *)&v89[0] + 20LL);
      v14 = *(unsigned __int16 *)(v13 + *(_QWORD *)&v89[0] + 2);
      if ( (_WORD)v14 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v15 = *(_QWORD *)(v12 + 96);
          v16 = *(_QWORD *)(v15 + 248);
          v17 = *(unsigned __int16 *)(v16 + 6);
          if ( v17 > 0x40 || (v17 & 1) != 0 )
          {
            v17 = 0;
          }
          v70 = v17;
          *(_QWORD *)&v80 = (unsigned __int16)v17;
          *((_QWORD *)&v80 + 1) = v16 + 32;
          v91 = v80;
          v68 = *(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL);
          v67[0] = (unsigned __int16)v17 >> 1;
          *(_DWORD *)v66 = *(unsigned __int16 *)(v15 + 7952) >> 1;
          McTemplateU0ppwwpiddd_EtwWriteTransfer(
            v68,
            &create_c12752,
            KeGetCurrentThread(),
            v15,
            *(_QWORD *)v66,
            *(_QWORD *)(v15 + 7960),
            *(_QWORD *)v67,
            v16 + 32,
            v12,
            *(_QWORD *)(v12 + 8),
            v14,
            v68,
            a7);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA31E0u);
        }
        v11 = -1073741790;
      }
    }
    NtfsCleanupAttributeContext(v13, v89);
    if ( v11 )
    {
      return v11;
    }
    v10 = v71;
  }
  v18 = *(unsigned __int8 *)(*(_QWORD *)(a8 + 176) + 19LL);
  v19 = *(_QWORD *)(a8 + 184);
  v70 = 0;
  if ( !*(_QWORD *)(v12 + 328) || TxfUseCurrentFileInfo(a1, v12, 1, v19) )
  {
    v20 = *(_DWORD *)(v12 + 176);
  }
  else
  {
    TxfGetTransFileInfo(v12, &v70, &v87);
    LOWORD(v20) = v70;
  }
  v21 = 0LL;
  if ( (v20 & 0x400) == 0 )
  {
    goto LABEL_31;
  }
  v22 = 0;
  if ( a5->Length != 8 || v10 != 160 || *(_QWORD *)a5->Buffer != 0x30003300490024LL )
  {
    v23 = *(_WORD *)(a8 + 66);
    v24 = *(_WORD *)(a8 + 64);
    v22 = v23 + v24;
    if ( v23 )
    {
      v22 += 4;
    }
    else if ( v24 )
    {
      v22 += 2;
    }
  }
  result = NtfsGetReparsePointValue(a1, a8, Irp, v12, v22, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_31:
    if ( v10 == 160 )
    {
      if ( a5->Buffer == L"$I30" && (*(_DWORD *)(v12 + 4) & 0x100) == 0 )
      {
        goto LABEL_54;
      }
      v27 = NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v12,
              (int *)(v12 + 8),
              144LL,
              a5,
              0LL,
              *(_BYTE *)(a8 + 156) & 0x20,
              0LL,
              0,
              (unsigned __int64)&v81);
      if ( v27 )
      {
        if ( a5->Length )
        {
          Buffer = a5->Buffer;
          if ( Buffer != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
          {
            memmove(Buffer, (const void *)(v81 + *(unsigned __int16 *)(v81 + 10)), a5->Length);
          }
        }
      }
      NtfsCleanupAttributeContext((__int64)Buffer, &v81);
      if ( v27 )
      {
LABEL_54:
        if ( ((v18 - 1) & 0xFFFFFFFD) != 0 )
        {
          v30 = *(_QWORD *)(v12 + 96);
          if ( v73 == *(__int64 ***)(v30 + 240) )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
            {
              v31 = *(_QWORD *)(v30 + 248);
              v32 = *(_WORD *)(v31 + 6);
              if ( v32 > 0x40u || (v32 & 1) != 0 )
              {
                v32 = 0;
              }
              v78 = v31 + 32;
              McTemplateU0ppwwpid_EtwWriteTransfer(v32 >> 1, &create_c12960, KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA32ADu);
            }
            return (unsigned int)-1073741790;
          }
          else
          {
            v11 = -1073741771;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xA32B1u);
            }
          }
        }
        else
        {
          v33 = *(_QWORD *)(v12 + 328);
          v76 = (UNICODE_STRING *)v33;
          if ( v33 && (*(_DWORD *)(v12 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 428) & 0x80000) == 0 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v33 + 136), 1u);
            v34 = *(_QWORD *)(v33 + 24);
            if ( v34 )
            {
              v35 = *(_QWORD *)(a8 + 184);
              if ( *(_QWORD *)(v34 + 232) != v35 )
              {
                TxfReferenceTransactionForIsolation(a1, v34, v35);
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v33 + 136));
          }
          v11 = NtfsOpenExistingAttr((_LIST_ENTRY *)a1, Irp, (__int64)v73, v72, a5, 160, a7, 1, a8);
          v70 = v11;
          if ( (v11 & 0x80000000) == 0 && *(_QWORD *)(a8 + 136) && (*(_DWORD *)(v12 + 176) & 0x4000) != 0 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(a8 + 104) + 720LL) )
            {
              return v70;
            }
            else
            {
              v81 = 0LL;
              v82 = 0LL;
              v83 = 0LL;
              v84 = 0LL;
              v85 = 0LL;
              v86 = 0LL;
              if ( NtfsLookupInFileRecord(
                     (_LIST_ENTRY *)a1,
                     v12,
                     (int *)(v12 + 8),
                     144LL,
                     a5,
                     0LL,
                     0,
                     0LL,
                     0,
                     (unsigned __int64)&v81) )
              {
                NtfsUpdateIndexScbFromAttribute((_LIST_ENTRY *)a1, *(_QWORD *)(a8 + 104), v81, 0);
                v11 = v70;
              }
              else
              {
                v36 = *(_QWORD *)(a8 + 104);
                NtfsAttachCorruption_IndexAttribute(
                  a1,
                  *(_QWORD *)(v36 + 176) + 8LL,
                  0xBD000A331ALL,
                  0,
                  (__int64 *)(*(_QWORD *)(v36 + 176) + 8LL),
                  *(_QWORD *)(v36 + 176),
                  *(_DWORD *)(v36 + 248),
                  *(_WORD *)(v36 + 256) >> 1,
                  *(void **)(v36 + 264));
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xBD000A331ALL);
                v11 = -1073741566;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0xA331Cu);
                }
              }
              NtfsCleanupAttributeContext(v37, &v81);
            }
          }
        }
      }
      else
      {
        if ( v18 != 1 && v18 != 4 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
          {
            v28 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 248LL);
            v29 = *(_WORD *)(v28 + 6);
            if ( v29 > 0x40u || (v29 & 1) != 0 )
            {
              v29 = 0;
            }
            v78 = v28 + 32;
            McTemplateU0ppwwpidd_EtwWriteTransfer(v29 >> 1, &create_c12932, KeGetCurrentThread());
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA3293u);
          }
          return 3221225506LL;
        }
        v11 = -1073741772;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA3280u);
        }
      }
      return v11;
    }
    if ( a5->Length
      || v10 != 128
      || (*(_DWORD *)(v12 + 4) & 0x100) != 0
      || TxfIsolatedOpenOfLockedFile(a1, a8, 128, v12) )
    {
      v74 = 0LL;
      v69 = 0;
      v38 = NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v12,
              (int *)(v12 + 8),
              v10,
              a5,
              0LL,
              *(_BYTE *)(a8 + 156) & 0x20,
              0LL,
              0,
              (unsigned __int64)&v81);
      v39 = v38;
      v70 = v38;
      if ( v38 && a5->Length )
      {
        v40 = a5->Buffer;
        if ( v40 != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
        {
          memmove(v40, (const void *)(v81 + *(unsigned __int16 *)(v81 + 10)), a5->Length);
        }
        v39 = v70;
      }
      if ( TxfIsolatedOpenOfLockedFile(a1, a8, v71, v12) )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 328) + 136LL), 1u);
        v69 = 1;
        if ( !(_BYTE)v39 )
        {
          goto LABEL_102;
        }
        TxfScb = TxfCreateTxfScb(*(_QWORD *)(v12 + 96), *(_QWORD *)(v12 + 328), v71, a5, 1, 0);
        v21 = TxfScb;
        v74 = TxfScb;
        if ( TxfScb )
        {
          v39 = (unsigned __int8)v39;
          if ( (TxfScb[6] & 0x11) != 0 )
          {
            v39 = 0;
          }
          TxfDereferenceTxfScb(TxfScb, 0);
          v21 = 0LL;
          v74 = 0LL;
        }
        if ( !(_BYTE)v39 )
        {
LABEL_102:
          v21 = TxfCreateTxfScb(*(_QWORD *)(v12 + 96), *(_QWORD *)(v12 + 328), v71, a5, 1, 1);
          v74 = v21;
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 328) + 136LL));
          v69 = 0;
          if ( v21 )
          {
            *(_QWORD *)(a8 + 104) = NtfsCreateScb(a1, v12, v71, (const UNICODE_STRING *)(v21 + 2), 0, (__int64)v21, 0LL);
            LOBYTE(v39) = 1;
            v70 = v39;
            TxfDereferenceTxfScb(v21, 0);
            v41 = 0LL;
            v21 = 0LL;
            v74 = 0LL;
            v43 = *(_QWORD *)(a8 + 104);
            if ( (*(_DWORD *)(v43 + 192) & 0x20) == 0 )
            {
              v92 = 0LL;
              v93 = 0LL;
              v94 = 0LL;
              v44 = 0LL;
              v79 = 0LL;
              v45 = *(_QWORD *)(v43 + 512);
              if ( (*(_DWORD *)(v45 + 24) & 6) != 0 )
              {
                v46 = TxfCurrentCommittedVersion(v45, 0, 1);
                v47 = (volatile signed __int32 *)v46;
                v79 = v46;
                if ( v46 )
                {
                  v44 = *(_QWORD *)(v46 + 112);
                }
                if ( v44 )
                {
                  v92 = *(_OWORD *)(v44 + 24);
                  *(_QWORD *)&v93 = *(_QWORD *)(v44 + 40);
                  *((_QWORD *)&v93 + 1) = *(_QWORD *)(v44 + 456);
                  LOBYTE(v94) = *(_BYTE *)(v44 + 446);
                  BYTE1(v94) = (*(_DWORD *)(v44 + 192) & 8) != 0;
                  WORD1(v94) = *(_WORD *)(v44 + 444);
                }
                NtfsUpdateScbFromMemory(a1, *(_QWORD *)(a8 + 104), (__int64)&v92);
                *(_DWORD *)(*(_QWORD *)(a8 + 104) + 248LL) = 0;
                v41 = *(_QWORD *)(a8 + 104);
                *(_DWORD *)(v41 + 496) |= 0x200000u;
                if ( v47 )
                {
                  TxfDereferenceTxfVscb(v47, 0, v48, 0);
                }
                v9 = v76;
              }
              else
              {
                NtfsUpdateScbFromAttribute(a1, v43, 0LL);
              }
              LOBYTE(v39) = v70;
            }
          }
        }
      }
      NtfsCleanupAttributeContext(v41, &v81);
      if ( v21 )
      {
        TxfDereferenceTxfScb(v21, 0);
      }
      if ( v69 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 328) + 136LL));
      }
      if ( !(_BYTE)v39 )
      {
        if ( v18 == 1 || v18 == 4 )
        {
          v11 = -1073741772;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA34E7u);
          }
          return v11;
        }
        v56 = 0;
        v57 = *(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v57 + 8) + 20LL) & 2) == 0 )
        {
          v56 = ~(unsigned __int8)*(_DWORD *)(v57 + 16) & 2;
          *(_DWORD *)(v57 + 16) |= 2u;
          v58 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
          if ( (*(_DWORD *)(v58 + 12) & 4) != 0 )
          {
            *(_DWORD *)(v58 + 20) |= v56;
          }
        }
        v59 = NtfsCheckExistingFile(a1, a8, (__int64)v73, 0, a7, 2u);
        v11 = v59;
        if ( v59 >= 0 && v59 != 871 )
        {
          v60 = ~v56;
          if ( (*(_DWORD *)(v57 + 16) & 0x2000000) == 0 )
          {
            v61 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
            *(_DWORD *)(v61 + 20) &= v60;
          }
          *(_DWORD *)(v57 + 16) &= v60;
          if ( ((*(_DWORD *)(v12 + 4) & 0x100) == 0 || *(_DWORD *)(v12 + 8) == 5) && v71 == 128 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
            {
              v11 = -1073741662;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA3568u);
              }
            }
            else
            {
              v62 = v73;
              v11 = TxfOpenFileProcessing(
                      a1,
                      v12,
                      0LL,
                      v73,
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                      0,
                      *(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL),
                      a8,
                      0LL);
              if ( (v11 & 0x80000000) == 0 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v12, 0x200000, 0, 0LL, 0LL, 0LL);
                v11 = NtfsOpenNewAttr(a1, (__int64)Irp, v62, v12, v72, v76, 128, 0, a7, 0LL, a8);
              }
            }
          }
          else
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
            {
              v63 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 248LL);
              v64 = *(_WORD *)(v63 + 6);
              if ( v64 > 0x40u || (v64 & 1) != 0 )
              {
                v64 = 0;
              }
              v78 = v63 + 32;
              McTemplateU0ppwwpidd_EtwWriteTransfer(v64 >> 1, &create_c13621, KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA3543u);
            }
            v11 = -1073741790;
          }
        }
        if ( *(_QWORD *)(a8 + 104) )
        {
          if ( (v11 & 0x80000000) == 0 )
          {
            v65 = *(_QWORD *)(a8 + 112);
            if ( v65 )
            {
              NtfsUpdateFileTimestampsForChange(v12, v65, 0x400000);
            }
          }
          goto LABEL_144;
        }
        return v11;
      }
      v10 = v71;
    }
    if ( ((v18 - 1) & 0xFFFFFFFD) == 0 )
    {
      v55 = NtfsOpenExistingAttr((_LIST_ENTRY *)a1, Irp, (__int64)v73, v72, v9, v10, a7, 0, a8);
      v11 = v55;
      if ( v55 != 259 && v55 != 871 && *(_QWORD *)(a8 + 104) )
      {
        *(_DWORD *)(a1 + 4) &= ~4u;
      }
      return v11;
    }
    if ( (v18 & 0xFFFFFFFA) != 0 || v18 == 1 )
    {
      v11 = -1073741771;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xA34DCu);
      }
      return v11;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
    {
      v11 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA34D3u);
      }
      return v11;
    }
    v49 = NtfsOverwriteAttr((_LIST_ENTRY *)a1, Irp, v73, v18 == 0, v72, (POPLOCK)v9, v10, a7, a8);
    v11 = v49;
    v70 = v49;
    if ( v49 != 259 && v49 != 871 && *(_QWORD *)(a8 + 104) )
    {
      if ( v49 >= 0 )
      {
        v50 = *(_QWORD *)(a8 + 112);
        v51 = *(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL);
        if ( !v50 || (*(_BYTE *)(v50 + 4) & 0x70) == 0x70 )
        {
          NtfsUpdateFileTimestampsFromNonpagedFcb(v12, 0LL);
          *(_DWORD *)(v51 + 80) |= 0x1000u;
        }
        else
        {
          v77[0] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          v52 = *(_WORD *)(*(_QWORD *)(v12 + 104) + 4LL);
          NtfsUpdateFileTimestampsFromNonpagedFcb(v12, v77);
          if ( (*(_DWORD *)(v53 + 4) & 0x10) == 0 && (v52 & 2) == 0 )
          {
            *(_QWORD *)(v12 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          if ( (*(_DWORD *)(v53 + 4) & 0x20) == 0 && (v52 & 4) == 0 )
          {
            *(_QWORD *)(v12 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          v54 = *(_DWORD *)(v53 + 4);
          if ( (v54 & 0x40) == 0
            && (v52 & 1) == 0
            && ((dword_1C00A85C4 & 1) == 0
             || (v54 & 0x30) != 0x30
             || (v52 & 6) != 0
             || (*(_DWORD *)(v12 + 4) & 0x10) != 0) )
          {
            *(_QWORD *)(v12 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          }
          v11 = v70;
          *(_DWORD *)(v51 + 80) |= 0x1000u;
        }
      }
LABEL_144:
      *(_DWORD *)(a1 + 4) |= 4u;
      return v11;
    }
    return v11;
  }
  return result;
}
