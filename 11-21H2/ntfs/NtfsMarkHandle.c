/*
 * XREFs of NtfsMarkHandle @ 0x1C01A5F08
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000E1CC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C0037B04 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x1C004A5C8 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004A730 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidpdwdd_EtwWriteTransfer @ 0x1C00525A8 (McTemplateU0ppwwpidpdwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidpdwddd_EtwWriteTransfer @ 0x1C0052748 (McTemplateU0ppwwpidpdwddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwddd_EtwWriteTransfer @ 0x1C0052A54 (McTemplateU0ppwwpiwddd_EtwWriteTransfer.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0159E70 (NtfsCacheCoherencyFlush.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01860E4 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01A7D78 (TxfMarkObjectAsClfsLog.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01F73F0 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsTelemetryPinFile @ 0x1C0267C7C (NtfsTelemetryPinFile.c)
 */

__int64 __fastcall NtfsMarkHandle(_DWORD *Context, _IRP *Irp)
{
  int v4; // esi
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // r9
  int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  BOOLEAN v11; // al
  __int64 v12; // r9
  unsigned int v13; // ecx
  _DWORD *v14; // rcx
  unsigned int *v15; // r14
  unsigned int v16; // r12d
  unsigned int v17; // eax
  __int64 v18; // r9
  __int64 v19; // r9
  void *v20; // rcx
  unsigned __int16 v21; // dx
  __int64 v22; // r9
  __int64 v23; // r9
  unsigned int v24; // edx
  __int64 v26; // rsi
  __int64 v27; // r9
  __int64 j; // rcx
  unsigned int v29; // r12d
  __int64 v30; // r14
  unsigned int v31; // eax
  unsigned int v32; // r8d
  __int64 v33; // r14
  unsigned int v34; // eax
  __int64 v35; // r14
  unsigned int v36; // eax
  bool v37; // zf
  unsigned int *v38; // r12
  __int64 v39; // rdi
  _QWORD *NextChildScb; // rax
  unsigned int v41; // r10d
  unsigned int v42; // r11d
  int v43; // r8d
  int v44; // r9d
  _QWORD *v45; // rdx
  _QWORD *v46; // rdx
  _QWORD *v47; // rcx
  __int64 v48; // rsi
  bool v49; // cf
  __int64 v50; // rdi
  __int64 v51; // r12
  __int64 v52; // r10
  unsigned int v53; // eax
  __int64 v54; // rsi
  __int64 v55; // rdx
  __int64 v56; // r14
  unsigned int v57; // eax
  unsigned int i; // eax
  __int64 v59; // rcx
  unsigned __int32 v60; // eax
  __int64 v61; // r14
  unsigned int v62; // eax
  int v63; // eax
  __int64 v64; // rcx
  NTSTATUS v65; // [rsp+90h] [rbp-168h]
  unsigned int v66; // [rsp+90h] [rbp-168h]
  char v67; // [rsp+94h] [rbp-164h]
  char v68; // [rsp+95h] [rbp-163h]
  char v69; // [rsp+96h] [rbp-162h]
  __int64 v70; // [rsp+98h] [rbp-160h] BYREF
  __int64 v71; // [rsp+A0h] [rbp-158h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-150h] BYREF
  unsigned int *v73; // [rsp+B0h] [rbp-148h]
  int v74; // [rsp+B8h] [rbp-140h]
  int v75; // [rsp+BCh] [rbp-13Ch]
  unsigned int *v76; // [rsp+C0h] [rbp-138h]
  unsigned int v77; // [rsp+C8h] [rbp-130h]
  int v78; // [rsp+CCh] [rbp-12Ch]
  int v79; // [rsp+D0h] [rbp-128h]
  __int64 v80; // [rsp+D8h] [rbp-120h] BYREF
  int v81; // [rsp+E0h] [rbp-118h]
  int v82; // [rsp+E4h] [rbp-114h]
  PVOID Object; // [rsp+E8h] [rbp-110h] BYREF
  __int128 v84; // [rsp+F0h] [rbp-108h]
  __int128 v85; // [rsp+100h] [rbp-F8h] BYREF
  __int128 v86; // [rsp+110h] [rbp-E8h] BYREF
  __int128 v87; // [rsp+120h] [rbp-D8h]
  __int128 v88; // [rsp+130h] [rbp-C8h]
  __int128 v89; // [rsp+140h] [rbp-B8h]
  __int128 v90; // [rsp+150h] [rbp-A8h] BYREF
  int v91; // [rsp+160h] [rbp-98h]
  __int128 v92; // [rsp+170h] [rbp-88h]
  __int128 v93; // [rsp+180h] [rbp-78h]
  __int128 v94; // [rsp+190h] [rbp-68h]
  __int128 v95; // [rsp+1A0h] [rbp-58h]
  __int128 v96; // [rsp+1B0h] [rbp-48h]
  unsigned int v97; // [rsp+208h] [rbp+10h]
  __int64 v98; // [rsp+218h] [rbp+20h] BYREF

  v4 = 0;
  v71 = 0LL;
  Object = 0LL;
  v72 = 0LL;
  *(_QWORD *)&v85 = 0LL;
  v70 = 0LL;
  v80 = 0LL;
  v98 = 0LL;
  v68 = 0;
  v69 = 0;
  v90 = 0LL;
  v91 = 0;
  Context[3] |= 1u;
  v5 = *((_QWORD *)Irp + 23);
  *(_QWORD *)&v84 = v5;
  v6 = NtfsDecodeFileObject((int)Context, *(_QWORD *)(v5 + 48), (__int64)&v71, &v72, (__int64)&v70, (__int64)&v98, 1);
  v8 = v6;
  if ( (unsigned int)(v6 - 2) <= 2 || v6 == 6 )
  {
    v11 = IoIs32bitProcess(Irp);
    v13 = *(_DWORD *)(v5 + 16);
    if ( v11 )
    {
      if ( v13 < 0xC )
      {
        v9 = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x12612Eu);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204527;
        goto LABEL_378;
      }
      v14 = (_DWORD *)*((_QWORD *)Irp + 3);
      v91 = v14[2];
      LODWORD(v90) = *v14;
      *((_QWORD *)&v90 + 1) = (int)v14[1];
      v15 = (unsigned int *)&v90;
    }
    else
    {
      if ( v13 < 0x18 )
      {
        v9 = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x126144u);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204549;
        goto LABEL_378;
      }
      v15 = (unsigned int *)*((_QWORD *)Irp + 3);
    }
    v73 = v15;
    v16 = v15[4];
    if ( (v16 & 0x80u) == 0 )
    {
      if ( (v16 & 0x100) != 0 )
      {
        if ( (v16 & 0xFFFFFEFF) != 0 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261A7u);
          LOBYTE(v12) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204648;
          goto LABEL_378;
        }
        if ( v8 == 3 )
        {
          v9 = -1073740676;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000047C, 0x1261B3u);
          LOBYTE(v12) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740676, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204660;
          goto LABEL_378;
        }
        if ( v8 != 2 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261B9u);
          LOBYTE(v12) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204666;
          goto LABEL_378;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 8) == 0 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261C3u);
          LOBYTE(v12) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204676;
          goto LABEL_378;
        }
      }
      else if ( (v16 & 0x4000) != 0 )
      {
        if ( (v16 & 0xFFFFBFFF) != 0 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261CFu);
          LOBYTE(v12) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204688;
          goto LABEL_378;
        }
        if ( v8 != 2 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261D9u);
          LOBYTE(v12) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204698;
          goto LABEL_378;
        }
      }
      else if ( (v16 & 0x8000) != 0 )
      {
        if ( (v16 & 0xFFFF7FFF) != 0 || *v15 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261E6u);
          LOBYTE(v12) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204711;
          goto LABEL_378;
        }
        if ( v8 != 4 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261F0u);
          LOBYTE(v12) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204721;
          goto LABEL_378;
        }
      }
      else if ( (v16 & 0x10000000) != 0 )
      {
        if ( (v16 & 0xEFFFFFFF) != 0 || *v15 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261FEu);
          LOBYTE(v12) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204735;
          goto LABEL_378;
        }
        if ( v8 != 2 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126208u);
          LOBYTE(v12) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204745;
          goto LABEL_378;
        }
        if ( byte_1C00A3CFA == 1 )
        {
          v9 = -1073741637;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x126212u);
          LOBYTE(v12) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204755;
          goto LABEL_378;
        }
      }
      else
      {
        if ( v8 == 4 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126220u);
          LOBYTE(v12) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204769;
          goto LABEL_378;
        }
        if ( (v16 & 0xFFFFC9F2) != 0
          || (v16 & 0x400) != 0 && v8 != 2
          || (v16 & 0xC) != 0 && *(_BYTE *)(v5 + 1) != 4
          || (*v15 & 0xFFFFFFF0) != 0 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12623Bu);
          LOBYTE(v12) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204796;
          goto LABEL_378;
        }
        if ( *v15 && (*(_DWORD *)(v71 + 4) & 0x2000000) != 0 )
        {
          v9 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0x126246u);
          LOBYTE(v12) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741662, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204807;
          goto LABEL_378;
        }
        if ( (v16 & 0x1000) != 0 )
        {
          if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v72 + 8) )
          {
            v9 = -1073741637;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x126254u);
            LOBYTE(v18) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, v18, 0);
            if ( !NtfsStatusDebugFlags )
              return v9;
            v10 = 1204821;
            goto LABEL_378;
          }
          if ( (*(_WORD *)(v98 + 104) & 0x300) == 0 )
            v4 = 4096;
        }
      }
    }
    else
    {
      if ( (v16 & 0xFFFFFF7F) != 0 )
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126167u);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204584;
        goto LABEL_378;
      }
      if ( v8 == 3 )
      {
        v9 = -1073740676;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000047C, 0x126173u);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740676, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204596;
        goto LABEL_378;
      }
      if ( v8 != 2 )
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126179u);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204602;
        goto LABEL_378;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 8) == 0 )
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126183u);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204612;
        goto LABEL_378;
      }
      v17 = *(_DWORD *)(v71 + 6860);
      if ( v17 < 2 )
      {
        v9 = -1073740679;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000479, 0x12618Fu);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740679, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204624;
        goto LABEL_378;
      }
      if ( *v15 > v17 - 1 )
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12619Au);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204635;
        goto LABEL_378;
      }
    }
    v19 = (unsigned int)*((char *)Irp + 64);
    if ( *((_BYTE *)Irp + 64)
      && *(_BYTE *)(v84 + 1) != 4
      && (*(_WORD *)(v98 + 104) & 0x200) == 0
      && (v16 & 0x8180) == 0
      && (((v4 | 0x2201) & v16) != 0 || *v15 && (*v15 & 0xF) != 8) )
    {
      v20 = (void *)*((_QWORD *)v15 + 1);
      if ( !v20 )
      {
        if ( (Context[4] & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v21 = *(_WORD *)(*(_QWORD *)(v71 + 248) + 6LL);
          if ( v21 > 0x40u || (v21 & 1) != 0 )
            v21 = 0;
          McTemplateU0ppwwpiwddd_EtwWriteTransfer(*(unsigned __int16 *)(v98 + 16) >> 1, v21 >> 1, KeGetCurrentThread());
        }
        v9 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000022, 0x126296u);
        LOBYTE(v19) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741790, v19, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204887;
        goto LABEL_378;
      }
      v65 = ObReferenceObjectByHandle(v20, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
      if ( v65 < 0 )
      {
        v9 = v65;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v65 < 0xFFFFFFED
          && v65 != -1073741802
          && (unsigned int)(v65 + 2147483643) > 1
          && v65 != -1073741807
          && v65 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, v65, 0x1262A7u);
        }
        LOBYTE(v22) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v65, v22, 0);
        return v9;
      }
      if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v71 + 248) )
      {
        ObfDereferenceObject(Object);
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1262B4u);
        LOBYTE(v23) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v23, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204917;
        goto LABEL_378;
      }
      NtfsDecodeFileObject((int)Context, (__int64)Object, (__int64)&v71, &v86, (__int64)&v85, (__int64)&v80, 0);
      ObfDereferenceObject(Object);
      if ( !v80 || !_bittest16((const signed __int16 *)(v80 + 104), 9u) )
      {
        if ( (Context[4] & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          McTemplateU0ppwwd_EtwWriteTransfer(
            *(unsigned __int16 *)(v71 + 7936) >> 1,
            &fsctrl_c25284,
            KeGetCurrentThread());
        }
        v9 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000022, 0x1262CFu);
        LOBYTE(v19) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741790, v19, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204944;
        goto LABEL_378;
      }
    }
    v24 = v15[4];
    if ( v24 == 0x10000000 && (*(_DWORD *)(v70 + 496) & 0x10000000) != 0 )
    {
      LOBYTE(v19) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, 0, v19, 1);
      return 0LL;
    }
    if ( (v24 & 0x20C) != 0 )
    {
      NtfsAcquireSharedVcb((__int64)Context, v71, 1);
      v69 = 1;
    }
    if ( *(_QWORD *)(v72 + 112) )
    {
      NtfsAcquirePagingResourceExclusive((__int64)Context, v72, 1u);
      v68 = 1;
    }
    v26 = v70;
    NtfsAcquireExclusiveScbEx(Context, v70, 0);
    v67 = 1;
    v97 = *(_DWORD *)(v26 + 496);
    j = v97;
    if ( (v97 & 0x10000) != 0 )
      v9 = -1073741202;
    else
      v9 = (v97 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v66 = v9;
    if ( (v9 & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags && v9 + 2147483643 > 1 )
        NtfsStatusTraceAndDebugInternal(0LL, v9, 0x12630Bu);
      goto LABEL_354;
    }
    v76 = (unsigned int *)(v98 + 4);
    if ( (*(_DWORD *)(v98 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x126317u);
      v9 = -1073741816;
      goto LABEL_197;
    }
    v29 = v15[4];
    if ( (v29 & 1) != 0 && (v97 & 2) != 0 )
    {
      if ( (Context[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v30 = *(_QWORD *)(v71 + 248);
        v31 = *(unsigned __int16 *)(v30 + 6);
        if ( v31 > 0x40 || (v31 & 1) != 0 )
          LOWORD(v31) = 0;
        *(_QWORD *)&v86 = (unsigned __int16)v31;
        *((_QWORD *)&v86 + 1) = v30 + 32;
        v92 = v86;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v70 + 256) >> 1,
          &fsctrl_c25387,
          KeGetCurrentThread());
      }
      v9 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_197;
      v32 = 1205053;
      goto LABEL_208;
    }
    if ( (v29 & 0x1000) != 0 && (*(_DWORD *)(v72 + 16) & 2) != 0 )
    {
      if ( (Context[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v33 = *(_QWORD *)(v71 + 248);
        v34 = *(unsigned __int16 *)(v33 + 6);
        if ( v34 > 0x40 || (v34 & 1) != 0 )
          v34 = 0;
        LODWORD(v98) = v34;
        *(_QWORD *)&v85 = (unsigned __int16)v34;
        *((_QWORD *)&v85 + 1) = v33 + 32;
        v93 = v85;
        McTemplateU0ppwwpidpdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v70 + 256) >> 1,
          (unsigned __int16)v34 >> 1,
          KeGetCurrentThread());
      }
      v9 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_197;
      v32 = 1205086;
      goto LABEL_208;
    }
    if ( (v29 & 0x200) != 0 && ((*(_DWORD *)(v72 + 4) & 0x40000000) != 0 || *((_BYTE *)Irp + 64)) )
    {
      if ( (Context[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v35 = *(_QWORD *)(v71 + 248);
        v36 = *(unsigned __int16 *)(v35 + 6);
        if ( v36 > 0x40 || (v36 & 1) != 0 )
          v36 = 0;
        LODWORD(v73) = v36;
        *(_QWORD *)&v84 = (unsigned __int16)v36;
        *((_QWORD *)&v84 + 1) = v35 + 32;
        v94 = v84;
        McTemplateU0ppwwpidpdwddd_EtwWriteTransfer(
          *(unsigned __int16 *)(v70 + 256) >> 1,
          (unsigned __int16)v36 >> 1,
          KeGetCurrentThread());
      }
      v9 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_197;
      v32 = 1205120;
      goto LABEL_208;
    }
    if ( (v29 & 4) != 0 )
    {
      TxfMarkObjectAsClfsLog(Context, v70, v98);
      v29 = v15[4];
    }
    if ( (v29 & 8) != 0 )
    {
      TxfUnmarkObjectAsClfsLog(v70, v98);
      v29 = v15[4];
    }
    v37 = (v29 & 1) == 0;
    v38 = v76;
    if ( !v37 )
    {
      SetFlagInterlocked(v76, 0x8000000u);
      *(_DWORD *)(v26 + 496) |= 2u;
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryPinFile(v71);
    }
    j = v15[4];
    if ( (j & 0x1000) != 0 )
    {
      *(_DWORD *)(v72 + 16) |= 2u;
      SetFlagInterlocked((unsigned int *)(v98 + 8), 0x1000u);
      j = v15[4];
    }
    if ( (j & 0x8000) != 0 )
    {
      ClearFlagInterlocked(v38, 512);
      goto LABEL_354;
    }
    if ( (j & 0x2000) != 0 )
    {
      SetFlagInterlocked((unsigned int *)(v98 + 8), 0x2000u);
      j = v15[4];
    }
    if ( (j & 0x200) != 0 )
    {
      v81 = 0;
      v74 = 0;
      v82 = 0;
      v75 = 0;
      v39 = 0LL;
      SetFlagInterlocked((unsigned int *)(v98 + 8), 0x200u);
      *(_DWORD *)(v72 + 4) |= 0x40000000u;
      _InterlockedIncrement((volatile signed __int32 *)(v71 + 276));
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v72, v39, 1);
        v39 = (__int64)NextChildScb;
        if ( !NextChildScb )
          break;
        v43 = 0;
        v74 = 0;
        v44 = 0;
        v75 = 0;
        v45 = (_QWORD *)NextChildScb[58];
        if ( v45 == NextChildScb + 58 )
          v46 = 0LL;
        else
          v46 = v45 - 5;
        while ( v46 )
        {
          if ( (v46[1] & 4) == 0 )
            v74 = ++v43;
          if ( (*((_DWORD *)v46 + 1) & 0x80000) == 0 && !*(_WORD *)(v46[14] + 75LL) )
            v75 = --v44;
          v47 = (_QWORD *)v46[5];
          v46 = 0LL;
          if ( NextChildScb + 58 != v47 )
            v46 = v47 - 5;
        }
        v81 = v43 + v41;
        v82 = v44 + v42;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v71 + 268), v41);
      _InterlockedExchangeAdd((volatile signed __int32 *)(v71 + 264), v42);
      j = v15[4];
    }
    if ( (j & 0x400) != 0 && (*(_DWORD *)(v98 + 8) & 0x400) == 0 )
    {
      v27 = v70;
      if ( *(_DWORD *)(v70 + 212) == -1 )
      {
        v9 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_197;
        v32 = 1205252;
LABEL_208:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v32);
LABEL_197:
        v66 = v9;
LABEL_354:
        if ( v67 )
          NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(v70 + 176), 0);
        if ( v68 )
        {
          v64 = v72;
          if ( *(_WORD *)v72 != 1794 )
            v64 = *(_QWORD *)(v72 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v64 + 112));
        }
        if ( v69 )
          NtfsReleaseVcb(j, v71);
        if ( v9 != 259 )
        {
          v9 = v66;
          if ( NtfsStatusDebugFlags
            && v66
            && v66 != 294
            && v66 - 298 > 1
            && v66 < 0xFFFFFFED
            && v66 != -1073741802
            && v66 + 2147483643 > 1
            && v66 != -1073741807
            && v66 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, v66, 0x126588u);
          }
          LOBYTE(v27) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v66, v27, (v66 & 0x80000000) == 0);
        }
        return v9;
      }
      SetFlagInterlocked((unsigned int *)(v98 + 8), 0x400u);
      ++*(_DWORD *)(v27 + 212);
      LODWORD(j) = v15[4];
    }
    if ( (j & 0x80u) == 0LL )
    {
      v49 = (j & 0x100) != 0;
      j = v98;
      if ( v49 )
        ClearFlagInterlocked((_DWORD *)(v98 + 8), 128);
      else
        *(_DWORD *)(v98 + 100) |= *v15;
    }
    else
    {
      if ( TxfIsCurrentHandleInTransaction((__int64)Context, v98) )
      {
        v9 = -1072103334;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_197;
        v32 = 1205272;
        goto LABEL_208;
      }
      v48 = v70;
      if ( (*(_DWORD *)(v70 + 192) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute((__int64)Context, v70, 0LL);
      if ( *(_BYTE *)(v70 + 444) )
      {
        v9 = -1073740677;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_197;
        v32 = 1205296;
        goto LABEL_208;
      }
      if ( (*(_DWORD *)(v48 + 192) & 8) != 0 )
      {
        v9 = -1073740678;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_197;
        v32 = 1205306;
        goto LABEL_208;
      }
      SetFlagInterlocked((unsigned int *)(v98 + 8), 0x80u);
      j = *v15;
      *(_DWORD *)(v27 + 120) = j;
    }
    if ( (v15[4] & 0x4000) != 0 )
    {
      v50 = v70;
      if ( *(_DWORD *)(v70 + 528) )
      {
        j = v98 + 8;
        if ( (*(_DWORD *)(v98 + 8) & 0x8000) == 0 )
        {
          SetFlagInterlocked((unsigned int *)j, 0x8000u);
          ++*(_DWORD *)(v50 + 528);
        }
        goto LABEL_354;
      }
      v51 = v70;
      if ( (*(_DWORD *)(*(_QWORD *)(v70 + 176) + 4LL) & 0x20100) != 0 )
      {
        if ( (!Context || (Context[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v52 = *(_QWORD *)(v71 + 248);
          v53 = *(unsigned __int16 *)(v52 + 6);
          if ( v53 > 0x40 || (v53 & 1) != 0 )
            LOWORD(v53) = 0;
          *(_QWORD *)&v87 = (unsigned __int16)v53;
          *((_QWORD *)&v87 + 1) = v52 + 32;
          v95 = v87;
          McTemplateU0ppwwpidd_EtwWriteTransfer(
            *(unsigned __int16 *)(v71 + 7936) >> 1,
            &fsctrl_c25718,
            KeGetCurrentThread());
        }
        v9 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_197;
        v32 = 1205380;
        goto LABEL_208;
      }
      v54 = v70;
      if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v70 + 280) + 16LL)) )
      {
        if ( (!Context || (Context[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
        {
          v56 = *(_QWORD *)(*(_QWORD *)(v70 + 184) + 248LL);
          v57 = *(unsigned __int16 *)(v56 + 6);
          if ( v57 > 0x40 || (v57 & 1) != 0 )
            v57 = 0;
          LODWORD(v76) = v57;
          *(_QWORD *)&v88 = (unsigned __int16)v57;
          *((_QWORD *)&v88 + 1) = v56 + 32;
          v96 = v88;
          McTemplateU0ppwwpipdwd_EtwWriteTransfer(
            *(unsigned __int16 *)(v70 + 256) >> 1,
            &fsctrl_c25755,
            KeGetCurrentThread());
        }
        v9 = -1073741757;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_197;
        v32 = 1205420;
        goto LABEL_208;
      }
      if ( *(_DWORD *)(v70 + 228) )
      {
        v77 = 0;
        for ( i = 0; ; ++i )
        {
          v77 = i;
          if ( i >= 2 )
            break;
          v59 = *(_QWORD *)&Context[2 * i + 10];
          if ( !v59 || v59 == *(_QWORD *)(v51 + 176) )
          {
            *(_QWORD *)&Context[2 * i + 10] = *(_QWORD *)(v51 + 176);
            break;
          }
        }
        v60 = FsRtlCheckOplock(
                (POPLOCK)(v70 + 88),
                Irp,
                Context,
                NtfsOplockComplete,
                (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
        v9 = v60;
        v66 = v60;
        if ( v60 )
        {
          if ( v60 == 259 )
          {
            v67 = 0;
            v68 = 0;
          }
          else
          {
            v9 = v60;
            if ( NtfsStatusDebugFlags
              && (((v60 - 294) & 0xFFFFFFFA) != 0 || v60 == 295)
              && v60 < 0xFFFFFFED
              && v60 != -1073741802
              && v60 + 2147483643 > 1
              && v60 != -1073741807
              && v60 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v60, 0x1264E9u);
            }
            if ( Context )
            {
              v78 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v78 = j;
                if ( (unsigned int)j >= 2 )
                  break;
                if ( *(_QWORD *)&Context[2 * (unsigned int)j + 10] == *(_QWORD *)(v51 + 176) )
                  *(_QWORD *)&Context[2 * (unsigned int)j + 10] = 0LL;
              }
            }
          }
          goto LABEL_354;
        }
        if ( !Context )
          goto LABEL_338;
        v79 = 0;
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v79 = j;
          if ( (unsigned int)j >= 2 )
            break;
          if ( *(_QWORD *)&Context[2 * (unsigned int)j + 10] == *(_QWORD *)(v51 + 176) )
            *(_QWORD *)&Context[2 * (unsigned int)j + 10] = 0LL;
        }
        if ( (Context[4] & 0x100000) == 0 )
        {
LABEL_338:
          if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x8000) != 0 )
          {
            v61 = *(_QWORD *)(*(_QWORD *)(v70 + 184) + 248LL);
            v62 = *(unsigned __int16 *)(v61 + 6);
            if ( v62 > 0x40 || (v62 & 1) != 0 )
              v62 = 0;
            LODWORD(v80) = v62;
            *(_QWORD *)&v89 = (unsigned __int16)v62;
            *((_QWORD *)&v89 + 1) = v61 + 32;
            v90 = v89;
            McTemplateU0ppwwpipdwd_EtwWriteTransfer(
              *(unsigned __int16 *)(v70 + 256) >> 1,
              &fsctrl_c25860,
              KeGetCurrentThread());
          }
        }
        v9 = -1073741757;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_197;
        v32 = 1205525;
        goto LABEL_208;
      }
      if ( !*(_DWORD *)(v50 + 528) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v54 + 280) + 16LL) )
        {
          v9 = NtfsCacheCoherencyFlush((__int64)Context, v55, v70, 0LL, *(_QWORD *)(v70 + 32), 0, 0);
          v66 = v9;
          if ( (v9 & 0x80000000) != 0 )
            goto LABEL_354;
        }
      }
      j = v98 + 8;
      if ( (*(_DWORD *)(v98 + 8) & 0x8000) == 0 )
      {
        SetFlagInterlocked((unsigned int *)j, 0x8000u);
        ++*(_DWORD *)(v50 + 528);
      }
    }
    if ( (v15[4] & 0x10000000) != 0 )
    {
      j = v70;
      v63 = *(_DWORD *)(v70 + 496);
      if ( (v63 & 0x10000000) == 0 )
      {
        *(_DWORD *)(v70 + 496) = v63 | 0x10000000;
        j = *(_QWORD *)(v84 + 48);
        if ( *(_QWORD *)(j + 48) )
          CcSetAdditionalCacheAttributesEx(j);
      }
    }
    goto LABEL_354;
  }
  v9 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12611Eu);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v7, 0);
  if ( !NtfsStatusDebugFlags )
    return v9;
  v10 = 1204511;
LABEL_378:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
