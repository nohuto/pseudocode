/*
 * XREFs of NtfsOpenAttributeInExistingFile @ 0x1C00D9420
 * Callers:
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C014DFAC (NtfsOpenFcbById.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C0037B04 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x1C00498A8 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x1C00499B0 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentCommittedVersion @ 0x1C005F5D8 (TxfCurrentCommittedVersion.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsGetReparsePointValue @ 0x1C00D2C5C (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D37E4 (TxfUseCurrentFileInfo.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00D4C90 (NtfsUpdateScbFromMemory.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00D9344 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00DA4A0 (NtfsOpenExistingAttr.c)
 *     NtfsCheckExistingFile @ 0x1C00DA820 (NtfsCheckExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C00E6918 (NtfsOpenNewAttr.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C010D6D4 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0149870 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfDereferenceTxfVscb @ 0x1C0173380 (TxfDereferenceTxfVscb.c)
 *     TxfDereferenceTxfScb @ 0x1C0175D18 (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C017F3C4 (TxfCreateTxfScb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 *     TxfGetTransFileInfo @ 0x1C026C1B8 (TxfGetTransFileInfo.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C026E0AC (TxfReferenceTransactionForIsolation.c)
 */

__int64 __fastcall NtfsOpenAttributeInExistingFile(
        __int64 a1,
        _IRP *a2,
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
  __int64 v12; // rsi
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // rbx
  __int64 v16; // r11
  unsigned int v17; // r8d
  unsigned __int16 v18; // ax
  int v19; // r12d
  __int64 v20; // r9
  int v21; // eax
  _BYTE *v22; // rbx
  __int16 v23; // dx
  __int16 v24; // ax
  __int16 v25; // cx
  __int64 result; // rax
  PWCH Buffer; // rcx
  char v28; // bl
  unsigned __int16 v29; // cx
  __int64 v30; // r9
  unsigned __int16 v31; // cx
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // r10
  __int64 v35; // rcx
  unsigned __int8 v36; // al
  int v37; // r15d
  wchar_t *v38; // rcx
  __int64 v39; // rcx
  _BYTE *TxfScb; // rax
  __int64 v41; // rdx
  __int64 v42; // r15
  __int64 v43; // rcx
  __int64 v44; // rax
  void *v45; // r13
  int v46; // eax
  unsigned int v47; // eax
  int v48; // r15d
  __int64 v49; // r13
  __int64 v50; // rdx
  int v51; // eax
  int v52; // eax
  int v53; // r15d
  __int64 v54; // rax
  int v55; // r15d
  unsigned __int16 v56; // cx
  __int64 v57; // rdx
  __int16 v58[4]; // [rsp+20h] [rbp-1F8h]
  __int64 v59; // [rsp+30h] [rbp-1E8h]
  void *v60; // [rsp+40h] [rbp-1D8h]
  void *v61; // [rsp+40h] [rbp-1D8h]
  unsigned int v62; // [rsp+58h] [rbp-1C0h]
  char v63; // [rsp+71h] [rbp-1A7h]
  int v64; // [rsp+74h] [rbp-1A4h] BYREF
  unsigned int v65; // [rsp+78h] [rbp-1A0h]
  int v66; // [rsp+7Ch] [rbp-19Ch]
  PCUNICODE_STRING v67; // [rsp+80h] [rbp-198h]
  __int64 v68; // [rsp+88h] [rbp-190h]
  _BYTE *v69; // [rsp+90h] [rbp-188h]
  PIRP Irp; // [rsp+98h] [rbp-180h]
  __int64 v71; // [rsp+A0h] [rbp-178h]
  __int128 v72; // [rsp+B0h] [rbp-168h]
  __int128 v73; // [rsp+C0h] [rbp-158h] BYREF
  __int128 v74; // [rsp+D0h] [rbp-148h]
  __int128 v75; // [rsp+E0h] [rbp-138h]
  __int128 v76; // [rsp+F0h] [rbp-128h]
  __int128 v77; // [rsp+100h] [rbp-118h]
  __int64 v78; // [rsp+110h] [rbp-108h]
  char v79[8]; // [rsp+120h] [rbp-F8h] BYREF
  const UNICODE_STRING *v80; // [rsp+128h] [rbp-F0h]
  __int64 v81; // [rsp+130h] [rbp-E8h]
  __int64 v82; // [rsp+138h] [rbp-E0h]
  _OWORD v83[5]; // [rsp+140h] [rbp-D8h] BYREF
  __int64 v84; // [rsp+190h] [rbp-88h]
  __int128 v85; // [rsp+1A0h] [rbp-78h]
  __int128 v86; // [rsp+1B0h] [rbp-68h] BYREF
  __int128 v87; // [rsp+1C0h] [rbp-58h]
  __int64 v88; // [rsp+1D0h] [rbp-48h]

  v66 = a4;
  v68 = a3;
  Irp = a2;
  v9 = a5;
  v67 = a5;
  v80 = a5;
  v10 = a6;
  v65 = a6;
  v81 = a8;
  v11 = 0;
  v12 = *(_QWORD *)(a8 + 96);
  v82 = v12;
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v83, 0, sizeof(v83));
    v84 = 0LL;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v12, 0LL, 0LL, 0, 0LL, 0, (__int64)v83) )
    {
      v13 = *(unsigned __int16 *)(*(_QWORD *)&v83[0] + 20LL);
      v14 = *(unsigned __int16 *)(v13 + *(_QWORD *)&v83[0] + 2);
      if ( (_WORD)v14 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v15 = *(_QWORD *)(v12 + 96);
          v16 = *(_QWORD *)(v15 + 248);
          v17 = *(unsigned __int16 *)(v16 + 6);
          if ( v17 > 0x40 || (v17 & 1) != 0 )
          {
            v18 = 0;
            v64 = 0;
            LOWORD(v17) = 0;
          }
          else
          {
            v18 = *(_WORD *)(v16 + 6);
            v64 = v18;
          }
          *(_QWORD *)&v72 = v18;
          *((_QWORD *)&v72 + 1) = v16 + 32;
          v85 = v72;
          v62 = *(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL);
          LODWORD(v59) = (unsigned __int16)v17 >> 1;
          *(_DWORD *)v58 = *(unsigned __int16 *)(v15 + 7936) >> 1;
          McTemplateU0ppwwpiddd_EtwWriteTransfer(
            v62,
            &create_c12910,
            KeGetCurrentThread(),
            v15,
            *(_QWORD *)v58,
            *(_QWORD *)(v15 + 7944),
            v59,
            v16 + 32,
            v12,
            *(_QWORD *)(v12 + 8),
            v14,
            v62,
            a7);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA327Eu);
        v11 = -1073741790;
      }
    }
    NtfsCleanupAttributeContext(v13, v83);
    if ( v11 )
      return v11;
    v10 = v65;
  }
  v19 = *(unsigned __int8 *)(*(_QWORD *)(a8 + 176) + 19LL);
  v20 = *(_QWORD *)(a8 + 184);
  v64 = 0;
  if ( !*(_QWORD *)(v12 + 320) || TxfUseCurrentFileInfo(a1, v12, 1, v20) )
  {
    v21 = *(_DWORD *)(v12 + 176);
  }
  else
  {
    TxfGetTransFileInfo(v12, &v64, v79);
    LOWORD(v21) = v64;
  }
  v22 = 0LL;
  if ( (v21 & 0x400) == 0 )
    goto LABEL_32;
  v23 = 0;
  if ( a5->Length != 8 || v10 != 160 || *(_QWORD *)a5->Buffer != 0x30003300490024LL )
  {
    v24 = *(_WORD *)(a8 + 66);
    v25 = *(_WORD *)(a8 + 64);
    v23 = v24 + v25;
    if ( v24 )
    {
      v23 += 4;
    }
    else if ( v25 )
    {
      v23 += 2;
    }
  }
  result = NtfsGetReparsePointValue(a1, a8, (__int64)Irp, v12, v23, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_32:
    if ( v10 == 160 )
    {
      if ( (wchar_t *)a5->Buffer != L"$I30" || (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
      {
        LODWORD(v60) = 0;
        v28 = NtfsLookupInFileRecord(a1, v12, v67, 0LL, *(_BYTE *)(a8 + 156) & 0x20, 0LL, (size_t)v60, (__int64)&v73);
        if ( v28 )
        {
          if ( v67->Length )
          {
            Buffer = v67->Buffer;
            if ( Buffer != (PWCH)L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
              memmove(Buffer, (const void *)(v73 + *(unsigned __int16 *)(v73 + 10)), v67->Length);
          }
        }
        NtfsCleanupAttributeContext(Buffer, &v73);
        if ( !v28 )
        {
          if ( v19 != 1 && v19 != 4 )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
            {
              v29 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 96) + 248LL) + 6LL);
              if ( v29 > 0x40u || (v29 & 1) != 0 )
                v29 = 0;
              McTemplateU0ppwwpidd_EtwWriteTransfer(v29 >> 1, &create_c13090, KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA3331u);
            return 3221225506LL;
          }
          v11 = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA331Eu);
          return v11;
        }
        v9 = v67;
      }
      if ( ((v19 - 1) & 0xFFFFFFFD) != 0 )
      {
        v30 = *(_QWORD *)(v12 + 96);
        if ( v68 == *(_QWORD *)(v30 + 240) )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
          {
            v31 = *(_WORD *)(*(_QWORD *)(v30 + 248) + 6LL);
            if ( v31 > 0x40u || (v31 & 1) != 0 )
              v31 = 0;
            McTemplateU0ppwwpid_EtwWriteTransfer(v31 >> 1, &create_c13118, KeGetCurrentThread());
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA334Bu);
          return (unsigned int)-1073741790;
        }
        else
        {
          v11 = -1073741771;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xA334Fu);
        }
      }
      else
      {
        v32 = *(_QWORD *)(v12 + 320);
        v67 = (PCUNICODE_STRING)v32;
        if ( v32 && (*(_DWORD *)(v12 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 420) & 0x80000) == 0 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v32 + 136), 1u);
          v33 = *(_QWORD *)(v32 + 24);
          if ( v33 && *(_QWORD *)(v33 + 232) != *(_QWORD *)(a8 + 184) )
            TxfReferenceTransactionForIsolation(a1);
          ExReleaseResourceLite(*(PERESOURCE *)(v32 + 136));
        }
        v11 = NtfsOpenExistingAttr((PVOID)a1, (__int64)v9, 160, a7, 1, a8);
        if ( (v11 & 0x80000000) == 0
          && *(_QWORD *)(a8 + 136)
          && (*(_DWORD *)(v12 + 176) & 0x4000) != 0
          && !*(_DWORD *)(*(_QWORD *)(a8 + 104) + 720LL) )
        {
          v73 = 0LL;
          v74 = 0LL;
          v75 = 0LL;
          v76 = 0LL;
          v77 = 0LL;
          v78 = 0LL;
          LODWORD(v61) = 0;
          if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v12, v9, 0LL, 0, 0LL, (size_t)v61, (__int64)&v73) )
          {
            NtfsUpdateIndexScbFromAttribute(a1);
          }
          else
          {
            v34 = *(_QWORD *)(a8 + 104);
            NtfsAttachCorruption_IndexAttribute(
              a1,
              *(_QWORD *)(v34 + 176) + 8,
              668600,
              0,
              *(_QWORD *)(v34 + 176) + 8LL,
              *(_QWORD *)(v34 + 176),
              *(_DWORD *)(v34 + 248),
              *(_WORD *)(v34 + 256) >> 1,
              *(void **)(v34 + 264));
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xBD000A33B8LL);
            v11 = -1073741566;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0xA33BAu);
          }
          NtfsCleanupAttributeContext(v35, &v73);
        }
      }
      return v11;
    }
    if ( a5->Length
      || v10 != 128
      || (*(_DWORD *)(v12 + 4) & 0x100) != 0
      || TxfIsolatedOpenOfLockedFile(a1, a8, 128, v12) )
    {
      v69 = 0LL;
      v63 = 0;
      LODWORD(v60) = 0;
      v36 = NtfsLookupInFileRecord(a1, v12, a5, 0LL, *(_BYTE *)(a8 + 156) & 0x20, 0LL, (size_t)v60, (__int64)&v73);
      v37 = v36;
      v64 = v36;
      if ( v36 && a5->Length )
      {
        v38 = (wchar_t *)a5->Buffer;
        if ( v38 != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
          memmove(v38, (const void *)(v73 + *(unsigned __int16 *)(v73 + 10)), a5->Length);
        v37 = v64;
      }
      if ( TxfIsolatedOpenOfLockedFile(a1, a8, v65, v12) )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 320) + 136LL), 1u);
        v63 = 1;
        if ( !(_BYTE)v37 )
          goto LABEL_103;
        TxfScb = (_BYTE *)TxfCreateTxfScb(*(_QWORD *)(v12 + 96), *(_QWORD *)(v12 + 320), v65, a5, 1, 0);
        v22 = TxfScb;
        v69 = TxfScb;
        if ( TxfScb )
        {
          v37 = (unsigned __int8)v37;
          if ( (TxfScb[24] & 0x11) != 0 )
            v37 = 0;
          TxfDereferenceTxfScb(TxfScb);
          v22 = 0LL;
          v69 = 0LL;
        }
        if ( !(_BYTE)v37 )
        {
LABEL_103:
          v22 = (_BYTE *)TxfCreateTxfScb(*(_QWORD *)(v12 + 96), *(_QWORD *)(v12 + 320), v65, a5, 1, 1);
          v69 = v22;
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 320) + 136LL));
          v63 = 0;
          if ( v22 )
          {
            *(_QWORD *)(a8 + 104) = NtfsCreateScb(a1, v12, v65, (int)v22 + 8, 0, (__int64)v22, 0LL);
            LOBYTE(v37) = 1;
            v64 = v37;
            TxfDereferenceTxfScb(v22);
            v39 = 0LL;
            v22 = 0LL;
            v69 = 0LL;
            v41 = *(_QWORD *)(a8 + 104);
            if ( (*(_DWORD *)(v41 + 192) & 0x20) == 0 )
            {
              v86 = 0LL;
              v87 = 0LL;
              v88 = 0LL;
              v42 = 0LL;
              v71 = 0LL;
              v43 = *(_QWORD *)(v41 + 512);
              if ( (*(_DWORD *)(v43 + 24) & 6) != 0 )
              {
                v44 = TxfCurrentCommittedVersion(v43, 0, 1);
                v45 = (void *)v44;
                v71 = v44;
                if ( v44 )
                  v42 = *(_QWORD *)(v44 + 112);
                if ( v42 )
                {
                  v86 = *(_OWORD *)(v42 + 24);
                  *(_QWORD *)&v87 = *(_QWORD *)(v42 + 40);
                  *((_QWORD *)&v87 + 1) = *(_QWORD *)(v42 + 456);
                  LOBYTE(v88) = *(_BYTE *)(v42 + 446);
                  BYTE1(v88) = (*(_DWORD *)(v42 + 192) & 8) != 0;
                  WORD1(v88) = *(_WORD *)(v42 + 444);
                }
                NtfsUpdateScbFromMemory(a1, *(_QWORD *)(a8 + 104), (__int64 *)&v86);
                v39 = 0LL;
                *(_DWORD *)(*(_QWORD *)(a8 + 104) + 248LL) = 0;
                *(_DWORD *)(*(_QWORD *)(a8 + 104) + 496LL) |= 0x200000u;
                if ( v45 )
                  TxfDereferenceTxfVscb(v45);
                v9 = v67;
              }
              else
              {
                NtfsUpdateScbFromAttribute(a1, v41, 0LL);
              }
              LOBYTE(v37) = v64;
            }
          }
        }
      }
      NtfsCleanupAttributeContext(v39, &v73);
      if ( v22 )
        TxfDereferenceTxfScb(v22);
      if ( v63 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 320) + 136LL));
      if ( !(_BYTE)v37 )
      {
        if ( v19 == 1 || v19 == 4 )
        {
          v11 = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA3585u);
          return v11;
        }
        v48 = 0;
        v49 = *(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v49 + 8) + 20LL) & 2) == 0 )
        {
          v48 = ~(unsigned __int8)*(_DWORD *)(v49 + 16) & 2;
          *(_DWORD *)(v49 + 16) |= 2u;
          v50 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
          if ( (*(_DWORD *)(v50 + 12) & 4) != 0 )
            *(_DWORD *)(v50 + 20) |= v48;
        }
        v51 = NtfsCheckExistingFile(a1, a8, v68, 0, a7, 2);
        v11 = v51;
        if ( v51 >= 0 && v51 != 871 )
        {
          v52 = *(_DWORD *)(v49 + 16);
          v53 = ~v48;
          if ( (v52 & 0x2000000) == 0 )
          {
            v54 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
            *(_DWORD *)(v54 + 20) &= v53;
            v52 = *(_DWORD *)(v49 + 16);
          }
          *(_DWORD *)(v49 + 16) = v52 & v53;
          if ( ((*(_DWORD *)(v12 + 4) & 0x100) == 0 || *(_DWORD *)(v12 + 8) == 5) && v65 == 128 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
            {
              v11 = -1073741662;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA3606u);
            }
            else
            {
              v55 = v68;
              v11 = TxfOpenFileProcessing(
                      a1,
                      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                      0,
                      *(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL),
                      a8,
                      0LL);
              if ( (v11 & 0x80000000) == 0 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v12, 0LL, 0LL, 0LL);
                v11 = NtfsOpenNewAttr(a1, (_DWORD)Irp, v55, v12, v66, (__int64)v67, 128, 0, a7, 0LL, a8);
              }
            }
          }
          else
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
            {
              v56 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 96) + 248LL) + 6LL);
              if ( v56 > 0x40u || (v56 & 1) != 0 )
                v56 = 0;
              McTemplateU0ppwwpidd_EtwWriteTransfer(v56 >> 1, &create_c13779, KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA35E1u);
            v11 = -1073741790;
          }
        }
        if ( *(_QWORD *)(a8 + 104) )
        {
          if ( (v11 & 0x80000000) == 0 )
          {
            v57 = *(_QWORD *)(a8 + 112);
            if ( v57 )
              NtfsUpdateFileTimestampsForChange(v12, v57, 0x400000);
          }
          goto LABEL_130;
        }
        return v11;
      }
      v10 = v65;
    }
    if ( ((v19 - 1) & 0xFFFFFFFD) == 0 )
    {
      v47 = NtfsOpenExistingAttr((PVOID)a1, (__int64)v9, v10, a7, 0, a8);
      v11 = v47;
      if ( v47 != 259 && v47 != 871 && *(_QWORD *)(a8 + 104) )
        *(_DWORD *)(a1 + 4) &= ~4u;
      return v11;
    }
    if ( (v19 & 0xFFFFFFFA) != 0 || v19 == 1 )
    {
      v11 = -1073741771;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xA357Au);
      return v11;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
    {
      v11 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA3571u);
      return v11;
    }
    v46 = NtfsOverwriteAttr(a1, Irp, v66, (__int64)v9, v10, a7, a8);
    v11 = v46;
    if ( v46 != 259 && v46 != 871 && *(_QWORD *)(a8 + 104) )
    {
      if ( v46 >= 0 )
        NtfsUpdateFileTimestampsForModification(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL), v12, *(_QWORD *)(a8 + 112));
LABEL_130:
      *(_DWORD *)(a1 + 4) |= 4u;
      return v11;
    }
    return v11;
  }
  return result;
}
