/*
 * XREFs of NtfsOpenAttributeInExistingFile @ 0x1C0107DA0
 * Callers:
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C0160038 (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C004C59C (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C004C6A4 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x1C004C7C0 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentCommittedVersion @ 0x1C0062988 (TxfCurrentCommittedVersion.c)
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C00F070C (TxfUseCurrentFileInfo.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromMemory @ 0x1C0103450 (NtfsUpdateScbFromMemory.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C0107CD0 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenExistingAttr @ 0x1C0108F30 (NtfsOpenExistingAttr.c)
 *     NtfsCheckExistingFile @ 0x1C0109300 (NtfsCheckExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsOpenNewAttr @ 0x1C011F62C (NtfsOpenNewAttr.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C0136820 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C013F700 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0148FBC (NtfsUpdateFileTimestampsForChange.c)
 *     TxfDereferenceTxfVscb @ 0x1C017D1E4 (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTxfScb @ 0x1C017FCB0 (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C01900F0 (TxfCreateTxfScb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C020FE80 (NtfsAttachCorruption_IndexAttribute.c)
 *     TxfGetTransFileInfo @ 0x1C02798A0 (TxfGetTransFileInfo.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C027B844 (TxfReferenceTransactionForIsolation.c)
 */

__int64 __fastcall NtfsOpenAttributeInExistingFile(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int a4,
        const UNICODE_STRING *a5,
        int a6,
        int a7,
        __int64 a8)
{
  const UNICODE_STRING *v9; // r13
  int v10; // r15d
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
  _BYTE *v21; // rbx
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
  __int64 v35; // r10
  __int64 v36; // rcx
  unsigned __int8 v37; // al
  unsigned int v38; // r15d
  wchar_t *v39; // rcx
  __int64 v40; // rcx
  _BYTE *TxfScb; // rax
  __int64 v42; // rdx
  __int64 v43; // r15
  __int64 v44; // rcx
  __int64 v45; // rax
  void *v46; // r13
  int v47; // eax
  __int64 v48; // r11
  __int64 v49; // r15
  __int64 v50; // r14
  __int16 v51; // bx
  __int64 v52; // r11
  int v53; // ecx
  unsigned int v54; // eax
  int v55; // r15d
  __int64 v56; // r13
  __int64 v57; // rdx
  int v58; // eax
  int v59; // r15d
  __int64 v60; // rax
  int v61; // r15d
  __int64 v62; // rax
  unsigned __int16 v63; // cx
  __int64 v64; // rdx
  __int16 v65[4]; // [rsp+20h] [rbp-208h]
  int v66[2]; // [rsp+30h] [rbp-1F8h]
  unsigned int v67; // [rsp+58h] [rbp-1D0h]
  char v68; // [rsp+71h] [rbp-1B7h]
  unsigned int v69; // [rsp+74h] [rbp-1B4h] BYREF
  unsigned int v70; // [rsp+78h] [rbp-1B0h]
  int v71; // [rsp+80h] [rbp-1A8h]
  __int64 v72; // [rsp+88h] [rbp-1A0h]
  _BYTE *v73; // [rsp+90h] [rbp-198h]
  _QWORD *v74; // [rsp+98h] [rbp-190h]
  const UNICODE_STRING *v75; // [rsp+A0h] [rbp-188h]
  _QWORD v76[2]; // [rsp+A8h] [rbp-180h] BYREF
  __int64 v77; // [rsp+B8h] [rbp-170h]
  __int64 v78; // [rsp+C0h] [rbp-168h]
  __int128 v79; // [rsp+D0h] [rbp-158h]
  __int128 v80; // [rsp+E0h] [rbp-148h] BYREF
  __int128 v81; // [rsp+F0h] [rbp-138h]
  __int128 v82; // [rsp+100h] [rbp-128h]
  __int128 v83; // [rsp+110h] [rbp-118h]
  __int128 v84; // [rsp+120h] [rbp-108h]
  __int64 v85; // [rsp+130h] [rbp-F8h]
  char v86[8]; // [rsp+140h] [rbp-E8h] BYREF
  const UNICODE_STRING *v87; // [rsp+148h] [rbp-E0h]
  _OWORD v88[5]; // [rsp+150h] [rbp-D8h] BYREF
  __int64 v89; // [rsp+1A0h] [rbp-88h]
  __int128 v90; // [rsp+1B0h] [rbp-78h]
  __int128 v91; // [rsp+1C0h] [rbp-68h] BYREF
  __int128 v92; // [rsp+1D0h] [rbp-58h]
  __int64 v93; // [rsp+1E0h] [rbp-48h]

  v71 = a4;
  v72 = a3;
  v74 = a2;
  v9 = a5;
  v75 = a5;
  v87 = a5;
  v10 = a6;
  v70 = a6;
  v76[0] = a8;
  v11 = 0;
  v12 = *(_QWORD *)(a8 + 96);
  v76[1] = v12;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v88, 0, sizeof(v88));
    v89 = 0LL;
    if ( NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v88) )
    {
      v13 = *(unsigned __int16 *)(*(_QWORD *)&v88[0] + 20LL);
      v14 = *(unsigned __int16 *)(v13 + *(_QWORD *)&v88[0] + 2);
      if ( (_WORD)v14 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
        {
          v15 = *(_QWORD *)(v12 + 96);
          v16 = *(_QWORD *)(v15 + 248);
          v17 = *(unsigned __int16 *)(v16 + 6);
          if ( v17 > 0x40 || (v17 & 1) != 0 )
            v17 = 0;
          v69 = v17;
          *(_QWORD *)&v79 = (unsigned __int16)v17;
          *((_QWORD *)&v79 + 1) = v16 + 32;
          v90 = v79;
          v67 = *(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL);
          v66[0] = (unsigned __int16)v17 >> 1;
          *(_DWORD *)v65 = *(unsigned __int16 *)(v15 + 7952) >> 1;
          McTemplateU0ppwwpiddd_EtwWriteTransfer(
            v67,
            &create_c12752,
            KeGetCurrentThread(),
            v15,
            *(_QWORD *)v65,
            *(_QWORD *)(v15 + 7960),
            *(_QWORD *)v66,
            v16 + 32,
            v12,
            *(_QWORD *)(v12 + 8),
            v14,
            v67,
            a7);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA31E0u);
        v11 = -1073741790;
      }
    }
    NtfsCleanupAttributeContext(v13, v88);
    if ( v11 )
      return v11;
    v10 = v70;
  }
  v18 = *(unsigned __int8 *)(*(_QWORD *)(a8 + 176) + 19LL);
  v19 = *(_QWORD *)(a8 + 184);
  v69 = 0;
  if ( !*(_QWORD *)(v12 + 320) || TxfUseCurrentFileInfo(a1, v12, 1, v19) )
  {
    v20 = *(_DWORD *)(v12 + 176);
  }
  else
  {
    TxfGetTransFileInfo(v12, &v69, v86);
    LOWORD(v20) = v69;
  }
  v21 = 0LL;
  if ( (v20 & 0x400) == 0 )
    goto LABEL_31;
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
  result = NtfsGetReparsePointValue(a1, a8, v74, v12, v22, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_31:
    if ( v10 == 160 )
    {
      if ( (wchar_t *)a5->Buffer == L"$I30" && (*(_DWORD *)(v12 + 4) & 0x100) == 0 )
        goto LABEL_54;
      v27 = NtfsLookupInFileRecord(
              a1,
              v12,
              (_DWORD *)(v12 + 8),
              0x90u,
              a5,
              0LL,
              *(_BYTE *)(a8 + 156) & 0x20,
              0LL,
              0,
              (unsigned __int64)&v80);
      if ( v27 )
      {
        if ( a5->Length )
        {
          Buffer = (wchar_t *)a5->Buffer;
          if ( Buffer != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
            memmove(Buffer, (const void *)(v80 + *(unsigned __int16 *)(v80 + 10)), a5->Length);
        }
      }
      NtfsCleanupAttributeContext(Buffer, &v80);
      if ( v27 )
      {
LABEL_54:
        if ( ((v18 - 1) & 0xFFFFFFFD) != 0 )
        {
          v30 = *(_QWORD *)(v12 + 96);
          if ( v72 == *(_QWORD *)(v30 + 240) )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
            {
              v31 = *(_QWORD *)(v30 + 248);
              v32 = *(_WORD *)(v31 + 6);
              if ( v32 > 0x40u || (v32 & 1) != 0 )
                v32 = 0;
              v77 = v31 + 32;
              McTemplateU0ppwwpid_EtwWriteTransfer(v32 >> 1, &create_c12960, KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA32ADu);
            return (unsigned int)-1073741790;
          }
          else
          {
            v11 = -1073741771;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xA32B1u);
          }
        }
        else
        {
          v33 = *(_QWORD *)(v12 + 320);
          v75 = (const UNICODE_STRING *)v33;
          if ( v33 && (*(_DWORD *)(v12 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 428) & 0x80000) == 0 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v33 + 136), 1u);
            v34 = *(_QWORD *)(v33 + 24);
            if ( v34 && *(_QWORD *)(v34 + 232) != *(_QWORD *)(a8 + 184) )
              TxfReferenceTransactionForIsolation(a1);
            ExReleaseResourceLite(*(PERESOURCE *)(v33 + 136));
          }
          v11 = NtfsOpenExistingAttr((PVOID)a1, (__int64)a5, 160, a7, 1, a8);
          v69 = v11;
          if ( (v11 & 0x80000000) == 0 && *(_QWORD *)(a8 + 136) && (*(_DWORD *)(v12 + 176) & 0x4000) != 0 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(a8 + 104) + 720LL) )
            {
              return v69;
            }
            else
            {
              v80 = 0LL;
              v81 = 0LL;
              v82 = 0LL;
              v83 = 0LL;
              v84 = 0LL;
              v85 = 0LL;
              if ( NtfsLookupInFileRecord(
                     a1,
                     v12,
                     (_DWORD *)(v12 + 8),
                     0x90u,
                     a5,
                     0LL,
                     0,
                     0LL,
                     0,
                     (unsigned __int64)&v80) )
              {
                NtfsUpdateIndexScbFromAttribute(a1);
                v11 = v69;
              }
              else
              {
                v35 = *(_QWORD *)(a8 + 104);
                NtfsAttachCorruption_IndexAttribute(
                  a1,
                  *(_QWORD *)(v35 + 176) + 8,
                  668442,
                  0,
                  *(_QWORD *)(v35 + 176) + 8LL,
                  *(_QWORD *)(v35 + 176),
                  *(_DWORD *)(v35 + 248),
                  *(_WORD *)(v35 + 256) >> 1,
                  *(void **)(v35 + 264));
                NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xBD000A331ALL);
                v11 = -1073741566;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0xA331Cu);
              }
              NtfsCleanupAttributeContext(v36, &v80);
            }
          }
        }
      }
      else
      {
        if ( v18 != 1 && v18 != 4 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
          {
            v28 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 248LL);
            v29 = *(_WORD *)(v28 + 6);
            if ( v29 > 0x40u || (v29 & 1) != 0 )
              v29 = 0;
            v77 = v28 + 32;
            McTemplateU0ppwwpidd_EtwWriteTransfer(v29 >> 1, &create_c12932, KeGetCurrentThread());
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA3293u);
          return 3221225506LL;
        }
        v11 = -1073741772;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA3280u);
      }
      return v11;
    }
    if ( a5->Length
      || v10 != 128
      || (*(_DWORD *)(v12 + 4) & 0x100) != 0
      || TxfIsolatedOpenOfLockedFile(a1, a8, 128, v12) )
    {
      v73 = 0LL;
      v68 = 0;
      v37 = NtfsLookupInFileRecord(
              a1,
              v12,
              (_DWORD *)(v12 + 8),
              v10,
              a5,
              0LL,
              *(_BYTE *)(a8 + 156) & 0x20,
              0LL,
              0,
              (unsigned __int64)&v80);
      v38 = v37;
      v69 = v37;
      if ( v37 && a5->Length )
      {
        v39 = (wchar_t *)a5->Buffer;
        if ( v39 != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
          memmove(v39, (const void *)(v80 + *(unsigned __int16 *)(v80 + 10)), a5->Length);
        v38 = v69;
      }
      if ( TxfIsolatedOpenOfLockedFile(a1, a8, v70, v12) )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 320) + 136LL), 1u);
        v68 = 1;
        if ( !(_BYTE)v38 )
          goto LABEL_102;
        TxfScb = (_BYTE *)TxfCreateTxfScb(*(_QWORD *)(v12 + 96), *(_QWORD *)(v12 + 320), v70, a5, 1, 0);
        v21 = TxfScb;
        v73 = TxfScb;
        if ( TxfScb )
        {
          v38 = (unsigned __int8)v38;
          if ( (TxfScb[24] & 0x11) != 0 )
            v38 = 0;
          TxfDereferenceTxfScb(TxfScb);
          v21 = 0LL;
          v73 = 0LL;
        }
        if ( !(_BYTE)v38 )
        {
LABEL_102:
          v21 = (_BYTE *)TxfCreateTxfScb(*(_QWORD *)(v12 + 96), *(_QWORD *)(v12 + 320), v70, a5, 1, 1);
          v73 = v21;
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 320) + 136LL));
          v68 = 0;
          if ( v21 )
          {
            *(_QWORD *)(a8 + 104) = NtfsCreateScb(a1, v12, v70, (int)v21 + 8, 0, (__int64)v21, 0LL);
            LOBYTE(v38) = 1;
            v69 = v38;
            TxfDereferenceTxfScb(v21);
            v40 = 0LL;
            v21 = 0LL;
            v73 = 0LL;
            v42 = *(_QWORD *)(a8 + 104);
            if ( (*(_DWORD *)(v42 + 192) & 0x20) == 0 )
            {
              v91 = 0LL;
              v92 = 0LL;
              v93 = 0LL;
              v43 = 0LL;
              v78 = 0LL;
              v44 = *(_QWORD *)(v42 + 512);
              if ( (*(_DWORD *)(v44 + 24) & 6) != 0 )
              {
                v45 = TxfCurrentCommittedVersion(v44, 0, 1);
                v46 = (void *)v45;
                v78 = v45;
                if ( v45 )
                  v43 = *(_QWORD *)(v45 + 112);
                if ( v43 )
                {
                  v91 = *(_OWORD *)(v43 + 24);
                  *(_QWORD *)&v92 = *(_QWORD *)(v43 + 40);
                  *((_QWORD *)&v92 + 1) = *(_QWORD *)(v43 + 456);
                  LOBYTE(v93) = *(_BYTE *)(v43 + 446);
                  BYTE1(v93) = (*(_DWORD *)(v43 + 192) & 8) != 0;
                  WORD1(v93) = *(_WORD *)(v43 + 444);
                }
                NtfsUpdateScbFromMemory(a1, *(_QWORD *)(a8 + 104), (__int64 *)&v91);
                *(_DWORD *)(*(_QWORD *)(a8 + 104) + 248LL) = 0;
                v40 = *(_QWORD *)(a8 + 104);
                *(_DWORD *)(v40 + 496) |= 0x200000u;
                if ( v46 )
                  TxfDereferenceTxfVscb(v46);
                v9 = v75;
              }
              else
              {
                NtfsUpdateScbFromAttribute(a1, v42, 0LL);
              }
              LOBYTE(v38) = v69;
            }
          }
        }
      }
      NtfsCleanupAttributeContext(v40, &v80);
      if ( v21 )
        TxfDereferenceTxfScb(v21);
      if ( v68 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 320) + 136LL));
      if ( !(_BYTE)v38 )
      {
        if ( v18 == 1 || v18 == 4 )
        {
          v11 = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA34E7u);
          return v11;
        }
        v55 = 0;
        v56 = *(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v56 + 8) + 20LL) & 2) == 0 )
        {
          v55 = ~(unsigned __int8)*(_DWORD *)(v56 + 16) & 2;
          *(_DWORD *)(v56 + 16) |= 2u;
          v57 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
          if ( (*(_DWORD *)(v57 + 12) & 4) != 0 )
            *(_DWORD *)(v57 + 20) |= v55;
        }
        v58 = NtfsCheckExistingFile(a1, a8, v72, 0, a7, 2);
        v11 = v58;
        if ( v58 >= 0 && v58 != 871 )
        {
          v59 = ~v55;
          if ( (*(_DWORD *)(v56 + 16) & 0x2000000) == 0 )
          {
            v60 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
            *(_DWORD *)(v60 + 20) &= v59;
          }
          *(_DWORD *)(v56 + 16) &= v59;
          if ( ((*(_DWORD *)(v12 + 4) & 0x100) == 0 || *(_DWORD *)(v12 + 8) == 5) && v70 == 128 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
            {
              v11 = -1073741662;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA3568u);
            }
            else
            {
              v61 = v72;
              v11 = TxfOpenFileProcessing(
                      a1,
                      v12,
                      0,
                      v72,
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                      0,
                      *(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL),
                      a8,
                      0LL);
              if ( (v11 & 0x80000000) == 0 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v12, 0x200000, 0, 0LL, 0LL, 0LL);
                v11 = NtfsOpenNewAttr(a1, (_DWORD)v74, v61, v12, v71, (__int64)v75, 128, 0, a7, 0LL, a8);
              }
            }
          }
          else
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
            {
              v62 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 248LL);
              v63 = *(_WORD *)(v62 + 6);
              if ( v63 > 0x40u || (v63 & 1) != 0 )
                v63 = 0;
              v77 = v62 + 32;
              McTemplateU0ppwwpidd_EtwWriteTransfer(v63 >> 1, &create_c13621, KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA3543u);
            v11 = -1073741790;
          }
        }
        if ( *(_QWORD *)(a8 + 104) )
        {
          if ( (v11 & 0x80000000) == 0 )
          {
            v64 = *(_QWORD *)(a8 + 112);
            if ( v64 )
              NtfsUpdateFileTimestampsForChange(v12, v64, 0x400000LL);
          }
          goto LABEL_144;
        }
        return v11;
      }
      v10 = v70;
    }
    if ( ((v18 - 1) & 0xFFFFFFFD) == 0 )
    {
      v54 = NtfsOpenExistingAttr((PVOID)a1, (__int64)v9, v10, a7, 0, a8);
      v11 = v54;
      if ( v54 != 259 && v54 != 871 && *(_QWORD *)(a8 + 104) )
        *(_DWORD *)(a1 + 4) &= ~4u;
      return v11;
    }
    if ( (v18 & 0xFFFFFFFA) != 0 || v18 == 1 )
    {
      v11 = -1073741771;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xA34DCu);
      return v11;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
    {
      v11 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA34D3u);
      return v11;
    }
    v47 = NtfsOverwriteAttr((PVOID)a1, v71, (__int64)v9, v10, a7, a8);
    v11 = v47;
    v69 = v47;
    if ( v47 != 259 && v47 != 871 && *(_QWORD *)(a8 + 104) )
    {
      if ( v47 >= 0 )
      {
        v48 = *(_QWORD *)(a8 + 112);
        v49 = *(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL);
        if ( !v48 || (*(_BYTE *)(v48 + 4) & 0x70) == 0x70 )
        {
          NtfsUpdateFileTimestampsFromNonpagedFcb(v12, 0LL);
          *(_DWORD *)(v49 + 80) |= 0x1000u;
        }
        else
        {
          v50 = MEMORY[0xFFFFF78000000014];
          v76[0] = MEMORY[0xFFFFF78000000014];
          v51 = *(_WORD *)(*(_QWORD *)(v12 + 104) + 4LL);
          NtfsUpdateFileTimestampsFromNonpagedFcb(v12, v76);
          if ( (*(_DWORD *)(v52 + 4) & 0x10) == 0 && (v51 & 2) == 0 )
            *(_QWORD *)(v12 + 136) = v50;
          if ( (*(_DWORD *)(v52 + 4) & 0x20) == 0 && (v51 & 4) == 0 )
            *(_QWORD *)(v12 + 144) = v50;
          v53 = *(_DWORD *)(v52 + 4);
          if ( (v53 & 0x40) == 0
            && (v51 & 1) == 0
            && ((dword_1C00A85C4 & 1) == 0
             || (v53 & 0x30) != 0x30
             || (v51 & 6) != 0
             || (*(_DWORD *)(v12 + 4) & 0x10) != 0) )
          {
            *(_QWORD *)(v12 + 192) = v50;
          }
          v11 = v69;
          *(_DWORD *)(v49 + 80) |= 0x1000u;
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
