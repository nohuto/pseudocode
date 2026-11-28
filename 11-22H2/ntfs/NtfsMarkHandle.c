/*
 * XREFs of NtfsMarkHandle @ 0x1C01AD9D4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D19C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C004C664 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x1C004D398 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004D500 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidpdwdd_EtwWriteTransfer @ 0x1C0055018 (McTemplateU0ppwwpidpdwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidpdwddd_EtwWriteTransfer @ 0x1C00551B8 (McTemplateU0ppwwpidpdwddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpiwddd_EtwWriteTransfer @ 0x1C00554C4 (McTemplateU0ppwwpiwddd_EtwWriteTransfer.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsCacheCoherencyFlush @ 0x1C016BC4C (NtfsCacheCoherencyFlush.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C0188348 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01AF960 (TxfMarkObjectAsClfsLog.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C0201EF0 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsTelemetryPinFile @ 0x1C0274F20 (NtfsTelemetryPinFile.c)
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
  __int128 *v15; // r13
  int v16; // r12d
  unsigned int v17; // eax
  void *v18; // rcx
  __int64 v19; // rax
  unsigned __int16 v20; // dx
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // rax
  unsigned __int16 v24; // cx
  int v25; // edx
  __int64 v27; // rsi
  __int64 v28; // r9
  int v29; // r12d
  __int64 v30; // rdx
  unsigned int v31; // eax
  unsigned __int16 v32; // cx
  unsigned int v33; // r8d
  __int64 v34; // rdx
  unsigned int v35; // eax
  unsigned __int16 v36; // cx
  __int64 v37; // rdx
  unsigned int v38; // eax
  unsigned __int16 v39; // cx
  unsigned int *v40; // r12
  int v41; // eax
  __int64 v42; // rdi
  _QWORD *NextChildScb; // rax
  unsigned int v44; // r10d
  unsigned int v45; // r11d
  int v46; // r8d
  int v47; // r9d
  _QWORD *v48; // rdx
  _QWORD *v49; // rdx
  _QWORD *v50; // rcx
  int v51; // eax
  __int64 v52; // rsi
  __int64 v53; // rdi
  __int64 v54; // rdx
  unsigned int v55; // eax
  unsigned __int16 v56; // cx
  __int64 v57; // rsi
  __int64 v58; // rdx
  __int64 v59; // rdx
  unsigned int v60; // eax
  unsigned __int16 v61; // cx
  __int64 i; // rcx
  __int64 v63; // rdx
  unsigned __int32 v64; // eax
  __int64 j; // rdx
  __int64 k; // rdx
  __int64 v67; // rdx
  unsigned int v68; // eax
  unsigned __int16 v69; // cx
  int v70; // eax
  __int64 v71; // rcx
  __int64 v72; // rcx
  NTSTATUS v73; // [rsp+90h] [rbp-168h]
  unsigned int v74; // [rsp+90h] [rbp-168h]
  char v75; // [rsp+94h] [rbp-164h]
  char v76; // [rsp+95h] [rbp-163h]
  char v77; // [rsp+96h] [rbp-162h]
  __int64 v78; // [rsp+98h] [rbp-160h] BYREF
  __int64 v79; // [rsp+A0h] [rbp-158h] BYREF
  __int64 v80; // [rsp+A8h] [rbp-150h] BYREF
  __int64 v81; // [rsp+B0h] [rbp-148h]
  int v82; // [rsp+B8h] [rbp-140h]
  int v83; // [rsp+BCh] [rbp-13Ch]
  unsigned int *v84; // [rsp+C0h] [rbp-138h]
  int v85; // [rsp+C8h] [rbp-130h]
  int v86; // [rsp+CCh] [rbp-12Ch]
  int v87; // [rsp+D0h] [rbp-128h]
  __int64 v88; // [rsp+D8h] [rbp-120h] BYREF
  __int128 v89; // [rsp+E0h] [rbp-118h]
  int v90; // [rsp+F0h] [rbp-108h]
  int v91; // [rsp+F4h] [rbp-104h]
  PVOID Object; // [rsp+F8h] [rbp-100h] BYREF
  __int128 v93; // [rsp+100h] [rbp-F8h] BYREF
  __int128 v94; // [rsp+110h] [rbp-E8h] BYREF
  __int128 v95; // [rsp+120h] [rbp-D8h]
  __int128 v96; // [rsp+130h] [rbp-C8h]
  __int128 v97; // [rsp+140h] [rbp-B8h]
  __int128 v98; // [rsp+150h] [rbp-A8h] BYREF
  int v99; // [rsp+160h] [rbp-98h]
  __int128 v100; // [rsp+170h] [rbp-88h]
  __int128 v101; // [rsp+180h] [rbp-78h]
  __int128 v102; // [rsp+190h] [rbp-68h]
  __int128 v103; // [rsp+1A0h] [rbp-58h]
  __int128 v104; // [rsp+1B0h] [rbp-48h]
  int v105; // [rsp+208h] [rbp+10h]
  unsigned __int16 v106; // [rsp+208h] [rbp+10h]
  __int64 v107; // [rsp+218h] [rbp+20h] BYREF

  v4 = 0;
  v79 = 0LL;
  Object = 0LL;
  v80 = 0LL;
  *(_QWORD *)&v93 = 0LL;
  v78 = 0LL;
  v88 = 0LL;
  v107 = 0LL;
  v76 = 0;
  v77 = 0;
  v98 = 0LL;
  v99 = 0;
  Context[3] |= 1u;
  v5 = *((_QWORD *)Irp + 23);
  v81 = v5;
  v6 = NtfsDecodeFileObject(
         (__int64)Context,
         *(_QWORD *)(v5 + 48),
         (__int64)&v79,
         &v80,
         (__int64)&v78,
         (__int64)&v107,
         1);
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
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x1260D5u);
        LOBYTE(v12) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204438;
        goto LABEL_387;
      }
      v14 = (_DWORD *)*((_QWORD *)Irp + 3);
      v99 = v14[2];
      LODWORD(v98) = *v14;
      *((_QWORD *)&v98 + 1) = (int)v14[1];
      v15 = &v98;
    }
    else
    {
      if ( v13 < 0x18 )
      {
        v9 = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x1260EBu);
        LOBYTE(v12) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204460;
        goto LABEL_387;
      }
      v15 = (__int128 *)*((_QWORD *)Irp + 3);
    }
    v16 = *((_DWORD *)v15 + 4);
    if ( (v16 & 0x80u) == 0 )
    {
      if ( (v16 & 0x100) != 0 )
      {
        if ( (v16 & 0xFFFFFEFF) != 0 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12614Eu);
          LOBYTE(v12) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204559;
          goto LABEL_387;
        }
        if ( v8 == 3 )
        {
          v9 = -1073740676;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000047C, 0x12615Au);
          LOBYTE(v12) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740676, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204571;
          goto LABEL_387;
        }
        if ( v8 != 2 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126160u);
          LOBYTE(v12) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204577;
          goto LABEL_387;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 8) == 0 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12616Au);
          LOBYTE(v12) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204587;
          goto LABEL_387;
        }
      }
      else if ( (v16 & 0x4000) != 0 )
      {
        if ( (v16 & 0xFFFFBFFF) != 0 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126176u);
          LOBYTE(v12) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204599;
          goto LABEL_387;
        }
        if ( v8 != 2 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126180u);
          LOBYTE(v12) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204609;
          goto LABEL_387;
        }
      }
      else if ( (v16 & 0x8000) != 0 )
      {
        if ( (v16 & 0xFFFF7FFF) != 0 || *(_DWORD *)v15 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12618Du);
          LOBYTE(v12) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204622;
          goto LABEL_387;
        }
        if ( v8 != 4 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126197u);
          LOBYTE(v12) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204632;
          goto LABEL_387;
        }
      }
      else if ( (v16 & 0x10000000) != 0 )
      {
        if ( (v16 & 0xEFFFFFFF) != 0 || *(_DWORD *)v15 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261A5u);
          LOBYTE(v12) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204646;
          goto LABEL_387;
        }
        if ( v8 != 2 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261AFu);
          LOBYTE(v12) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204656;
          goto LABEL_387;
        }
        if ( byte_1C00A7CDA == 1 )
        {
          v9 = -1073741637;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x1261B9u);
          LOBYTE(v12) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204666;
          goto LABEL_387;
        }
      }
      else
      {
        if ( v8 == 4 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261C7u);
          LOBYTE(v12) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204680;
          goto LABEL_387;
        }
        if ( (v16 & 0xFFFFC9F2) != 0
          || (v16 & 0x400) != 0 && v8 != 2
          || (v16 & 0xC) != 0 && *(_BYTE *)(v5 + 1) != 4
          || (*(_DWORD *)v15 & 0xFFFFFFF0) != 0 )
        {
          v9 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261E2u);
          LOBYTE(v12) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204707;
          goto LABEL_387;
        }
        if ( *(_DWORD *)v15 && (*(_DWORD *)(v79 + 4) & 0x2000000) != 0 )
        {
          v9 = -1073741662;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0x1261EDu);
          LOBYTE(v12) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, v12, 0);
          if ( !NtfsStatusDebugFlags )
            return v9;
          v10 = 1204718;
          goto LABEL_387;
        }
        if ( (v16 & 0x1000) != 0 )
        {
          if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v80 + 8) )
          {
            v9 = -1073741637;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x1261FBu);
            LOBYTE(v12) = Irp != 0LL;
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, v12, 0);
            if ( !NtfsStatusDebugFlags )
              return v9;
            v10 = 1204732;
            goto LABEL_387;
          }
          if ( (*(_WORD *)(v107 + 104) & 0x300) == 0 )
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
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12610Eu);
        LOBYTE(v12) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204495;
        goto LABEL_387;
      }
      if ( v8 == 3 )
      {
        v9 = -1073740676;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000047C, 0x12611Au);
        LOBYTE(v12) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740676, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204507;
        goto LABEL_387;
      }
      if ( v8 != 2 )
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126120u);
        LOBYTE(v12) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204513;
        goto LABEL_387;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 80LL) & 8) == 0 )
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12612Au);
        LOBYTE(v12) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204523;
        goto LABEL_387;
      }
      v17 = *(_DWORD *)(v79 + 6876);
      if ( v17 < 2 )
      {
        v9 = -1073740679;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000479, 0x126136u);
        LOBYTE(v12) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740679, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204535;
        goto LABEL_387;
      }
      if ( *(_DWORD *)v15 > v17 - 1 )
      {
        v9 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126141u);
        LOBYTE(v12) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v12, 0);
        if ( !NtfsStatusDebugFlags )
          return v9;
        v10 = 1204546;
        goto LABEL_387;
      }
    }
    if ( *((_BYTE *)Irp + 64) )
    {
      if ( *(_BYTE *)(v81 + 1) != 4 )
      {
        v12 = *(unsigned __int16 *)(v107 + 104);
        if ( (v12 & 0x200) == 0
          && (v16 & 0x8180) == 0
          && (((v4 | 0x2201) & v16) != 0 || *(_DWORD *)v15 && (*(_DWORD *)v15 & 0xF) != 8) )
        {
          v18 = (void *)*((_QWORD *)v15 + 1);
          if ( !v18 )
          {
            if ( (Context[4] & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
            {
              v19 = *(_QWORD *)(v79 + 248);
              v20 = *(_WORD *)(v19 + 6);
              if ( v20 > 0x40u || (v20 & 1) != 0 )
                v20 = 0;
              *((_QWORD *)&v89 + 1) = v19 + 32;
              McTemplateU0ppwwpiwddd_EtwWriteTransfer(
                *(unsigned __int16 *)(v107 + 16) >> 1,
                v20 >> 1,
                KeGetCurrentThread());
            }
            v9 = -1073741790;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000022, 0x12623Du);
            LOBYTE(v12) = Irp != 0LL;
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741790, v12, 0);
            if ( !NtfsStatusDebugFlags )
              return v9;
            v10 = 1204798;
            goto LABEL_387;
          }
          v73 = ObReferenceObjectByHandle(v18, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
          if ( v73 < 0 )
          {
            v9 = v73;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v73 < 0xFFFFFFED
              && v73 != -1073741802
              && (unsigned int)(v73 + 2147483643) > 1
              && v73 != -1073741807
              && v73 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)Context, v73, 0x12624Eu);
            }
            LOBYTE(v21) = Irp != 0LL;
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v73, v21, 0);
            return v9;
          }
          if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v79 + 248) )
          {
            ObfDereferenceObject(Object);
            v9 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12625Bu);
            LOBYTE(v22) = Irp != 0LL;
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v22, 0);
            if ( !NtfsStatusDebugFlags )
              return v9;
            v10 = 1204828;
            goto LABEL_387;
          }
          NtfsDecodeFileObject((__int64)Context, (__int64)Object, (__int64)&v79, &v94, (__int64)&v93, (__int64)&v88, 0);
          ObfDereferenceObject(Object);
          if ( !v88 || !_bittest16((const signed __int16 *)(v88 + 104), 9u) )
          {
            if ( (Context[4] & 0x100000) == 0
              && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
            {
              v23 = *(_QWORD *)(v79 + 248);
              v24 = *(_WORD *)(v23 + 6);
              if ( v24 > 0x40u || (v24 & 1) != 0 )
                v24 = 0;
              *((_QWORD *)&v89 + 1) = v23 + 32;
              McTemplateU0ppwwd_EtwWriteTransfer(v24 >> 1, &fsctrl_c25195, KeGetCurrentThread());
            }
            v9 = -1073741790;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000022, 0x126276u);
            LOBYTE(v12) = Irp != 0LL;
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741790, v12, 0);
            if ( !NtfsStatusDebugFlags )
              return v9;
            v10 = 1204855;
            goto LABEL_387;
          }
        }
      }
    }
    v25 = *((_DWORD *)v15 + 4);
    if ( v25 == 0x10000000 && (*(_DWORD *)(v78 + 496) & 0x10000000) != 0 )
    {
      LOBYTE(v12) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, v12, 1);
      return 0LL;
    }
    if ( (v25 & 0x20C) != 0 )
    {
      NtfsAcquireSharedVcb((__int64)Context, v79, 1);
      v77 = 1;
    }
    if ( *(_QWORD *)(v80 + 112) )
    {
      NtfsAcquirePagingResourceExclusive((__int64)Context, v80, 1u);
      v76 = 1;
    }
    v27 = v78;
    NtfsAcquireExclusiveScbEx((__int64)Context, v78, 0);
    v75 = 1;
    v105 = *(_DWORD *)(v27 + 496);
    if ( (v105 & 0x10000) != 0 )
      v9 = -1073741202;
    else
      v9 = (v105 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v74 = v9;
    if ( (v9 & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags && v9 + 2147483643 > 1 )
        NtfsStatusTraceAndDebugInternal(0LL, v9, 0x1262B2u);
      goto LABEL_363;
    }
    v84 = (unsigned int *)(v107 + 4);
    if ( (*(_DWORD *)(v107 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1262BEu);
      v9 = -1073741816;
      goto LABEL_200;
    }
    v29 = *((_DWORD *)v15 + 4);
    if ( (v29 & 1) != 0 && (v105 & 2) != 0 )
    {
      if ( (Context[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v30 = *(_QWORD *)(v79 + 248);
        v31 = *(unsigned __int16 *)(v30 + 6);
        if ( v31 > 0x40 || (v31 & 1) != 0 )
          v32 = 0;
        else
          v32 = *(_WORD *)(v30 + 6);
        *(_QWORD *)&v94 = v32;
        *((_QWORD *)&v94 + 1) = v30 + 32;
        v100 = v94;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v78 + 256) >> 1,
          &fsctrl_c25298,
          KeGetCurrentThread());
      }
      v9 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_200;
      v33 = 1204964;
      goto LABEL_212;
    }
    if ( (v29 & 0x1000) != 0 && (*(_DWORD *)(v80 + 16) & 2) != 0 )
    {
      if ( (Context[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v34 = *(_QWORD *)(v79 + 248);
        v35 = *(unsigned __int16 *)(v34 + 6);
        if ( v35 > 0x40 || (v35 & 1) != 0 )
        {
          v36 = 0;
          LODWORD(v107) = 0;
        }
        else
        {
          v36 = *(_WORD *)(v34 + 6);
          LODWORD(v107) = v36;
        }
        *(_QWORD *)&v93 = v36;
        *((_QWORD *)&v93 + 1) = v34 + 32;
        v101 = v93;
        McTemplateU0ppwwpidpdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v78 + 256) >> 1,
          (unsigned __int16)v107 >> 1,
          KeGetCurrentThread());
      }
      v9 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_200;
      v33 = 1204997;
      goto LABEL_212;
    }
    if ( (v29 & 0x200) != 0 && ((*(_DWORD *)(v80 + 4) & 0x40000000) != 0 || *((_BYTE *)Irp + 64)) )
    {
      if ( (Context[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        v37 = *(_QWORD *)(v79 + 248);
        v38 = *(unsigned __int16 *)(v37 + 6);
        if ( v38 > 0x40 || (v38 & 1) != 0 )
        {
          v39 = 0;
          LODWORD(v81) = 0;
        }
        else
        {
          v39 = *(_WORD *)(v37 + 6);
          LODWORD(v81) = v39;
        }
        *(_QWORD *)&v95 = v39;
        *((_QWORD *)&v95 + 1) = v37 + 32;
        v102 = v95;
        McTemplateU0ppwwpidpdwddd_EtwWriteTransfer(
          *(unsigned __int16 *)(v78 + 256) >> 1,
          (unsigned __int16)v81 >> 1,
          KeGetCurrentThread());
      }
      v9 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_200;
      v33 = 1205031;
      goto LABEL_212;
    }
    if ( (v29 & 4) != 0 )
      TxfMarkObjectAsClfsLog(Context, v78, v107);
    if ( (v15[1] & 8) != 0 )
      TxfUnmarkObjectAsClfsLog(v78, v107);
    v40 = v84;
    if ( (v15[1] & 1) != 0 )
    {
      SetFlagInterlocked(v84, 0x8000000u);
      *(_DWORD *)(v27 + 496) |= 2u;
      if ( NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryPinFile(v79);
    }
    if ( (v15[1] & 0x1000) != 0 )
    {
      *(_DWORD *)(v80 + 16) |= 2u;
      SetFlagInterlocked((unsigned int *)(v107 + 8), 0x1000u);
    }
    v41 = *((_DWORD *)v15 + 4);
    if ( (v41 & 0x8000) != 0 )
    {
      ClearFlagInterlocked(v40, 512);
      goto LABEL_363;
    }
    if ( (v41 & 0x2000) != 0 )
      SetFlagInterlocked((unsigned int *)(v107 + 8), 0x2000u);
    if ( (v15[1] & 0x200) != 0 )
    {
      v90 = 0;
      v82 = 0;
      v91 = 0;
      v83 = 0;
      v42 = 0LL;
      SetFlagInterlocked((unsigned int *)(v107 + 8), 0x200u);
      *(_DWORD *)(v80 + 4) |= 0x40000000u;
      _InterlockedIncrement((volatile signed __int32 *)(v79 + 276));
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v80, v42, 1);
        v42 = (__int64)NextChildScb;
        if ( !NextChildScb )
          break;
        v46 = 0;
        v82 = 0;
        v47 = 0;
        v83 = 0;
        v48 = (_QWORD *)NextChildScb[58];
        if ( v48 == NextChildScb + 58 )
          v49 = 0LL;
        else
          v49 = v48 - 5;
        while ( v49 )
        {
          if ( (v49[1] & 4) == 0 )
            v82 = ++v46;
          if ( (*((_DWORD *)v49 + 1) & 0x80000) == 0 && !*(_WORD *)(v49[14] + 75LL) )
            v83 = --v47;
          v50 = (_QWORD *)v49[5];
          v49 = 0LL;
          if ( NextChildScb + 58 != v50 )
            v49 = v50 - 5;
        }
        v90 = v46 + v44;
        v91 = v47 + v45;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v79 + 268), v44);
      _InterlockedExchangeAdd((volatile signed __int32 *)(v79 + 264), v45);
    }
    if ( (v15[1] & 0x400) != 0 && (*(_DWORD *)(v107 + 8) & 0x400) == 0 )
    {
      v28 = v78;
      if ( *(_DWORD *)(v78 + 212) == -1 )
      {
        v9 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_200;
        v33 = 1205163;
LABEL_212:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v33);
LABEL_200:
        v74 = v9;
LABEL_363:
        if ( v75 )
          NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(v78 + 176), 0);
        if ( v76 )
        {
          v72 = v80;
          if ( *(_WORD *)v80 != 1794 )
            v72 = *(_QWORD *)(v80 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v72 + 112));
        }
        if ( v77 )
          NtfsReleaseVcb((__int64)Context, v79);
        if ( v9 != 259 )
        {
          v9 = v74;
          if ( NtfsStatusDebugFlags
            && v74
            && v74 != 294
            && v74 - 298 > 1
            && v74 < 0xFFFFFFED
            && v74 != -1073741802
            && v74 + 2147483643 > 1
            && v74 != -1073741807
            && v74 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)Context, v74, 0x12652Fu);
          }
          LOBYTE(v28) = Irp != 0LL;
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v74, v28, (v74 & 0x80000000) == 0);
        }
        return v9;
      }
      SetFlagInterlocked((unsigned int *)(v107 + 8), 0x400u);
      ++*(_DWORD *)(v28 + 212);
    }
    v51 = *((_DWORD *)v15 + 4);
    if ( (v51 & 0x80u) == 0 )
    {
      if ( (v51 & 0x100) != 0 )
        ClearFlagInterlocked((_DWORD *)(v107 + 8), 128);
      else
        *(_DWORD *)(v107 + 100) |= *(_DWORD *)v15;
    }
    else
    {
      if ( TxfIsCurrentHandleInTransaction((__int64)Context, v107) )
      {
        v9 = -1072103334;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_200;
        v33 = 1205183;
        goto LABEL_212;
      }
      v52 = v78;
      if ( (*(_DWORD *)(v78 + 192) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute((__int64)Context, v78, 0LL);
      if ( *(_BYTE *)(v78 + 444) )
      {
        v9 = -1073740677;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_200;
        v33 = 1205207;
        goto LABEL_212;
      }
      if ( (*(_DWORD *)(v52 + 192) & 8) != 0 )
      {
        v9 = -1073740678;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_200;
        v33 = 1205217;
        goto LABEL_212;
      }
      SetFlagInterlocked((unsigned int *)(v107 + 8), 0x80u);
      *(_DWORD *)(v28 + 120) = *(_DWORD *)v15;
    }
    if ( (v15[1] & 0x4000) != 0 )
    {
      v53 = v78;
      if ( *(_DWORD *)(v78 + 528) )
      {
        if ( (*(_DWORD *)(v107 + 8) & 0x8000) == 0 )
        {
          SetFlagInterlocked((unsigned int *)(v107 + 8), 0x8000u);
          ++*(_DWORD *)(v53 + 528);
        }
        goto LABEL_363;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v78 + 176) + 4LL) & 0x20100) != 0 )
      {
        if ( (!Context || (Context[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
        {
          v54 = *(_QWORD *)(v79 + 248);
          v55 = *(unsigned __int16 *)(v54 + 6);
          if ( v55 > 0x40 || (v55 & 1) != 0 )
          {
            v56 = 0;
            v106 = 0;
          }
          else
          {
            v56 = *(_WORD *)(v54 + 6);
            v106 = v56;
          }
          *(_QWORD *)&v96 = v56;
          *((_QWORD *)&v96 + 1) = v54 + 32;
          v103 = v96;
          McTemplateU0ppwwpidd_EtwWriteTransfer(v106 >> 1, &fsctrl_c25629, KeGetCurrentThread());
        }
        v9 = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_200;
        v33 = 1205291;
        goto LABEL_212;
      }
      v57 = v78;
      if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v78 + 280) + 16LL)) )
      {
        if ( (!Context || (Context[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000) != 0 )
        {
          v59 = *(_QWORD *)(*(_QWORD *)(v78 + 184) + 248LL);
          v60 = *(unsigned __int16 *)(v59 + 6);
          if ( v60 > 0x40 || (v60 & 1) != 0 )
          {
            v61 = 0;
            LODWORD(v84) = 0;
          }
          else
          {
            v61 = *(_WORD *)(v59 + 6);
            LODWORD(v84) = v61;
          }
          *(_QWORD *)&v97 = v61;
          *((_QWORD *)&v97 + 1) = v59 + 32;
          v104 = v97;
          McTemplateU0ppwwpipdwd_EtwWriteTransfer(
            *(unsigned __int16 *)(v78 + 256) >> 1,
            &fsctrl_c25666,
            KeGetCurrentThread());
        }
        v9 = -1073741757;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_200;
        v33 = 1205331;
        goto LABEL_212;
      }
      if ( *(_DWORD *)(v78 + 228) )
      {
        v85 = 0;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v85 = i;
          if ( (unsigned int)i >= 2 )
            break;
          v63 = *(_QWORD *)&Context[2 * i + 10];
          if ( !v63 || v63 == *(_QWORD *)(v78 + 176) )
          {
            *(_QWORD *)&Context[2 * (unsigned int)i + 10] = *(_QWORD *)(v78 + 176);
            break;
          }
        }
        v64 = FsRtlCheckOplock(
                (POPLOCK)(v78 + 88),
                Irp,
                Context,
                (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
        v9 = v64;
        v74 = v64;
        if ( v64 )
        {
          if ( v64 == 259 )
          {
            v75 = 0;
            v76 = 0;
          }
          else
          {
            v9 = v64;
            if ( NtfsStatusDebugFlags
              && (((v64 - 294) & 0xFFFFFFFA) != 0 || v64 == 295)
              && v64 < 0xFFFFFFED
              && v64 != -1073741802
              && v64 + 2147483643 > 1
              && v64 != -1073741807
              && v64 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v64, 0x126490u);
            }
            if ( Context )
            {
              v86 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v86 = j;
                if ( (unsigned int)j >= 2 )
                  break;
                if ( *(_QWORD *)&Context[2 * j + 10] == *(_QWORD *)(v78 + 176) )
                  *(_QWORD *)&Context[2 * j + 10] = 0LL;
              }
            }
          }
          goto LABEL_363;
        }
        if ( !Context )
          goto LABEL_346;
        v87 = 0;
        for ( k = 0LL; ; k = (unsigned int)(k + 1) )
        {
          v87 = k;
          if ( (unsigned int)k >= 2 )
            break;
          if ( *(_QWORD *)&Context[2 * k + 10] == *(_QWORD *)(v78 + 176) )
            *(_QWORD *)&Context[2 * k + 10] = 0LL;
        }
        if ( (Context[4] & 0x100000) == 0 )
        {
LABEL_346:
          if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x8000) != 0 )
          {
            v67 = *(_QWORD *)(*(_QWORD *)(v78 + 184) + 248LL);
            v68 = *(unsigned __int16 *)(v67 + 6);
            if ( v68 > 0x40 || (v68 & 1) != 0 )
            {
              v69 = 0;
              LODWORD(v88) = 0;
            }
            else
            {
              v69 = *(_WORD *)(v67 + 6);
              LODWORD(v88) = v69;
            }
            *(_QWORD *)&v89 = v69;
            *((_QWORD *)&v89 + 1) = v67 + 32;
            v98 = v89;
            McTemplateU0ppwwpipdwd_EtwWriteTransfer(
              *(unsigned __int16 *)(v78 + 256) >> 1,
              &fsctrl_c25771,
              KeGetCurrentThread());
          }
        }
        v9 = -1073741757;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_200;
        v33 = 1205436;
        goto LABEL_212;
      }
      if ( !*(_DWORD *)(v53 + 528) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v57 + 280) + 16LL) )
        {
          v9 = NtfsCacheCoherencyFlush((__int64)Context, v58, v78, 0LL, *(_QWORD *)(v78 + 32), 0, 0);
          v74 = v9;
          if ( (v9 & 0x80000000) != 0 )
            goto LABEL_363;
        }
      }
      if ( (*(_DWORD *)(v107 + 8) & 0x8000) == 0 )
      {
        SetFlagInterlocked((unsigned int *)(v107 + 8), 0x8000u);
        ++*(_DWORD *)(v53 + 528);
      }
    }
    if ( (v15[1] & 0x10000000) != 0 )
    {
      v70 = *(_DWORD *)(v78 + 496);
      if ( (v70 & 0x10000000) == 0 )
      {
        *(_DWORD *)(v78 + 496) = v70 | 0x10000000;
        v71 = *(_QWORD *)(v81 + 48);
        if ( *(_QWORD *)(v71 + 48) )
          CcSetAdditionalCacheAttributesEx(v71);
      }
    }
    goto LABEL_363;
  }
  v9 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1260C5u);
  LOBYTE(v7) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v7, 0);
  if ( !NtfsStatusDebugFlags )
    return v9;
  v10 = 1204422;
LABEL_387:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
