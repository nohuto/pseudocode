/*
 * XREFs of NtfsSetEncryption
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ClearFlagInterlocked
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateScb
 *     NtfsDecodeFileObject
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteEncryptionContext
 *     NtfsDeleteEncryptionContextOnError
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptStream
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextChildScb
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMapUserBuffer
 *     NtfsPinMappedData
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsReportDirNotify
 *     NtfsRestartChangeValue
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryFailedEncryption
 *     NtfsTelemetryGuard
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateLcbDuplicateInfo
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsUserDataAccessExceptionFilter
 *     NtfsWriteLog
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsSetEncryption(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *v4; // rsi
  int v5; // ebx
  __int64 v6; // r13
  unsigned int v7; // r8d
  __int64 v8; // rdi
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rcx
  bool *v13; // r12
  SIZE_T v14; // rbx
  __int64 v15; // rcx
  unsigned int *v16; // rsi
  unsigned int v17; // esi
  _DWORD *FsContext; // rcx
  int v19; // eax
  __int64 v20; // r12
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  signed int v27; // edi
  unsigned int v28; // r8d
  unsigned int v29; // eax
  unsigned int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r9
  __int64 v33; // rdx
  int v34; // eax
  _DWORD *v35; // rbx
  char v36; // al
  int v37; // eax
  __int64 v38; // r14
  volatile void *v39; // r14
  volatile signed __int64 *v40; // rbx
  volatile signed __int64 *v41; // rax
  PVOID *v42; // rbx
  unsigned int *v43; // rdi
  __int16 v44; // ax
  __int64 v45; // rbx
  int v46; // edi
  __int64 v47; // rcx
  __int64 v48; // r8
  _QWORD *NextChildScb; // rax
  char v50; // al
  __int64 v51; // r9
  int v52; // eax
  char v53; // al
  char v54; // r14
  _DWORD *v55; // rax
  int v56; // edx
  _WORD *v57; // rax
  __int16 *v58; // rdi
  __int64 v59; // r14
  int v60; // r8d
  int v61; // r8d
  int v62; // edi
  char v63; // bl
  __int64 v64; // rdx
  unsigned int v65; // eax
  __int64 v66; // rcx
  __int16 *Scb; // rbx
  int v68; // ecx
  __int16 v69; // di
  const UNICODE_STRING *v70; // rsi
  unsigned int v71; // r8d
  __int64 v72; // rdx
  char v73; // al
  _DWORD *v74; // rax
  int v75; // r8d
  unsigned int i; // eax
  __int64 v77; // rcx
  char v78; // al
  __int64 v79; // r9
  __int64 v80; // r8
  int v81; // edi
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rcx
  char v85; // al
  char v86; // dl
  int v87; // eax
  __int64 v88; // rbx
  __int64 v89; // rcx
  char v90; // al
  __int64 v91; // rcx
  _DWORD *v92; // rax
  int v93; // r9d
  _WORD *v94; // rax
  __int16 *v95; // rdi
  int v96; // edx
  int v97; // edx
  unsigned int v98; // esi
  unsigned int v99; // esi
  unsigned int v100; // esi
  volatile signed __int64 *v101; // rbx
  __int64 v102; // rbx
  __int64 v103; // r9
  volatile void *v104; // rdi
  unsigned int v105; // esi
  __int64 v106; // rax
  unsigned int v107; // ebx
  unsigned int v108; // ebx
  unsigned int v109; // ebx
  char v110[8]; // [rsp+120h] [rbp-310h]
  char v111[8]; // [rsp+120h] [rbp-310h]
  char v112[8]; // [rsp+120h] [rbp-310h]
  __int64 v113; // [rsp+148h] [rbp-2E8h]
  char v114; // [rsp+1C8h] [rbp-268h] BYREF
  char v115; // [rsp+1C9h] [rbp-267h]
  char v116; // [rsp+1CAh] [rbp-266h]
  char v117; // [rsp+1CBh] [rbp-265h]
  char j; // [rsp+1CCh] [rbp-264h]
  char v119; // [rsp+1CDh] [rbp-263h]
  char v120; // [rsp+1CEh] [rbp-262h]
  char v121; // [rsp+1CFh] [rbp-261h]
  char v122; // [rsp+1D0h] [rbp-260h]
  char v123[3]; // [rsp+1D1h] [rbp-25Fh] BYREF
  unsigned int v124; // [rsp+1D4h] [rbp-25Ch]
  volatile signed __int64 *v125; // [rsp+1D8h] [rbp-258h]
  __int64 v126; // [rsp+1E0h] [rbp-250h] BYREF
  signed int v127; // [rsp+1E8h] [rbp-248h]
  __int64 v128; // [rsp+1F0h] [rbp-240h] BYREF
  char v129; // [rsp+1F8h] [rbp-238h]
  char v130; // [rsp+1F9h] [rbp-237h]
  int v131[2]; // [rsp+200h] [rbp-230h] BYREF
  char v132; // [rsp+208h] [rbp-228h]
  char v133; // [rsp+209h] [rbp-227h]
  char v134; // [rsp+20Ah] [rbp-226h]
  char v135; // [rsp+20Bh] [rbp-225h]
  int v136; // [rsp+20Ch] [rbp-224h]
  char v137; // [rsp+210h] [rbp-220h] BYREF
  char v138; // [rsp+211h] [rbp-21Fh]
  char v139; // [rsp+212h] [rbp-21Eh]
  char v140; // [rsp+213h] [rbp-21Dh]
  int v141; // [rsp+218h] [rbp-218h]
  __int64 v142; // [rsp+220h] [rbp-210h] BYREF
  unsigned int Length; // [rsp+228h] [rbp-208h]
  int Length_4; // [rsp+22Ch] [rbp-204h]
  __int64 v145; // [rsp+230h] [rbp-200h]
  unsigned int v146; // [rsp+23Ch] [rbp-1F4h]
  int v147; // [rsp+240h] [rbp-1F0h]
  __int64 v148; // [rsp+248h] [rbp-1E8h] BYREF
  __int64 (__fastcall *v149)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // [rsp+250h] [rbp-1E0h] BYREF
  unsigned int v150; // [rsp+258h] [rbp-1D8h]
  unsigned int v151; // [rsp+25Ch] [rbp-1D4h]
  unsigned int v152; // [rsp+260h] [rbp-1D0h]
  unsigned int v153; // [rsp+264h] [rbp-1CCh]
  unsigned int v154; // [rsp+268h] [rbp-1C8h]
  __int64 v155; // [rsp+270h] [rbp-1C0h]
  __int16 *v156; // [rsp+278h] [rbp-1B8h] BYREF
  volatile void *Address; // [rsp+280h] [rbp-1B0h]
  _QWORD *v158; // [rsp+288h] [rbp-1A8h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+290h] [rbp-1A0h]
  int v160[24]; // [rsp+298h] [rbp-198h] BYREF
  int v161; // [rsp+2F8h] [rbp-138h] BYREF
  PVOID *v162; // [rsp+300h] [rbp-130h]
  unsigned int *v163; // [rsp+308h] [rbp-128h]
  _DWORD *v164; // [rsp+310h] [rbp-120h]
  _IRP *v165; // [rsp+318h] [rbp-118h]
  __int64 (__fastcall *v166)(volatile void *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, ULONG, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, PVOID *); // [rsp+320h] [rbp-110h]
  __int64 v167; // [rsp+328h] [rbp-108h]
  volatile void *v168; // [rsp+330h] [rbp-100h]
  bool *v169; // [rsp+338h] [rbp-F8h]
  unsigned int *v170[12]; // [rsp+348h] [rbp-E8h] BYREF
  __m128i v171[5]; // [rsp+3A8h] [rbp-88h] BYREF

  v165 = a2;
  v145 = a1;
  v127 = 0;
  v128 = 0LL;
  *(_QWORD *)v131 = 0LL;
  v126 = 0LL;
  v142 = 0LL;
  v156 = 0LL;
  v158 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = CurrentStackLocation;
  v121 = 0;
  v141 = 0;
  v124 = 0;
  memset(v160, 0, 0x58uLL);
  v116 = 0;
  memset(v171, 0, 0x48uLL);
  v117 = 0;
  v115 = 0;
  v122 = 0;
  v120 = 0;
  v129 = 0;
  v130 = 0;
  v123[0] = 0;
  v114 = 0;
  v135 = 0;
  v148 = -1LL;
  v136 = 0;
  v132 = 0;
  v137 = 0;
  v133 = 0;
  v119 = 0;
  v134 = 0;
  v138 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v5 = NtfsDecodeFileObject(a1, (__int64)v4->FileObject, (__int64)&v128, v131, (__int64)&v126, (__int64)&v142, 1);
  Length_4 = v5;
  v6 = v126;
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x4000000) != 0 )
  {
    McTemplateU0ppp_EtwWriteTransfer((__int64)v4->FileObject, &fsctrl_c14889, a1, v126, v4->FileObject);
  }
  if ( (unsigned int)(v5 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123A38u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v7 = 1194553;
LABEL_52:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
    return 3221225485LL;
  }
  v8 = v128;
  v125 = (volatile signed __int64 *)v128;
  if ( (*(_DWORD *)(v128 + 24) & 0x40000) == 0 )
  {
    if ( (*(_DWORD *)(v128 + 4) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x123A4Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 1194573;
      goto LABEL_469;
    }
    if ( v142 && (*(_DWORD *)(v142 + 4) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123A58u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v7 = 1194585;
      goto LABEL_52;
    }
    if ( *(_WORD *)(v6 + 256) == 20 )
    {
      v11 = *(_QWORD *)(v6 + 264);
      if ( *(_QWORD *)v11 == 0x73006600450024LL
        && *(_QWORD *)(v11 + 8) == 0x6B006300610042LL
        && *(_DWORD *)(v11 + 16) == 7340149 )
      {
        NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
        return 0LL;
      }
    }
    Address = v4->Parameters.CreatePipe.Parameters;
    v168 = Address;
    Length = v4->Parameters.Create.Options;
    v152 = Length;
    v13 = (bool *)NtfsMapUserBuffer((__int64)a2, 16);
    v169 = v13;
    v14 = v4->Parameters.Read.Length;
    if ( Length < 8 || (v15 = 1LL, v13) && !(_DWORD)v14 )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x123A7Du);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 1194622;
      goto LABEL_469;
    }
    v16 = (unsigned int *)Address;
    if ( a2->RequestorMode )
    {
      ProbeForRead(Address, Length, 1u);
      if ( v13 )
      {
        ProbeForWrite(v13, v14, 1u);
      }
    }
    v17 = *v16;
    v146 = v17;
    v124 = v17;
    a2->IoStatus.Information = 0LL;
    if ( v13 )
    {
      *v13 = 0;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x4000000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v15, &fsctrl_c15004, a1, v17);
    }
    if ( v17 > 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123AA9u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v7 = 1194666;
      goto LABEL_52;
    }
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v142 + 100);
    if ( v17 == 3 && *(_BYTE *)(v6 + 444) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123AC4u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v7 = 1194693;
      goto LABEL_52;
    }
    if ( *(_BYTE *)(v8 + 778) < 2u )
    {
      v9 = -1073741156;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000029C, 0x123ACEu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 1194703;
      goto LABEL_469;
    }
    if ( (*(_DWORD *)(v6 + 496) & 0x400000) != 0 )
    {
      v9 = -1073740617;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004B7, 0x123AD8u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073740617, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 1194713;
      goto LABEL_469;
    }
    FsContext = CurrentStackLocation->FileObject->FsContext;
    if ( FsContext && (*((_BYTE *)FsContext + 7) & 0xF0u) >= 0x40 )
    {
      v19 = FsContext[26];
    }
    else
    {
      v19 = 0;
    }
    if ( v19 )
    {
      v9 = -1073740601;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004C7, 0x123AE3u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073740601, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 1194724;
      goto LABEL_469;
    }
    v20 = *(_QWORD *)v131;
    v21 = *(_QWORD *)(*(_QWORD *)v131 + 328LL);
    if ( v21 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v21 + 136), 1u);
      v130 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v20 + 328) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v142) )
      {
        v27 = -1072103362;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_87:
          v127 = v27;
          goto LABEL_404;
        }
        v28 = 1194799;
LABEL_86:
        NtfsStatusTraceAndDebugInternal(0LL, v27, v28);
        goto LABEL_87;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
      v130 = 0;
    }
    v121 = NtfsAcquireSharedVcb(a1, v8, 1);
    if ( *(_QWORD *)(v20 + 112) )
    {
      if ( NtfsAcquirePagingResourceExclusive(a1, v20, 1u) )
      {
        v24 = 0;
        v153 = 0;
        while ( v24 < 2 )
        {
          v25 = v24;
          v26 = *(_QWORD *)(a1 + 8LL * v24 + 40);
          if ( !v26 || v26 == v20 )
          {
            goto LABEL_102;
          }
          v153 = ++v24;
        }
      }
    }
    else
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 4);
      if ( !*(_QWORD *)(v20 + 112) )
      {
        goto LABEL_104;
      }
      if ( NtfsAcquirePagingResourceExclusive(a1, v20, 0) )
      {
        v29 = 0;
        v150 = 0;
        while ( v29 < 2 )
        {
          v22 = *(_QWORD *)(a1 + 8LL * v29 + 40);
          if ( !v22 || v22 == v20 )
          {
            *(_QWORD *)(a1 + 8LL * v29 + 40) = v20;
            break;
          }
          v150 = ++v29;
        }
LABEL_104:
        v32 = 1LL;
        if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
        {
          v27 = -1073741202;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_87;
          }
          v28 = 1194849;
          goto LABEL_86;
        }
        if ( (dword_1C00A81B8 & 0x80u) == 0 )
        {
          v27 = -1073740618;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_87;
          }
          v28 = 1194860;
          goto LABEL_86;
        }
        v33 = 3LL;
        if ( *(_DWORD *)(v6 + 500) == 3 && *(_DWORD *)(v6 + 248) == 128 )
        {
          v27 = -1073740637;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_87;
          }
          v28 = 1194870;
          goto LABEL_86;
        }
        if ( *(_DWORD *)(v6 + 248) == 160 )
        {
          v34 = *(_DWORD *)(v6 + 720);
          v6 = v126;
          if ( v34 )
          {
            v8 = v128;
            v125 = (volatile signed __int64 *)v128;
            v20 = *(_QWORD *)v131;
            v17 = v124;
            v146 = v124;
            goto LABEL_121;
          }
          NtfsUpdateIndexScbFromAttribute((_LIST_ENTRY *)a1, v126, 0LL, 0);
          v8 = v128;
          v125 = (volatile signed __int64 *)v128;
          v20 = *(_QWORD *)v131;
          v17 = v124;
          v146 = v124;
        }
        else
        {
          if ( (*(_DWORD *)(v6 + 192) & 0x20) != 0 )
          {
            goto LABEL_121;
          }
          NtfsUpdateScbFromAttribute(a1, v6, 0LL);
        }
        v32 = 1LL;
        v33 = 3LL;
LABEL_121:
        v35 = (_DWORD *)(v20 + 176);
        v164 = (_DWORD *)(v20 + 176);
        if ( (*(_DWORD *)(v20 + 176) & 0x4000) != 0 )
        {
          v141 = 2;
          v36 = v129;
          if ( (*(_DWORD *)(v20 + 4) & 0x2000) != 0 )
          {
            v36 = 1;
          }
          v129 = v36;
          v37 = 2;
          if ( (*(_WORD *)(v6 + 444) & 0x4000) != 0 )
          {
            v37 = 3;
          }
          v141 = v37;
        }
        v22 = *(_QWORD *)(v142 + 72);
        v149 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v22;
        if ( v17 - 1 <= 1 || v17 == 3 && Length_4 == 3 )
        {
          NtfsPrepareForUpdateDuplicate(a1, v20, (__int64 *)&v149, (__int64 *)&v156, 1, 0);
          v32 = 1LL;
        }
        v162 = (PVOID *)(v6 + 488);
        v167 = *(_QWORD *)(v6 + 488);
        v166 = (__int64 (__fastcall *)(volatile void *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, ULONG, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, PVOID *))qword_1C00A8238;
        if ( !qword_1C00A8238 || v17 == 4 && *(_QWORD *)(v6 + 616) == -1LL )
        {
          goto LABEL_184;
        }
        v38 = *(_QWORD *)(v8 + 224);
        v163 = (unsigned int *)(v6 + 192);
        v113 = v38;
        v39 = Address;
        v127 = v166(
                 Address,
                 Length,
                 0LL,
                 0LL,
                 v141,
                 *(unsigned __int16 *)(v142 + 104),
                 (*(_DWORD *)(v8 + 4) >> 25) & 1,
                 CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
                 v20,
                 *(_QWORD *)(a1 + 104),
                 a1,
                 v8 - 384,
                 v113,
                 v6,
                 *(_DWORD *)(v6 + 248) == 160,
                 1,
                 *(_QWORD *)(v20 + 208) + 28LL,
                 v6 + 256,
                 0,
                 *(int *)(v6 + 192) < 0,
                 v8 + 24,
                 v123,
                 &v114,
                 v6 + 500,
                 &v137,
                 v162);
        v17 = v146;
        switch ( v146 )
        {
          case 1u:
            v32 = 1LL;
            if ( v114 )
            {
              v119 = 1;
              _InterlockedAdd64(v125 + 1089, 1uLL);
            }
            else
            {
              _InterlockedAdd64(v125 + 1097, 1uLL);
            }
            goto LABEL_157;
          case 2u:
            v32 = 1LL;
            if ( *(_DWORD *)(v6 + 248) == 160 )
            {
              _InterlockedAdd64(v125 + 1087, 1uLL);
            }
            else if ( v114 )
            {
              v119 = 1;
              _InterlockedAdd64(v125 + 1095, 1uLL);
            }
            else
            {
              _InterlockedAdd64(v125 + 1103, 1uLL);
            }
            goto LABEL_157;
          case 3u:
            if ( *(_DWORD *)(v6 + 248) == 160 )
            {
              v40 = v125 + 1083;
              goto LABEL_148;
            }
            if ( !v114 )
            {
              v40 = v125 + 1099;
              goto LABEL_148;
            }
            v32 = 1LL;
            v119 = 1;
            v40 = v125 + 1091;
            break;
          case 4u:
            if ( *(_DWORD *)(v6 + 248) == 160 )
            {
              v40 = v125 + 1085;
LABEL_148:
              v32 = 1LL;
              break;
            }
            if ( !v114 )
            {
              v40 = v125 + 1101;
              goto LABEL_148;
            }
            v32 = 1LL;
            v119 = 1;
            v40 = v125 + 1093;
            break;
          default:
            v41 = v125;
            v32 = 1LL;
            goto LABEL_160;
        }
        _InterlockedAdd64(v40, 1uLL);
LABEL_157:
        v41 = (volatile signed __int64 *)v128;
        v125 = (volatile signed __int64 *)v128;
        v20 = *(_QWORD *)v131;
        v6 = v126;
        v17 = v124;
LABEL_160:
        v22 = 0LL;
        if ( v123[0] )
        {
          v134 = 1;
          _InterlockedAdd64(v41 + 1105, 1uLL);
          v125 = (volatile signed __int64 *)v128;
          v20 = *(_QWORD *)v131;
          v6 = v126;
          v17 = v124;
        }
        v133 = 1;
        if ( v127 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v127, 0LL, 0LL, 0LL);
        }
        v33 = 0LL;
        v42 = v162;
        v43 = v163;
        if ( v167 )
        {
          goto LABEL_528;
        }
        if ( *v162 )
        {
          *v163 &= ~0x1000000u;
        }
        if ( v167 )
        {
LABEL_528:
          if ( !*v42 )
          {
            ClearFlagInterlocked(v43, 0x80000000);
            v33 = 0LL;
          }
        }
        if ( v137 )
        {
          if ( v17 == 3 )
          {
            v44 = *(_WORD *)(v6 + 444);
            if ( (v44 & 0x4000) != 0 && !*v42 )
            {
              *(_WORD *)(v6 + 444) = v44 & 0xBFFF;
            }
          }
          v27 = 0;
          v127 = 0;
          goto LABEL_404;
        }
        if ( v114 && v17 == (_DWORD)v32 && *(_BYTE *)(v6 + 444) )
        {
          if ( *v42 )
          {
            qword_1C00A8298(v39, Length, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 176) + 96LL) + 224LL), v42);
            *v43 &= ~0x80000000;
            if ( *v42 )
            {
              ExFreePoolWithTag(*v42, 0);
              *v42 = 0LL;
            }
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x123CB3u);
          }
          NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 1195187LL);
        }
        if ( v17 != 4 || *v42 )
        {
          if ( v123[0] )
          {
            SetFlagInterlocked(v43, 0x80000000);
          }
        }
        else
        {
          ClearFlagInterlocked(v43, 0x80000000);
        }
        v35 = v164;
LABEL_184:
        v120 = v32;
        if ( v17 != (_DWORD)v32 || (*v35 & 0x4000) != 0 )
        {
          v45 = (__int64)v125;
        }
        else
        {
          *v35 |= 0x4000u;
          *(_DWORD *)(v20 + 184) |= 4u;
          v22 = *(_QWORD *)v131;
          *(_DWORD *)(*(_QWORD *)v131 + 4LL) |= 0x10u;
          *(_DWORD *)(a1 + 16) |= 4u;
          v117 = v32;
          v115 = v32;
          v45 = v128;
          v125 = (volatile signed __int64 *)v128;
          v20 = *(_QWORD *)v131;
          v6 = v126;
          v17 = v124;
        }
        if ( v17 == 3 )
        {
          v46 = 0;
        }
        else if ( v17 != (_DWORD)v32 || (v46 = 0, !v114) )
        {
LABEL_222:
          v54 = 0;
          if ( v117 )
          {
            v55 = NtfsAddStructToRollbackList(a1, 1827, v20, v32);
            v56 = ~(unsigned __int8)v55[11] & 0x20;
            v55[11] |= v56;
            v55[10] |= v56 & *(_DWORD *)(v20 + 176);
            v55[1] |= 0x10u;
            v57 = NtfsAddStructToRollbackList(a1, 1827, v20, 1);
            *((_QWORD *)v57 + 14) = *(_QWORD *)(v20 + 136);
            *((_QWORD *)v57 + 15) = *(_QWORD *)(v20 + 144);
            *((_QWORD *)v57 + 16) = *(_QWORD *)(v20 + 192);
            *((_DWORD *)v57 + 1) |= 0x1000u;
            NtfsUpdateFileTimestampsForChange(v20, v142, 0x400000);
          }
          if ( v115 )
          {
            NtfsUpdateScbFromFileObject((__int64)CurrentStackLocation->FileObject, v6, 1);
            NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v20, 0LL);
            v58 = v156;
            v59 = (__int64)v149;
            if ( !NtfsUpdateDuplicateInfo(a1, v20, (__int64)v149, v156) )
            {
              if ( v58 && (*(_DWORD *)(v142 + 4) & 8) == 0 )
              {
                v60 = *(_DWORD *)(v20 + 184) | *(_DWORD *)(v59 + 180);
                v61 = (v60 & 0x40000000) != 0 ? v60 & 0x1F4 | 8 : v60 & 0x1FC;
                v147 = v61;
                if ( v61 )
                {
                  NtfsReportDirNotify(
                    a1,
                    (__int64)v149,
                    *(_QWORD *)(v20 + 96),
                    (unsigned __int16 *)(v142 + 16),
                    *(unsigned __int16 *)(v142 + 32),
                    0LL,
                    v61,
                    3,
                    *((_QWORD *)v156 + 22),
                    0LL);
                }
              }
              NtfsUpdateLcbDuplicateInfo(v20, (__int64)v149);
              v122 = 1;
            }
            v54 = 0;
            v115 = 0;
          }
          if ( v116 )
          {
            NtfsCleanupAttributeContext(v22, v160);
            v116 = 0;
          }
          if ( v117 )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, v6, 0x40000, 0, 0LL, 0LL, 0LL);
          }
          v62 = 0;
          v136 = 0;
          if ( !v114 )
          {
LABEL_250:
            if ( ((v17 - 1) & 0xFFFFFFFD) != 0 )
            {
LABEL_292:
              if ( v114 && (v62 & 0x6000000) != 0 && v17 - 3 <= 1 && *(__int64 *)(v6 + 616) >= 0 )
              {
                if ( v121 )
                {
                  NtfsReleaseVcb(a1, v45);
                  v121 = 0;
                }
                v27 = NtfsEncryptDecryptOnline(a1, v165, v6, v142, v62);
                v127 = v27;
                if ( v27 < 0 )
                {
LABEL_405:
                  if ( v133 )
                  {
                    if ( v27 >= 0 )
                    {
                      v98 = v17 - 1;
                      if ( v98 )
                      {
                        v99 = v98 - 1;
                        if ( v99 )
                        {
                          v100 = v99 - 1;
                          if ( !v100 )
                          {
                            if ( *(_DWORD *)(v6 + 248) == 160 )
                            {
                              v101 = (volatile signed __int64 *)(v45 + 8672);
                            }
                            else if ( v114 )
                            {
                              v101 = (volatile signed __int64 *)(v45 + 8736);
                            }
                            else
                            {
                              v101 = (volatile signed __int64 *)(v45 + 8800);
                            }
                            goto LABEL_421;
                          }
                          if ( v100 == 1 )
                          {
                            if ( *(_DWORD *)(v6 + 248) == 160 )
                            {
                              v101 = (volatile signed __int64 *)(v45 + 8688);
                            }
                            else if ( v114 )
                            {
                              v101 = (volatile signed __int64 *)(v45 + 8752);
                            }
                            else
                            {
                              v101 = (volatile signed __int64 *)(v45 + 8816);
                            }
LABEL_421:
                            _InterlockedAdd64(v101, 1uLL);
                            v102 = v128;
                            v20 = *(_QWORD *)v131;
                            v6 = v126;
                            goto LABEL_432;
                          }
LABEL_431:
                          v102 = (__int64)v125;
LABEL_432:
                          if ( v123[0] )
                          {
                            _InterlockedAdd64((volatile signed __int64 *)(v102 + 8848), 1uLL);
                            v102 = v128;
                            v20 = *(_QWORD *)v131;
                            v6 = v126;
                          }
                          goto LABEL_437;
                        }
                        if ( *(_DWORD *)(v6 + 248) == 160 )
                        {
                          _InterlockedAdd64((volatile signed __int64 *)(v45 + 8704), 1uLL);
                        }
                        else if ( v114 )
                        {
                          _InterlockedAdd64((volatile signed __int64 *)(v45 + 8768), 1uLL);
                        }
                        else
                        {
                          _InterlockedAdd64((volatile signed __int64 *)(v45 + 8832), 1uLL);
                        }
                      }
                      else if ( v114 )
                      {
                        _InterlockedAdd64((volatile signed __int64 *)(v45 + 8720), 1uLL);
                      }
                      else
                      {
                        _InterlockedAdd64((volatile signed __int64 *)(v45 + 8784), 1uLL);
                      }
                      v125 = (volatile signed __int64 *)v128;
                      v20 = *(_QWORD *)v131;
                      v6 = v126;
                      goto LABEL_431;
                    }
                    if ( NtfsTelemetryGuard(0x200u) )
                    {
                      LOBYTE(v103) = v119;
                      NtfsTelemetryFailedEncryption(
                        v45,
                        v17,
                        (unsigned int)v27,
                        v103,
                        v134,
                        (*(_DWORD *)(a1 + 4) & 0x10000000) != 0,
                        v138);
                    }
                  }
                  v102 = (__int64)v125;
LABEL_437:
                  if ( v120 )
                  {
                    if ( (v141 & 2) != 0 )
                    {
                      *(_DWORD *)(v20 + 176) |= 0x4000u;
                      if ( v129 )
                      {
                        *(_DWORD *)(v20 + 4) |= 0x2000u;
                      }
                    }
                    else
                    {
                      *(_DWORD *)(v20 + 4) &= ~0x2000u;
                      *(_DWORD *)(v20 + 176) &= ~0x4000u;
                    }
                    v22 = 1LL;
                    v104 = Address;
                    v105 = Length;
                    if ( (v141 & 1) != 0 )
                    {
                      *(_WORD *)(v6 + 444) |= 0x4000u;
                    }
                    else
                    {
                      *(_WORD *)(v6 + 444) &= ~0x4000u;
                      NtfsDeleteEncryptionContextOnError(v6, (__int64)v104, v105);
                    }
                    if ( v135 )
                    {
                      v106 = (__int64)v158;
                      *((_WORD *)v158 + 222) &= ~0x4000u;
                      NtfsDeleteEncryptionContextOnError(v106, (__int64)v104, v105);
                    }
                  }
                  if ( v121 )
                  {
                    NtfsReleaseVcb(a1, v102);
                  }
                  if ( v116 )
                  {
                    NtfsCleanupAttributeContext(v22, v160);
                  }
                  if ( v130 )
                  {
                    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v20 + 328) + 136LL));
                  }
                  v9 = v127;
                  if ( NtfsStatusDebugFlags
                    && v127
                    && v127 != 294
                    && (unsigned int)(v127 - 298) > 1
                    && (unsigned int)v127 < 0xFFFFFFED
                    && v127 != -1073741802
                    && (unsigned int)(v127 + 2147483643) > 1
                    && v127 != -1073741807
                    && v127 != 259
                    && v127 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v127, 0x124260u);
                  }
                  NtfsExtendedCompleteRequestInternal(a1, v165, v9, v165 != 0LL, (v9 & 0x80000000) == 0);
                  return v9;
                }
                v121 = NtfsAcquireSharedVcb(a1, v45, 1);
                v136 = 0;
              }
              v166 = *(__int64 (__fastcall **)(volatile void *, _QWORD, _QWORD, _QWORD, int, _DWORD, int, ULONG, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, _BYTE, bool, __int64, char *, char *, __int64, char *, PVOID *))(v142 + 72);
              v149 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v166;
              if ( v17 == 4 )
              {
                if ( v114 )
                {
                  if ( *(_WORD *)(v6 + 256) )
                  {
                    if ( NtfsAcquirePagingResourceExclusive(a1, v20, 1u) )
                    {
                      v151 = 0;
                      for ( i = 0; ; ++i )
                      {
                        v151 = i;
                        if ( i >= 2 )
                        {
                          break;
                        }
                        v77 = *(_QWORD *)(a1 + 8LL * i + 40);
                        if ( !v77 || v77 == v20 )
                        {
                          *(_QWORD *)(a1 + 8LL * i + 40) = v20;
                          break;
                        }
                      }
                    }
                    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 4);
                  }
                  v120 = 1;
                  *(_DWORD *)(v6 + 192) &= ~0x4000000u;
                }
                if ( !v114 && *(_DWORD *)(v6 + 248) == 128 && *(_QWORD *)(v6 + 616) != -1LL || *(_WORD *)(v6 + 256) )
                {
                  goto LABEL_529;
                }
              }
              if ( v17 == 2
                && ((*(_DWORD *)(v20 + 16) & 0x100) != 0 || *(_DWORD *)(v6 + 248) == 128
                                                         && *(_QWORD *)(v6 + 616) == -1LL) )
              {
LABEL_529:
                if ( (v114 || *(_DWORD *)(v6 + 248) == 128 && *(_QWORD *)(v6 + 616) == -1LL) && v17 == 4 )
                {
                  LOBYTE(v32) = 1;
                  v127 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))qword_1C00A82A8)(
                           a1,
                           *(_QWORD *)(v6 + 176),
                           v6 + 256,
                           v32,
                           -1LL);
                  if ( v127 < 0 )
                  {
                    v109 = v127;
                    if ( NtfsStatusDebugFlags
                      && (unsigned int)v127 < 0xFFFFFFED
                      && v127 != -1073741802
                      && (unsigned int)(v127 + 2147483643) > 1
                      && v127 != -1073741807
                      && v127 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v127, 0x123FA9u);
                    }
                    NtfsRaiseStatusInternal(a1, v109, 0LL, 0LL, 1195945LL);
                  }
                }
                NtfsDeleteEncryptionContext(v6, v33);
                v78 = v132;
                if ( *(_DWORD *)(v6 + 248) == 128 )
                {
                  v78 = 1;
                }
                v132 = v78;
                if ( _bittest16((const signed __int16 *)(v6 + 444), 0xEu) )
                {
                  memset(v160, 0, 0x58uLL);
                  v116 = 1;
                  if ( Length_4 == 2 )
                  {
                    if ( !NtfsLookupInFileRecord(
                            (_LIST_ENTRY *)a1,
                            *(_QWORD *)(v6 + 176),
                            (int *)(*(_QWORD *)(v6 + 176) + 8LL),
                            *(unsigned int *)(v6 + 248),
                            (PCUNICODE_STRING)(v6 + 256),
                            0LL,
                            0,
                            0LL,
                            0,
                            (unsigned __int64)v160)
                      && (*(_DWORD *)(v6 + 496) & 4) == 0 )
                    {
                      NtfsAttachCorruption_BadOrOrphanFRS(
                        a1,
                        2,
                        0xA900123FC3LL,
                        v79,
                        (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL),
                        *(_QWORD *)(v6 + 176),
                        0);
                      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900123FC3LL);
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x123FC3u);
                      }
                      NtfsRaiseStatusInternal(
                        a1,
                        0xC0000102,
                        (__int64 *)(*(_QWORD *)(v126 + 176) + 8LL),
                        *(_QWORD *)(v126 + 176),
                        1195971LL);
                    }
                  }
                  else if ( v17 == 4 )
                  {
                    j = NtfsLookupInFileRecord(
                          (_LIST_ENTRY *)a1,
                          v20,
                          (int *)(v20 + 8),
                          144LL,
                          &NtfsFileNameIndex,
                          0LL,
                          0,
                          0LL,
                          0,
                          (unsigned __int64)v160);
                    if ( !j )
                    {
                      NtfsAttachCorruption_IndexAttribute(
                        a1,
                        *(_QWORD *)(v6 + 176) + 8LL,
                        0xC400123FDALL,
                        0,
                        (__int64 *)(*(_QWORD *)(v6 + 176) + 8LL),
                        *(_QWORD *)(v6 + 176),
                        *(_DWORD *)(v6 + 248),
                        *(_WORD *)(v6 + 256) >> 1,
                        *(void **)(v6 + 264));
                      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC400123FDALL);
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x123FDAu);
                      }
                      NtfsRaiseStatusInternal(
                        a1,
                        0xC0000102,
                        (__int64 *)(*(_QWORD *)(v126 + 176) + 8LL),
                        *(_QWORD *)(v126 + 176),
                        1195994LL);
                    }
                  }
                  if ( *(_QWORD *)&v160[12] )
                  {
                    v80 = *(unsigned int *)(*(_QWORD *)&v160[8] + 16LL);
                  }
                  else
                  {
                    v80 = *(unsigned int *)(v20 + 8);
                  }
                  NtfsPinMappedData(
                    a1,
                    *(_QWORD *)(*(_QWORD *)(v20 + 96) + 48LL),
                    (LARGE_INTEGER)(v80 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL)),
                    *(unsigned int *)(*(_QWORD *)(v20 + 96) + 360LL),
                    (PVOID *)&v160[4]);
                  v81 = v160[0];
                  v155 = *(_QWORD *)v160;
                  v171[0] = **(__m128i **)v160;
                  v171[1].m128i_i64[0] = *(_QWORD *)(*(_QWORD *)v160 + 16LL);
                  v171[0].m128i_i16[6] = _mm_srli_si128(*v171, 8).m128i_i16[2] & 0xBFFF;
                  if ( *(_QWORD *)&v160[12] )
                  {
                    v82 = *(unsigned int *)(*(_QWORD *)&v160[8] + 16LL);
                  }
                  else
                  {
                    v82 = *(unsigned int *)(v20 + 8);
                  }
                  NtfsWriteLog(
                    a1,
                    *(_QWORD *)(v45 + 48),
                    *(void **)&v160[4],
                    7,
                    (unsigned __int64 *)v171,
                    24,
                    7,
                    *(unsigned __int64 **)v160,
                    24,
                    v82 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
                    LOWORD(v160[0]) - LOWORD(v160[2]),
                    0,
                    *(_DWORD *)(v45 + 360));
                  NtfsRestartChangeValue(*(__int64 *)&v160[2], v81 - v160[2], 0, v171, 0x18u, 0);
                  *(_WORD *)(v6 + 444) &= ~0x4000u;
                  if ( Length_4 != 2 )
                  {
                    *(_DWORD *)(v20 + 4) &= ~0x2000u;
                  }
                  NtfsCleanupAttributeContext(v83, v160);
                  memset(v160, 0, 0x58uLL);
                  LOBYTE(v84) = NtfsLookupInFileRecord(
                                  (_LIST_ENTRY *)a1,
                                  v20,
                                  (int *)(v20 + 8),
                                  128LL,
                                  0LL,
                                  0LL,
                                  0,
                                  0LL,
                                  0,
                                  (unsigned __int64)v160);
                  for ( j = v84; (_BYTE)v84; j = v85 )
                  {
                    v155 = *(_QWORD *)v160;
                    if ( (!*(_BYTE *)(*(_QWORD *)v160 + 8LL) || !*(_QWORD *)(*(_QWORD *)v160 + 16LL))
                      && (*(_WORD *)(*(_QWORD *)v160 + 12LL) & 0x4000) != 0 )
                    {
                      break;
                    }
                    if ( *(_QWORD *)&v160[10] )
                    {
                      *(_DWORD *)v111 = 0;
                      v85 = NtfsLookupExternalAttribute(
                              (_LIST_ENTRY *)a1,
                              v20,
                              0x80u,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              *(size_t *)v111,
                              (unsigned int **)v160);
                    }
                    else
                    {
                      v85 = NtfsLookupInFileRecord(
                              (_LIST_ENTRY *)a1,
                              v20,
                              0LL,
                              128LL,
                              0LL,
                              0LL,
                              0,
                              0LL,
                              0,
                              (unsigned __int64)v160);
                    }
                    LOBYTE(v84) = v85;
                  }
                  if ( !(_BYTE)v84 && (*(_DWORD *)(v20 + 176) & 0x10000000) != 0 )
                  {
                    NtfsCleanupAttributeContext(v84, v160);
                    memset(v160, 0, 0x58uLL);
                    v86 = NtfsLookupInFileRecord(
                            (_LIST_ENTRY *)a1,
                            v20,
                            (int *)(v20 + 8),
                            144LL,
                            &NtfsFileNameIndex,
                            0LL,
                            0,
                            0LL,
                            0,
                            (unsigned __int64)v160);
                    j = v86;
                    if ( !v86 )
                    {
                      NtfsAttachCorruption_IndexAttribute(
                        a1,
                        *(_QWORD *)(v6 + 176) + 8LL,
                        0xC500124055LL,
                        0,
                        (__int64 *)(*(_QWORD *)(v6 + 176) + 8LL),
                        *(_QWORD *)(v6 + 176),
                        *(_DWORD *)(v6 + 248),
                        *(_WORD *)(v6 + 256) >> 1,
                        *(void **)(v6 + 264));
                      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC500124055LL);
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x124055u);
                      }
                      NtfsRaiseStatusInternal(
                        a1,
                        0xC0000102,
                        (__int64 *)(*(_QWORD *)(v126 + 176) + 8LL),
                        *(_QWORD *)(v126 + 176),
                        1196117LL);
                    }
                    v155 = *(_QWORD *)v160;
                    LOBYTE(v84) = (*(_WORD *)(*(_QWORD *)v160 + 12LL) & 0x4000) != 0 ? v86 : 0;
                    j = v84;
                  }
                  if ( v169 )
                  {
                    *v169 = (_BYTE)v84 == 0;
                    v165->IoStatus.Information = 1LL;
                  }
                  v117 = 1;
                }
              }
              if ( v17 == 2 && (v87 = *(_DWORD *)(v20 + 176), (v87 & 0x4000) != 0) )
              {
                *(_DWORD *)(v20 + 176) = v87 & 0xFFFFBFFF;
                *(_DWORD *)(v20 + 184) |= 4u;
                *(_DWORD *)(*(_QWORD *)v131 + 4LL) |= 0x10u;
                *(_DWORD *)(a1 + 16) |= 4u;
                v117 = 1;
                v115 = 1;
                v20 = *(_QWORD *)v131;
                v6 = v126;
                v88 = (__int64)v149;
                v17 = v124;
              }
              else
              {
                v88 = (__int64)v166;
              }
              if ( v17 == 2 && (*(_DWORD *)(v20 + 176) & 0x4000) != 0 && (*(_DWORD *)(v20 + 16) & 0x100) == 0 )
              {
                memset(v160, 0, 0x58uLL);
                v116 = 1;
                LOBYTE(v89) = NtfsLookupInFileRecord(
                                (_LIST_ENTRY *)a1,
                                v20,
                                (int *)(v20 + 8),
                                128LL,
                                0LL,
                                0LL,
                                0,
                                0LL,
                                0,
                                (unsigned __int64)v160);
                j = v89;
                while ( (_BYTE)v89 )
                {
                  v155 = *(_QWORD *)v160;
                  if ( (!*(_BYTE *)(*(_QWORD *)v160 + 8LL) || !*(_QWORD *)(*(_QWORD *)v160 + 16LL))
                    && (*(_WORD *)(*(_QWORD *)v160 + 12LL) & 0x4000) != 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004B8, 0x1240C8u);
                    }
                    NtfsRaiseStatusInternal(a1, 0xC00004B8, 0LL, 0LL, 1196232LL);
                  }
                  if ( *(_QWORD *)&v160[10] )
                  {
                    *(_DWORD *)v112 = 0;
                    v90 = NtfsLookupExternalAttribute(
                            (_LIST_ENTRY *)a1,
                            v20,
                            0x80u,
                            0LL,
                            0LL,
                            0,
                            0LL,
                            *(size_t *)v112,
                            (unsigned int **)v160);
                  }
                  else
                  {
                    v90 = NtfsLookupInFileRecord(
                            (_LIST_ENTRY *)a1,
                            v20,
                            0LL,
                            128LL,
                            0LL,
                            0LL,
                            0,
                            0LL,
                            0,
                            (unsigned __int64)v160);
                  }
                  LOBYTE(v89) = v90;
                  j = v90;
                }
                if ( (*(_DWORD *)(v20 + 176) & 0x10000000) != 0 )
                {
                  NtfsCleanupAttributeContext(v89, v160);
                  memset(v160, 0, 0x58uLL);
                  j = NtfsLookupInFileRecord(
                        (_LIST_ENTRY *)a1,
                        v20,
                        (int *)(v20 + 8),
                        144LL,
                        &NtfsFileNameIndex,
                        0LL,
                        0,
                        0LL,
                        0,
                        (unsigned __int64)v160);
                  if ( !j )
                  {
                    NtfsAttachCorruption_IndexAttribute(
                      a1,
                      *(_QWORD *)(v6 + 176) + 8LL,
                      0xC2001240E7LL,
                      0,
                      (__int64 *)(*(_QWORD *)(v6 + 176) + 8LL),
                      *(_QWORD *)(v6 + 176),
                      *(_DWORD *)(v6 + 248),
                      *(_WORD *)(v6 + 256) >> 1,
                      *(void **)(v6 + 264));
                    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC2001240E7LL);
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x1240E7u);
                    }
                    NtfsRaiseStatusInternal(
                      a1,
                      0xC0000102,
                      (__int64 *)(*(_QWORD *)(v126 + 176) + 8LL),
                      *(_QWORD *)(v126 + 176),
                      1196263LL);
                  }
                  v155 = *(_QWORD *)v160;
                  if ( (*(_WORD *)(*(_QWORD *)v160 + 12LL) & 0x4000) != 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00004B8, 0x1240F1u);
                    }
                    NtfsRaiseStatusInternal(a1, 0xC00004B8, 0LL, 0LL, 1196273LL);
                  }
                }
                NtfsCleanupAttributeContext(v89, v160);
                v91 = 0LL;
                v116 = 0;
              }
              else
              {
                v91 = 0LL;
              }
              if ( v117 )
              {
                v92 = NtfsAddStructToRollbackList(a1, 1827, v20, 1);
                v93 = ~(unsigned __int8)v92[11] & 0x20;
                v92[11] |= v93;
                v92[10] |= v93 & *(_DWORD *)(v20 + 176);
                v92[1] |= 0x10u;
                v94 = NtfsAddStructToRollbackList(a1, 1827, v20, 1);
                *((_QWORD *)v94 + 14) = *(_QWORD *)(v20 + 136);
                *((_QWORD *)v94 + 15) = *(_QWORD *)(v20 + 144);
                *((_QWORD *)v94 + 16) = *(_QWORD *)(v20 + 192);
                *((_DWORD *)v94 + 1) |= 0x1000u;
                NtfsUpdateFileTimestampsForChange(v20, v142, 0x400000);
              }
              if ( ((v17 - 1) & 0xFFFFFFFD) != 0 && v115 )
              {
                NtfsUpdateScbFromFileObject((__int64)CurrentStackLocation->FileObject, v6, 1);
                NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v20, 0LL);
                v95 = v156;
                if ( !NtfsUpdateDuplicateInfo(a1, v20, v88, v156) )
                {
                  if ( v95 && (*(_DWORD *)(v142 + 4) & 8) == 0 )
                  {
                    v96 = *(_DWORD *)(v20 + 184) | *(_DWORD *)(v88 + 180);
                    v97 = (v96 & 0x40000000) != 0 ? v96 & 0x1F4 | 8 : v96 & 0x1FC;
                    v147 = v97;
                    if ( v97 )
                    {
                      NtfsReportDirNotify(
                        a1,
                        v88,
                        *(_QWORD *)(v20 + 96),
                        (unsigned __int16 *)(v142 + 16),
                        *(unsigned __int16 *)(v142 + 32),
                        0LL,
                        v97,
                        3,
                        *((_QWORD *)v156 + 22),
                        0LL);
                    }
                  }
                  NtfsUpdateLcbDuplicateInfo(v20, v88);
                  v122 = 1;
                }
                v115 = 0;
              }
              if ( v116 )
              {
                NtfsCleanupAttributeContext(v91, v160);
                v116 = 0;
              }
              if ( v117 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v6, 0x40000, 0, 0LL, 0LL, 0LL);
              }
              NtfsCheckpointCurrentTransaction(a1);
              if ( v122 )
              {
                *(_DWORD *)(v20 + 184) = 0;
                v6 = v126;
              }
              if ( v132 )
              {
                *(_QWORD *)(v6 + 616) = 0LL;
              }
              *(_DWORD *)(a1 + 4) |= 0x40400u;
              NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
              v120 = 0;
              v27 = v127;
LABEL_404:
              v45 = v128;
              v17 = v124;
              v6 = v126;
              v20 = *(_QWORD *)v131;
              v125 = (volatile signed __int64 *)v128;
              goto LABEL_405;
            }
LABEL_251:
            v139 = 0;
            v63 = 0;
            v140 = 0;
            if ( v114
              && v17 - 3 <= 1
              && ((*(_DWORD *)(v6 + 192) & 0x6000000) != 0 && *(_QWORD *)(v6 + 40) <= v148 || !*(_QWORD *)(v6 + 40)) )
            {
              v63 = 1;
              v127 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, bool, __int64))qword_1C00A82A8)(
                       a1,
                       *(_QWORD *)(v6 + 176),
                       v6 + 256,
                       (v62 & 0x2000000) != 0,
                       -1LL);
              if ( v127 < 0 )
              {
                v108 = v127;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v127 < 0xFFFFFFED
                  && v127 != -1073741802
                  && (unsigned int)(v127 + 2147483643) > 1
                  && v127 != -1073741807
                  && v127 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v127, 0x123E5Du);
                }
                NtfsRaiseStatusInternal(a1, v108, 0LL, 0LL, 1195613LL);
              }
              if ( v17 == 4 )
              {
                v54 = 1;
                v139 = 1;
                v148 = -1LL;
              }
              else
              {
                v148 = 0LL;
              }
              v140 = 1;
            }
            NtfsCheckpointCurrentTransaction(a1);
            if ( v63 )
            {
              *(_DWORD *)(v6 + 192) &= ~v62;
              v62 = 0;
              v136 = 0;
            }
            if ( v54 )
            {
              NtfsDeleteEncryptionContext(v6, v64);
            }
            if ( !v114 || *(_DWORD *)(v6 + 248) != 128 )
            {
              goto LABEL_274;
            }
            *(_DWORD *)(v6 + 192) |= v62;
            if ( ((v17 - 1) & 0xFFFFFFFD) != 0 )
            {
              if ( v17 != 4 || *(_WORD *)(v6 + 256) )
              {
                goto LABEL_273;
              }
              v65 = *(_DWORD *)(v20 + 16) | 0x100;
            }
            else
            {
              v65 = *(_DWORD *)(v20 + 16) & 0xFFFFFEFF;
            }
            *(_DWORD *)(v20 + 16) = v65;
LABEL_273:
            *(_QWORD *)(v6 + 616) = v148;
LABEL_274:
            if ( v122 )
            {
              *(_DWORD *)(v20 + 184) = 0;
              v122 = 0;
              v20 = *(_QWORD *)v131;
              v6 = v126;
              v17 = v124;
            }
            v117 = 0;
            v120 = 0;
            if ( v17 == 3 )
            {
              memset(v170, 0, 0x58uLL);
              if ( NtfsLookupInFileRecord(
                     (_LIST_ENTRY *)a1,
                     *(_QWORD *)(v6 + 176),
                     (int *)(*(_QWORD *)(v6 + 176) + 8LL),
                     128LL,
                     (PCUNICODE_STRING)&NtfsEfsBackupName,
                     0LL,
                     0,
                     0LL,
                     0,
                     (unsigned __int64)v170)
                && (!v114 || !*(_QWORD *)(v6 + 40)) )
              {
                Scb = NtfsCreateScb(
                        a1,
                        *(_QWORD *)(v6 + 176),
                        128,
                        (const UNICODE_STRING *)&NtfsEfsBackupName,
                        0,
                        0LL,
                        0LL);
                *((_DWORD *)Scb + 48) |= 0x100u;
                v68 = *((_DWORD *)Scb + 124) | 0x800000;
                *((_DWORD *)Scb + 124) = v68;
                *((_DWORD *)Scb + 124) = v68 | 0x80;
                v69 = *((_WORD *)v170[0] + 6) >> 15;
                v70 = (const UNICODE_STRING *)(Scb + 128);
                do
                {
                  NtfsDeleteAttributeRecord(a1, v20, 7, (__int64)v170);
                  v71 = *((_DWORD *)Scb + 62);
                  v72 = *((_QWORD *)Scb + 22);
                  if ( v170[5] )
                  {
                    *(_DWORD *)v110 = 0;
                    v73 = NtfsLookupExternalAttribute(
                            (_LIST_ENTRY *)a1,
                            v72,
                            v71,
                            (__int64)v70,
                            0LL,
                            0,
                            0LL,
                            *(size_t *)v110,
                            v170);
                  }
                  else
                  {
                    v73 = NtfsLookupInFileRecord(
                            (_LIST_ENTRY *)a1,
                            v72,
                            0LL,
                            v71,
                            v70,
                            0LL,
                            0,
                            0LL,
                            0,
                            (unsigned __int64)v170);
                  }
                }
                while ( v73 );
                if ( ((_BYTE)v69 || Scb[222] < 0) && !NtfsIsSparseStreamRemaining((_LIST_ENTRY *)a1, v20) )
                {
                  v74 = NtfsAddStructToRollbackList(a1, 1827, v20, 1);
                  v75 = ~(unsigned __int16)v74[11] & 0x200;
                  v74[11] |= v75;
                  v74[10] |= v75 & *(_DWORD *)(v20 + 176);
                  v74[1] |= 0x10u;
                  *(_DWORD *)(v20 + 176) &= ~0x200u;
                  *(_DWORD *)(*(_QWORD *)v131 + 184LL) |= 4u;
                  *(_DWORD *)(*(_QWORD *)v131 + 4LL) |= 0x10u;
                  *(_DWORD *)(a1 + 16) |= 4u;
                  NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, *(__int64 *)v131, 0LL);
                  NtfsPostUsnChangeWithOverrideOption(a1, *(__int64 *)v131, 0x8000, 0, 0LL, 0LL, 0LL);
                }
                NtfsCheckpointCurrentTransaction(a1);
                *((_DWORD *)Scb + 124) |= 0x40u;
                NtfsTeardownStructures(a1, (__int64)Scb, 0LL, 0, 0LL);
              }
              NtfsCleanupAttributeContext(v66, v170);
            }
            *(_DWORD *)(a1 + 4) |= 0x40400u;
            NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
            v45 = v128;
            v125 = (volatile signed __int64 *)v128;
            v20 = *(_QWORD *)v131;
            v6 = v126;
            v17 = v124;
            v62 = v136;
            goto LABEL_292;
          }
          v161 = 0;
          if ( v17 != 2 )
          {
            v127 = qword_1C00A82A0(a1, v20, v6 + 256, &v161, &v148);
            if ( v127 < 0 )
            {
              v107 = v127;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v127 < 0xFFFFFFED
                && v127 != -1073741802
                && (unsigned int)(v127 + 2147483643) > 1
                && v127 != -1073741807
                && v127 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v127, 0x123E14u);
              }
              NtfsRaiseStatusInternal(a1, v107, 0LL, 0LL, 1195540LL);
            }
          }
          if ( ((v17 - 1) & 0xFFFFFFFD) != 0 )
          {
            v136 = 0;
            if ( v17 != 4 || (v136 = 0, v148 == -1) )
            {
LABEL_248:
              if ( v114 && v17 == 4 )
              {
                goto LABEL_251;
              }
              goto LABEL_250;
            }
            v62 = 0x4000000;
          }
          else
          {
            v62 = 0x2000000;
          }
          v136 = v62;
          goto LABEL_248;
        }
        if ( (*(_WORD *)(v6 + 444) & 0x4000) != 0 )
        {
          goto LABEL_222;
        }
        memset(v160, 0, 0x58uLL);
        v22 = 1LL;
        v116 = 1;
        if ( (*(_DWORD *)(v6 + 192) & 0x10) == 0 && (*(_DWORD *)(v20 + 4) & 0x10000) != 0 && (dword_1C00A8224 & 1) != 0 )
        {
          v22 = 128LL;
          if ( *(_DWORD *)(v6 + 248) == 128 )
          {
            if ( NtfsLookupInFileRecord(
                   (_LIST_ENTRY *)a1,
                   v20,
                   (int *)(v20 + 8),
                   128LL,
                   0LL,
                   0LL,
                   0,
                   0LL,
                   0,
                   (unsigned __int64)v160) )
            {
              v48 = *(_QWORD *)v160;
              v155 = *(_QWORD *)v160;
              if ( !*(_BYTE *)(*(_QWORD *)v160 + 9LL) )
              {
                if ( !*(_BYTE *)(*(_QWORD *)v160 + 8LL) )
                {
                  if ( v114 )
                  {
                    *(_DWORD *)(v6 + 192) |= 0x2000000u;
                    v136 = 0x2000000;
                  }
                  NtfsConvertToNonresident(a1, v20, v48, 1, v160);
                  *(_DWORD *)(v6 + 192) &= ~v136;
                  v136 = 0;
                }
                do
                {
                  NextChildScb = NtfsGetNextChildScb(v20, (__int64)v158, 0);
                  v158 = NextChildScb;
                }
                while ( NextChildScb && (NextChildScb[24] & 0x10) == 0 );
                if ( (*(_WORD *)(v6 + 444) & 0x4000) == 0 )
                {
                  v50 = NtfsEncryptStream(a1, v20, (__int64)v158, (__m128i **)v160, 0);
                  v115 |= v50;
                  v135 = 1;
                }
              }
            }
            NtfsCleanupAttributeContext(v47, v160);
            memset(v160, 0, 0x58uLL);
          }
        }
        if ( Length_4 == 2 )
        {
          if ( !NtfsLookupInFileRecord(
                  (_LIST_ENTRY *)a1,
                  *(_QWORD *)(v6 + 176),
                  (int *)(*(_QWORD *)(v6 + 176) + 8LL),
                  *(unsigned int *)(v6 + 248),
                  (PCUNICODE_STRING)(v6 + 256),
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v160)
            && (*(_DWORD *)(v6 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0xA900123D5BLL,
              v51,
              (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL),
              *(_QWORD *)(v6 + 176),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900123D5BLL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x123D5Bu);
            }
            NtfsRaiseStatusInternal(
              a1,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(v126 + 176) + 8LL),
              *(_QWORD *)(v126 + 176),
              1195355LL);
          }
          v52 = *(_DWORD *)(v6 + 192);
          if ( (v52 & 8) != 0 )
          {
            if ( v114 )
            {
              *(_DWORD *)(v6 + 192) = v52 | 0x2000000;
              v46 = 0x2000000;
              v136 = 0x2000000;
            }
            NtfsConvertToNonresident(a1, v20, *(__int64 *)v160, 1, v160);
            *(_DWORD *)(v6 + 192) &= ~v46;
            v136 = 0;
          }
          v53 = NtfsEncryptStream(a1, v20, v6, (__m128i **)v160, 0);
        }
        else
        {
          if ( v17 != 3 )
          {
LABEL_221:
            v32 = 1LL;
            v117 = 1;
            goto LABEL_222;
          }
          j = NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                v20,
                (int *)(v20 + 8),
                144LL,
                &NtfsFileNameIndex,
                0LL,
                0,
                0LL,
                0,
                (unsigned __int64)v160);
          if ( !j )
          {
            NtfsAttachCorruption_IndexAttribute(
              a1,
              *(_QWORD *)(v6 + 176) + 8LL,
              0xC300123D93LL,
              0,
              (__int64 *)(*(_QWORD *)(v6 + 176) + 8LL),
              *(_QWORD *)(v6 + 176),
              *(_DWORD *)(v6 + 248),
              *(_WORD *)(v6 + 256) >> 1,
              *(void **)(v6 + 264));
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC300123D93LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x123D93u);
            }
            NtfsRaiseStatusInternal(
              a1,
              0xC0000102,
              (__int64 *)(*(_QWORD *)(v126 + 176) + 8LL),
              *(_QWORD *)(v126 + 176),
              1195411LL);
          }
          v53 = NtfsEncryptStream(a1, v20, v6, (__m128i **)v160, 1);
        }
        v115 |= v53;
        goto LABEL_221;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 176), 0);
      if ( NtfsAcquirePagingResourceExclusive(a1, v20, 1u) )
      {
        v30 = 0;
        v154 = 0;
        while ( v30 < 2 )
        {
          v25 = v30;
          v31 = *(_QWORD *)(a1 + 8LL * v30 + 40);
          if ( !v31 || v31 == v20 )
          {
LABEL_102:
            *(_QWORD *)(a1 + 8 * v25 + 40) = v20;
            break;
          }
          v154 = ++v30;
        }
      }
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 4);
    goto LABEL_104;
  }
  v9 = -1073740646;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x123A42u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v9;
  }
  v10 = 1194563;
LABEL_469:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
