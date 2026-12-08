/*
 * XREFs of NtfsMarkHandle
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpidpdwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpidpdwddd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpiwddd_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsCacheCoherencyFlush
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextChildScb
 *     NtfsIsFrsConsolidationAllowedOnFile
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryGuard
 *     NtfsTelemetryPinFile
 *     NtfsUpdateScbFromAttribute
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 *     TxfMarkObjectAsClfsLog
 *     TxfUnmarkObjectAsClfsLog
 */

__int64 __fastcall NtfsMarkHandle(_LIST_ENTRY *Context, PIRP Irp)
{
  int v4; // esi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  int v6; // eax
  int v7; // ebx
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  BOOLEAN v10; // al
  unsigned int Options; // ecx
  _IRP *MasterIrp; // rcx
  _IRP *v13; // r13
  ULONG Flags; // r12d
  unsigned int v15; // eax
  PMDL v16; // rcx
  __int64 v17; // rax
  unsigned __int16 v18; // dx
  __int64 v19; // rax
  unsigned __int16 v20; // cx
  ULONG v21; // edx
  __int64 v23; // rsi
  ULONG v24; // r12d
  __int64 v25; // rdx
  unsigned int v26; // eax
  unsigned __int16 v27; // cx
  unsigned int v28; // r8d
  __int64 v29; // rdx
  unsigned int v30; // eax
  unsigned __int16 v31; // cx
  __int64 v32; // rdx
  unsigned int v33; // eax
  unsigned __int16 v34; // cx
  unsigned int *v35; // r12
  ULONG v36; // eax
  __int64 v37; // rdi
  _QWORD *NextChildScb; // rax
  unsigned int v39; // r10d
  unsigned int v40; // r11d
  int v41; // r8d
  int v42; // r9d
  _QWORD *v43; // rdx
  _QWORD *v44; // rdx
  _QWORD *v45; // rcx
  __int64 v46; // r9
  ULONG v47; // eax
  __int64 v48; // rsi
  __int64 v49; // r9
  __int64 v50; // rdi
  __int64 v51; // rdx
  unsigned int v52; // eax
  unsigned __int16 v53; // cx
  __int64 v54; // rsi
  __int64 v55; // rdx
  __int64 v56; // rdx
  unsigned int v57; // eax
  unsigned __int16 v58; // cx
  __int64 i; // rcx
  __int64 v60; // rdx
  unsigned __int32 v61; // eax
  __int64 j; // rdx
  __int64 k; // rdx
  __int64 v64; // rdx
  unsigned int v65; // eax
  unsigned __int16 v66; // cx
  int v67; // eax
  _FILE_OBJECT *FileObject; // rcx
  __int64 v69; // rcx
  NTSTATUS v70; // [rsp+90h] [rbp-168h]
  unsigned int v71; // [rsp+90h] [rbp-168h]
  char v72; // [rsp+94h] [rbp-164h]
  char v73; // [rsp+95h] [rbp-163h]
  char v74; // [rsp+96h] [rbp-162h]
  __int64 v75; // [rsp+98h] [rbp-160h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-158h] BYREF
  __int64 v77; // [rsp+A8h] [rbp-150h] BYREF
  _IO_STACK_LOCATION *v78; // [rsp+B0h] [rbp-148h]
  int v79; // [rsp+B8h] [rbp-140h]
  int v80; // [rsp+BCh] [rbp-13Ch]
  unsigned int *v81; // [rsp+C0h] [rbp-138h]
  int v82; // [rsp+C8h] [rbp-130h]
  int v83; // [rsp+CCh] [rbp-12Ch]
  int v84; // [rsp+D0h] [rbp-128h]
  __int64 v85; // [rsp+D8h] [rbp-120h] BYREF
  __int128 v86; // [rsp+E0h] [rbp-118h]
  int v87; // [rsp+F0h] [rbp-108h]
  int v88; // [rsp+F4h] [rbp-104h]
  PVOID Object; // [rsp+F8h] [rbp-100h] BYREF
  __int128 v90; // [rsp+100h] [rbp-F8h] BYREF
  __int128 v91; // [rsp+110h] [rbp-E8h] BYREF
  __int128 v92; // [rsp+120h] [rbp-D8h]
  __int128 v93; // [rsp+130h] [rbp-C8h]
  __int128 v94; // [rsp+140h] [rbp-B8h]
  __int128 v95; // [rsp+150h] [rbp-A8h] BYREF
  int MdlAddress; // [rsp+160h] [rbp-98h]
  __int128 v97; // [rsp+170h] [rbp-88h]
  __int128 v98; // [rsp+180h] [rbp-78h]
  __int128 v99; // [rsp+190h] [rbp-68h]
  __int128 v100; // [rsp+1A0h] [rbp-58h]
  __int128 v101; // [rsp+1B0h] [rbp-48h]
  int v102; // [rsp+208h] [rbp+10h]
  unsigned __int16 v103; // [rsp+208h] [rbp+10h]
  __int64 v104; // [rsp+218h] [rbp+20h] BYREF

  v4 = 0;
  v76 = 0LL;
  Object = 0LL;
  v77 = 0LL;
  *(_QWORD *)&v90 = 0LL;
  v75 = 0LL;
  v85 = 0LL;
  v104 = 0LL;
  v73 = 0;
  v74 = 0;
  v95 = 0LL;
  MdlAddress = 0;
  HIDWORD(Context->Blink) |= 1u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v78 = CurrentStackLocation;
  v6 = NtfsDecodeFileObject(
         (__int64)Context,
         CurrentStackLocation->FileObject,
         (__int64)&v76,
         &v77,
         (__int64)&v75,
         (__int64)&v104,
         1);
  v7 = v6;
  if ( (unsigned int)(v6 - 2) <= 2 || v6 == 6 )
  {
    v10 = IoIs32bitProcess(Irp);
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( v10 )
    {
      if ( Options < 0xC )
      {
        v8 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC0000023, 0x1260D5u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v8;
        }
        v9 = 1204438;
        goto LABEL_387;
      }
      MasterIrp = Irp->AssociatedIrp.MasterIrp;
      MdlAddress = (int)MasterIrp->MdlAddress;
      LODWORD(v95) = *(_DWORD *)&MasterIrp->Type;
      *((_QWORD *)&v95 + 1) = *(int *)(&MasterIrp->Size + 1);
      v13 = (_IRP *)&v95;
    }
    else
    {
      if ( Options < 0x18 )
      {
        v8 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC0000023, 0x1260EBu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v8;
        }
        v9 = 1204460;
        goto LABEL_387;
      }
      v13 = Irp->AssociatedIrp.MasterIrp;
    }
    Flags = v13->Flags;
    if ( (Flags & 0x80u) == 0 )
    {
      if ( (Flags & 0x100) != 0 )
      {
        if ( (Flags & 0xFFFFFEFF) != 0 )
        {
          v8 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x12614Eu);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v8;
          }
          v9 = 1204559;
          goto LABEL_387;
        }
        if ( v7 == 3 )
        {
          v8 = -1073740676;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000047C, 0x12615Au);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740676, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v8;
          }
          v9 = 1204571;
          goto LABEL_387;
        }
        if ( v7 != 2 )
        {
          v8 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x126160u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v8;
          }
          v9 = 1204577;
          goto LABEL_387;
        }
        if ( (CurrentStackLocation->FileObject->Flags & 8) == 0 )
        {
          v8 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x12616Au);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v8;
          }
          v9 = 1204587;
          goto LABEL_387;
        }
      }
      else if ( (Flags & 0x4000) != 0 )
      {
        if ( (Flags & 0xFFFFBFFF) != 0 )
        {
          v8 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x126176u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v8;
          }
          v9 = 1204599;
          goto LABEL_387;
        }
        if ( v7 != 2 )
        {
          v8 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x126180u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v8;
          }
          v9 = 1204609;
          goto LABEL_387;
        }
      }
      else if ( (Flags & 0x8000) != 0 )
      {
        if ( (Flags & 0xFFFF7FFF) != 0 || *(_DWORD *)&v13->Type )
        {
          v8 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x12618Du);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v8;
          }
          v9 = 1204622;
          goto LABEL_387;
        }
        if ( v7 != 4 )
        {
          v8 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x126197u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v8;
          }
          v9 = 1204632;
          goto LABEL_387;
        }
      }
      else if ( (Flags & 0x10000000) != 0 )
      {
        if ( (Flags & 0xEFFFFFFF) != 0 || *(_DWORD *)&v13->Type )
        {
          v8 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1261A5u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v8;
          }
          v9 = 1204646;
          goto LABEL_387;
        }
        if ( v7 != 2 )
        {
          v8 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1261AFu);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v8;
          }
          v9 = 1204656;
          goto LABEL_387;
        }
        if ( byte_1C00A7CDA == 1 )
        {
          v8 = -1073741637;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC00000BB, 0x1261B9u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v8;
          }
          v9 = 1204666;
          goto LABEL_387;
        }
      }
      else
      {
        if ( v7 == 4 )
        {
          v8 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1261C7u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v8;
          }
          v9 = 1204680;
          goto LABEL_387;
        }
        if ( (Flags & 0xFFFFC9F2) != 0
          || (Flags & 0x400) != 0 && v7 != 2
          || (Flags & 0xC) != 0 && CurrentStackLocation->MinorFunction != 4
          || (*(_DWORD *)&v13->Type & 0xFFFFFFF0) != 0 )
        {
          v8 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1261E2u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v8;
          }
          v9 = 1204707;
          goto LABEL_387;
        }
        if ( *(_DWORD *)&v13->Type && (*(_DWORD *)(v76 + 4) & 0x2000000) != 0 )
        {
          v8 = -1073741662;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(Context, 0xC00000A2, 0x1261EDu);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, Irp != 0LL, 0);
          if ( !NtfsStatusDebugFlags )
          {
            return v8;
          }
          v9 = 1204718;
          goto LABEL_387;
        }
        if ( (Flags & 0x1000) != 0 )
        {
          if ( !NtfsIsFrsConsolidationAllowedOnFile((int *)(v77 + 8)) )
          {
            v8 = -1073741637;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(Context, 0xC00000BB, 0x1261FBu);
            }
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, Irp != 0LL, 0);
            if ( !NtfsStatusDebugFlags )
            {
              return v8;
            }
            v9 = 1204732;
            goto LABEL_387;
          }
          if ( (*(_WORD *)(v104 + 104) & 0x300) == 0 )
          {
            v4 = 4096;
          }
        }
      }
    }
    else
    {
      if ( (Flags & 0xFFFFFF7F) != 0 )
      {
        v8 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x12610Eu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v8;
        }
        v9 = 1204495;
        goto LABEL_387;
      }
      if ( v7 == 3 )
      {
        v8 = -1073740676;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000047C, 0x12611Au);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740676, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v8;
        }
        v9 = 1204507;
        goto LABEL_387;
      }
      if ( v7 != 2 )
      {
        v8 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x126120u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v8;
        }
        v9 = 1204513;
        goto LABEL_387;
      }
      if ( (CurrentStackLocation->FileObject->Flags & 8) == 0 )
      {
        v8 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x12612Au);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v8;
        }
        v9 = 1204523;
        goto LABEL_387;
      }
      v15 = *(_DWORD *)(v76 + 6876);
      if ( v15 < 2 )
      {
        v8 = -1073740679;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC0000479, 0x126136u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073740679, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v8;
        }
        v9 = 1204535;
        goto LABEL_387;
      }
      if ( *(_DWORD *)&v13->Type > v15 - 1 )
      {
        v8 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x126141u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v8;
        }
        v9 = 1204546;
        goto LABEL_387;
      }
    }
    if ( Irp->RequestorMode
      && v78->MinorFunction != 4
      && (*(_WORD *)(v104 + 104) & 0x200) == 0
      && (Flags & 0x8180) == 0
      && (((v4 | 0x2201) & Flags) != 0 || *(_DWORD *)&v13->Type && (*(_DWORD *)&v13->Type & 0xF) != 8) )
    {
      v16 = v13->MdlAddress;
      if ( !v16 )
      {
        if ( ((__int64)Context[1].Flink & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v17 = *(_QWORD *)(v76 + 248);
          v18 = *(_WORD *)(v17 + 6);
          if ( v18 > 0x40u || (v18 & 1) != 0 )
          {
            v18 = 0;
          }
          *((_QWORD *)&v86 + 1) = v17 + 32;
          McTemplateU0ppwwpiwddd_EtwWriteTransfer(*(unsigned __int16 *)(v104 + 16) >> 1, v18 >> 1, KeGetCurrentThread());
        }
        v8 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC0000022, 0x12623Du);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741790, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v8;
        }
        v9 = 1204798;
        goto LABEL_387;
      }
      v70 = ObReferenceObjectByHandle(v16, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
      if ( v70 < 0 )
      {
        v8 = v70;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v70 < 0xFFFFFFED
          && v70 != STATUS_MORE_PROCESSING_REQUIRED
          && (unsigned int)(v70 + 2147483643) > 1
          && v70 != STATUS_END_OF_FILE
          && v70 != STATUS_CANT_WAIT )
        {
          NtfsStatusTraceAndDebugInternal(Context, v70, 0x12624Eu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v70, Irp != 0LL, 0);
        return v8;
      }
      if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v76 + 248) )
      {
        ObfDereferenceObject(Object);
        v8 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x12625Bu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v8;
        }
        v9 = 1204828;
        goto LABEL_387;
      }
      NtfsDecodeFileObject((__int64)Context, (PFILE_OBJECT)Object, (__int64)&v76, &v91, (__int64)&v90, (__int64)&v85, 0);
      ObfDereferenceObject(Object);
      if ( !v85 || !_bittest16((const signed __int16 *)(v85 + 104), 9u) )
      {
        if ( ((__int64)Context[1].Flink & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v19 = *(_QWORD *)(v76 + 248);
          v20 = *(_WORD *)(v19 + 6);
          if ( v20 > 0x40u || (v20 & 1) != 0 )
          {
            v20 = 0;
          }
          *((_QWORD *)&v86 + 1) = v19 + 32;
          McTemplateU0ppwwd_EtwWriteTransfer(v20 >> 1, &fsctrl_c25195, KeGetCurrentThread());
        }
        v8 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(Context, 0xC0000022, 0x126276u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741790, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v8;
        }
        v9 = 1204855;
        goto LABEL_387;
      }
    }
    v21 = v13->Flags;
    if ( v21 == 0x10000000 && (*(_DWORD *)(v75 + 496) & 0x10000000) != 0 )
    {
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( (v21 & 0x20C) != 0 )
    {
      NtfsAcquireSharedVcb((__int64)Context, v76, 1);
      v74 = 1;
    }
    if ( *(_QWORD *)(v77 + 112) )
    {
      NtfsAcquirePagingResourceExclusive((__int64)Context, v77, 1u);
      v73 = 1;
    }
    v23 = v75;
    NtfsAcquireExclusiveScbEx(Context, v75, 0);
    v72 = 1;
    v102 = *(_DWORD *)(v23 + 496);
    if ( (v102 & 0x10000) != 0 )
    {
      v8 = -1073741202;
    }
    else
    {
      v8 = (v102 & 0x1000000) != 0 ? 0xC0000008 : 0;
    }
    v71 = v8;
    if ( (v8 & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags && v8 + 2147483643 > 1 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v8, 0x1262B2u);
      }
      goto LABEL_363;
    }
    v81 = (unsigned int *)(v104 + 4);
    if ( (*(_DWORD *)(v104 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1262BEu);
      }
      v8 = -1073741816;
      goto LABEL_200;
    }
    v24 = v13->Flags;
    if ( (v24 & 1) != 0 && (v102 & 2) != 0 )
    {
      if ( ((__int64)Context[1].Flink & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v25 = *(_QWORD *)(v76 + 248);
        v26 = *(unsigned __int16 *)(v25 + 6);
        if ( v26 > 0x40 || (v26 & 1) != 0 )
        {
          v27 = 0;
        }
        else
        {
          v27 = *(_WORD *)(v25 + 6);
        }
        *(_QWORD *)&v91 = v27;
        *((_QWORD *)&v91 + 1) = v25 + 32;
        v97 = v91;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v75 + 256) >> 1,
          &fsctrl_c25298,
          KeGetCurrentThread());
      }
      v8 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_200;
      }
      v28 = 1204964;
      goto LABEL_212;
    }
    if ( (v24 & 0x1000) != 0 && (*(_DWORD *)(v77 + 16) & 2) != 0 )
    {
      if ( ((__int64)Context[1].Flink & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v29 = *(_QWORD *)(v76 + 248);
        v30 = *(unsigned __int16 *)(v29 + 6);
        if ( v30 > 0x40 || (v30 & 1) != 0 )
        {
          v31 = 0;
          LODWORD(v104) = 0;
        }
        else
        {
          v31 = *(_WORD *)(v29 + 6);
          LODWORD(v104) = v31;
        }
        *(_QWORD *)&v90 = v31;
        *((_QWORD *)&v90 + 1) = v29 + 32;
        v98 = v90;
        McTemplateU0ppwwpidpdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v75 + 256) >> 1,
          (unsigned __int16)v104 >> 1,
          KeGetCurrentThread());
      }
      v8 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_200;
      }
      v28 = 1204997;
      goto LABEL_212;
    }
    if ( (v24 & 0x200) != 0 && ((*(_DWORD *)(v77 + 4) & 0x40000000) != 0 || Irp->RequestorMode) )
    {
      if ( ((__int64)Context[1].Flink & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v32 = *(_QWORD *)(v76 + 248);
        v33 = *(unsigned __int16 *)(v32 + 6);
        if ( v33 > 0x40 || (v33 & 1) != 0 )
        {
          v34 = 0;
          LODWORD(v78) = 0;
        }
        else
        {
          v34 = *(_WORD *)(v32 + 6);
          LODWORD(v78) = v34;
        }
        *(_QWORD *)&v92 = v34;
        *((_QWORD *)&v92 + 1) = v32 + 32;
        v99 = v92;
        McTemplateU0ppwwpidpdwddd_EtwWriteTransfer(
          *(unsigned __int16 *)(v75 + 256) >> 1,
          (unsigned __int16)v78 >> 1,
          KeGetCurrentThread());
      }
      v8 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_200;
      }
      v28 = 1205031;
      goto LABEL_212;
    }
    if ( (v24 & 4) != 0 )
    {
      TxfMarkObjectAsClfsLog(Context, v75, v104);
    }
    if ( (v13->Flags & 8) != 0 )
    {
      TxfUnmarkObjectAsClfsLog(v75, v104);
    }
    v35 = v81;
    if ( (v13->Flags & 1) != 0 )
    {
      SetFlagInterlocked(v81, 0x8000000u);
      *(_DWORD *)(v23 + 496) |= 2u;
      if ( NtfsTelemetryGuard(0x200u) )
      {
        NtfsTelemetryPinFile(v76);
      }
    }
    if ( (v13->Flags & 0x1000) != 0 )
    {
      *(_DWORD *)(v77 + 16) |= 2u;
      SetFlagInterlocked((unsigned int *)(v104 + 8), 0x1000u);
    }
    v36 = v13->Flags;
    if ( (v36 & 0x8000) != 0 )
    {
      ClearFlagInterlocked(v35, 512);
      goto LABEL_363;
    }
    if ( (v36 & 0x2000) != 0 )
    {
      SetFlagInterlocked((unsigned int *)(v104 + 8), 0x2000u);
    }
    if ( (v13->Flags & 0x200) != 0 )
    {
      v87 = 0;
      v79 = 0;
      v88 = 0;
      v80 = 0;
      v37 = 0LL;
      SetFlagInterlocked((unsigned int *)(v104 + 8), 0x200u);
      *(_DWORD *)(v77 + 4) |= 0x40000000u;
      _InterlockedIncrement((volatile signed __int32 *)(v76 + 276));
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v77, v37, 1);
        v37 = (__int64)NextChildScb;
        if ( !NextChildScb )
        {
          break;
        }
        v41 = 0;
        v79 = 0;
        v42 = 0;
        v80 = 0;
        v43 = (_QWORD *)NextChildScb[58];
        if ( v43 == NextChildScb + 58 )
        {
          v44 = 0LL;
        }
        else
        {
          v44 = v43 - 5;
        }
        while ( v44 )
        {
          if ( (v44[1] & 4) == 0 )
          {
            v79 = ++v41;
          }
          if ( (*((_DWORD *)v44 + 1) & 0x80000) == 0 && !*(_WORD *)(v44[14] + 75LL) )
          {
            v80 = --v42;
          }
          v45 = (_QWORD *)v44[5];
          v44 = 0LL;
          if ( NextChildScb + 58 != v45 )
          {
            v44 = v45 - 5;
          }
        }
        v87 = v41 + v39;
        v88 = v42 + v40;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v76 + 268), v39);
      _InterlockedExchangeAdd((volatile signed __int32 *)(v76 + 264), v40);
    }
    if ( (v13->Flags & 0x400) != 0 && (*(_DWORD *)(v104 + 8) & 0x400) == 0 )
    {
      if ( *(_DWORD *)(v75 + 212) == -1 )
      {
        v8 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_200;
        }
        v28 = 1205163;
LABEL_212:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v28);
LABEL_200:
        v71 = v8;
LABEL_363:
        if ( v72 )
        {
          NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(v75 + 176), 0);
        }
        if ( v73 )
        {
          v69 = v77;
          if ( *(_WORD *)v77 != 1794 )
          {
            v69 = *(_QWORD *)(v77 + 176);
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v69 + 112));
        }
        if ( v74 )
        {
          NtfsReleaseVcb((__int64)Context, v76);
        }
        if ( v8 != 259 )
        {
          v8 = v71;
          if ( NtfsStatusDebugFlags
            && v71
            && v71 != 294
            && v71 - 298 > 1
            && v71 < 0xFFFFFFED
            && v71 != -1073741802
            && v71 + 2147483643 > 1
            && v71 != -1073741807
            && v71 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(Context, v71, 0x12652Fu);
          }
          NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v71, Irp != 0LL, (v71 & 0x80000000) == 0);
        }
        return v8;
      }
      SetFlagInterlocked((unsigned int *)(v104 + 8), 0x400u);
      ++*(_DWORD *)(v46 + 212);
    }
    v47 = v13->Flags;
    if ( (v47 & 0x80u) == 0 )
    {
      if ( (v47 & 0x100) != 0 )
      {
        ClearFlagInterlocked((_DWORD *)(v104 + 8), 128);
      }
      else
      {
        *(_DWORD *)(v104 + 100) |= *(_DWORD *)&v13->Type;
      }
    }
    else
    {
      if ( TxfIsCurrentHandleInTransaction((__int64)Context, v104) )
      {
        v8 = -1072103334;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_200;
        }
        v28 = 1205183;
        goto LABEL_212;
      }
      v48 = v75;
      if ( (*(_DWORD *)(v75 + 192) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute((__int64)Context, v75, 0LL);
      }
      if ( *(_BYTE *)(v75 + 444) )
      {
        v8 = -1073740677;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_200;
        }
        v28 = 1205207;
        goto LABEL_212;
      }
      if ( (*(_DWORD *)(v48 + 192) & 8) != 0 )
      {
        v8 = -1073740678;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_200;
        }
        v28 = 1205217;
        goto LABEL_212;
      }
      SetFlagInterlocked((unsigned int *)(v104 + 8), 0x80u);
      *(_DWORD *)(v49 + 120) = *(_DWORD *)&v13->Type;
    }
    if ( (v13->Flags & 0x4000) != 0 )
    {
      v50 = v75;
      if ( *(_DWORD *)(v75 + 528) )
      {
        if ( (*(_DWORD *)(v104 + 8) & 0x8000) == 0 )
        {
          SetFlagInterlocked((unsigned int *)(v104 + 8), 0x8000u);
          ++*(_DWORD *)(v50 + 528);
        }
        goto LABEL_363;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v75 + 176) + 4LL) & 0x20100) != 0 )
      {
        if ( (!Context || ((__int64)Context[1].Flink & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v51 = *(_QWORD *)(v76 + 248);
          v52 = *(unsigned __int16 *)(v51 + 6);
          if ( v52 > 0x40 || (v52 & 1) != 0 )
          {
            v53 = 0;
            v103 = 0;
          }
          else
          {
            v53 = *(_WORD *)(v51 + 6);
            v103 = v53;
          }
          *(_QWORD *)&v93 = v53;
          *((_QWORD *)&v93 + 1) = v51 + 32;
          v100 = v93;
          McTemplateU0ppwwpidd_EtwWriteTransfer(v103 >> 1, &fsctrl_c25629, KeGetCurrentThread());
        }
        v8 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_200;
        }
        v28 = 1205291;
        goto LABEL_212;
      }
      v54 = v75;
      if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v75 + 280) + 16LL)) )
      {
        if ( (!Context || ((__int64)Context[1].Flink & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
        {
          v56 = *(_QWORD *)(*(_QWORD *)(v75 + 184) + 248LL);
          v57 = *(unsigned __int16 *)(v56 + 6);
          if ( v57 > 0x40 || (v57 & 1) != 0 )
          {
            v58 = 0;
            LODWORD(v81) = 0;
          }
          else
          {
            v58 = *(_WORD *)(v56 + 6);
            LODWORD(v81) = v58;
          }
          *(_QWORD *)&v94 = v58;
          *((_QWORD *)&v94 + 1) = v56 + 32;
          v101 = v94;
          McTemplateU0ppwwpipdwd_EtwWriteTransfer(
            *(unsigned __int16 *)(v75 + 256) >> 1,
            &fsctrl_c25666,
            KeGetCurrentThread());
        }
        v8 = -1073741757;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_200;
        }
        v28 = 1205331;
        goto LABEL_212;
      }
      if ( *(_DWORD *)(v75 + 228) )
      {
        v82 = 0;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v82 = i;
          if ( (unsigned int)i >= 2 )
          {
            break;
          }
          v60 = *((_QWORD *)&Context[2].Blink + i);
          if ( !v60 || v60 == *(_QWORD *)(v75 + 176) )
          {
            *((_QWORD *)&Context[2].Blink + (unsigned int)i) = *(_QWORD *)(v75 + 176);
            break;
          }
        }
        v61 = FsRtlCheckOplock(
                (POPLOCK)(v75 + 88),
                Irp,
                Context,
                (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
        v8 = v61;
        v71 = v61;
        if ( v61 )
        {
          if ( v61 == 259 )
          {
            v72 = 0;
            v73 = 0;
          }
          else
          {
            v8 = v61;
            if ( NtfsStatusDebugFlags
              && (((v61 - 294) & 0xFFFFFFFA) != 0 || v61 == 295)
              && v61 < 0xFFFFFFED
              && v61 != -1073741802
              && v61 + 2147483643 > 1
              && v61 != -1073741807
              && v61 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v61, 0x126490u);
            }
            if ( Context )
            {
              v83 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v83 = j;
                if ( (unsigned int)j >= 2 )
                {
                  break;
                }
                if ( *((_QWORD *)&Context[2].Blink + j) == *(_QWORD *)(v75 + 176) )
                {
                  *((_QWORD *)&Context[2].Blink + j) = 0LL;
                }
              }
            }
          }
          goto LABEL_363;
        }
        if ( !Context )
        {
          goto LABEL_346;
        }
        v84 = 0;
        for ( k = 0LL; ; k = (unsigned int)(k + 1) )
        {
          v84 = k;
          if ( (unsigned int)k >= 2 )
          {
            break;
          }
          if ( *((_QWORD *)&Context[2].Blink + k) == *(_QWORD *)(v75 + 176) )
          {
            *((_QWORD *)&Context[2].Blink + k) = 0LL;
          }
        }
        if ( ((__int64)Context[1].Flink & 0x100000) == 0 )
        {
LABEL_346:
          if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
          {
            v64 = *(_QWORD *)(*(_QWORD *)(v75 + 184) + 248LL);
            v65 = *(unsigned __int16 *)(v64 + 6);
            if ( v65 > 0x40 || (v65 & 1) != 0 )
            {
              v66 = 0;
              LODWORD(v85) = 0;
            }
            else
            {
              v66 = *(_WORD *)(v64 + 6);
              LODWORD(v85) = v66;
            }
            *(_QWORD *)&v86 = v66;
            *((_QWORD *)&v86 + 1) = v64 + 32;
            v95 = v86;
            McTemplateU0ppwwpipdwd_EtwWriteTransfer(
              *(unsigned __int16 *)(v75 + 256) >> 1,
              &fsctrl_c25771,
              KeGetCurrentThread());
          }
        }
        v8 = -1073741757;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_200;
        }
        v28 = 1205436;
        goto LABEL_212;
      }
      if ( !*(_DWORD *)(v50 + 528) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v54 + 280) + 16LL) )
        {
          v8 = NtfsCacheCoherencyFlush((__int64)Context, v55, v75, 0LL, *(_QWORD *)(v75 + 32), 0, 0);
          v71 = v8;
          if ( (v8 & 0x80000000) != 0 )
          {
            goto LABEL_363;
          }
        }
      }
      if ( (*(_DWORD *)(v104 + 8) & 0x8000) == 0 )
      {
        SetFlagInterlocked((unsigned int *)(v104 + 8), 0x8000u);
        ++*(_DWORD *)(v50 + 528);
      }
    }
    if ( (v13->Flags & 0x10000000) != 0 )
    {
      v67 = *(_DWORD *)(v75 + 496);
      if ( (v67 & 0x10000000) == 0 )
      {
        *(_DWORD *)(v75 + 496) = v67 | 0x10000000;
        FileObject = v78->FileObject;
        if ( FileObject->PrivateCacheMap )
        {
          CcSetAdditionalCacheAttributesEx(FileObject, NtfsDiskAccountingEnabled != 0 ? 268435472 : 0x10000000);
        }
      }
    }
    goto LABEL_363;
  }
  v8 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1260C5u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v8;
  }
  v9 = 1204422;
LABEL_387:
  NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
  return v8;
}
