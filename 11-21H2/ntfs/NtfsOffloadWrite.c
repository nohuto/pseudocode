/*
 * XREFs of NtfsOffloadWrite @ 0x1C022A14C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsGetIoAtEof @ 0x1C0013A30 (NtfsGetIoAtEof.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001BDB0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     RtlLongLongAdd @ 0x1C0027800 (RtlLongLongAdd.c)
 *     NtfsQuerySupportedFeatures @ 0x1C0028908 (NtfsQuerySupportedFeatures.c)
 *     NtfsClearSupportedFeatures @ 0x1C00298C4 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x1C0031D30 (NtfsSetSupportedFeatures.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0053080 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsPrePostIrp @ 0x1C00692A0 (NtfsPrePostIrp.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0149870 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0159E70 (NtfsCacheCoherencyFlush.c)
 *     NtfsDeviceIoControl2 @ 0x1C015B758 (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C015B8DC (NtfsDeviceIoControlAsync3.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0167894 (NtfsPrepareForCriticalIo.c)
 *     NtfsCreateOffloadIoContext @ 0x1C0224970 (NtfsCreateOffloadIoContext.c)
 *     NtfsOffloadUpdateScb @ 0x1C0229F04 (NtfsOffloadUpdateScb.c)
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // r13
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  int v12; // ecx
  __int64 v13; // r15
  __int64 v14; // rdi
  LARGE_INTEGER *v15; // r12
  unsigned __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r10
  BOOLEAN v19; // r11
  PFILE_OBJECT v20; // rsi
  BOOLEAN v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rbx
  char v24; // al
  __int64 v25; // rdx
  __int64 v26; // r9
  BOOLEAN v27; // al
  __int16 v28; // cx
  signed int v29; // ebx
  unsigned int v30; // r8d
  _IRP *v31; // r11
  int v32; // eax
  LARGE_INTEGER *v33; // r14
  int v34; // eax
  unsigned int v35; // r8d
  LONGLONG QuadPart; // r8
  signed __int64 v37; // r14
  unsigned __int64 v38; // rcx
  __int64 v39; // rbx
  _DWORD *v40; // rsi
  struct _ERESOURCE *v41; // rcx
  __int64 v42; // rdi
  __int64 v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rcx
  char v46; // al
  __int64 v47; // rbx
  PEPROCESS ProcessId; // rax
  __int64 *v49; // r15
  BOOLEAN v50; // al
  unsigned int v51; // r8d
  __int64 v52; // rbx
  __int64 v53; // rdi
  __int64 v54; // rsi
  unsigned __int64 v55; // r8
  unsigned __int64 v56; // rcx
  __int64 v57; // r9
  char v58; // al
  char *v59; // rdi
  __int64 v60; // rcx
  _OWORD *v61; // rdi
  LARGE_INTEGER *v62; // rax
  _QWORD *v63; // rdi
  int v64; // ebx
  unsigned __int64 v65; // rsi
  char v66; // al
  __int64 v67; // r8
  unsigned __int64 v68; // r10
  unsigned __int64 v69; // rdx
  _QWORD *v70; // rdi
  _DWORD *v71; // r15
  int v72; // ebx
  int v73; // eax
  LARGE_INTEGER v74; // r14
  _FILE_OBJECT *v75; // r15
  LARGE_INTEGER *v76; // rdi
  _DWORD *v77; // rdi
  __int64 v78; // r9
  int v79; // eax
  unsigned int v80; // eax
  _QWORD *v81; // rsi
  __int64 v82; // rdi
  __int64 v83; // rcx
  _QWORD *v84; // rsi
  __int64 v85; // rax
  int v86; // eax
  LARGE_INTEGER *v87; // [rsp+30h] [rbp-E8h]
  PLARGE_INTEGER v88; // [rsp+30h] [rbp-E8h]
  unsigned __int32 v89; // [rsp+60h] [rbp-B8h]
  int v90; // [rsp+60h] [rbp-B8h]
  unsigned int v91; // [rsp+60h] [rbp-B8h]
  char v92; // [rsp+64h] [rbp-B4h]
  int v93[2]; // [rsp+68h] [rbp-B0h] BYREF
  char v94[8]; // [rsp+70h] [rbp-A8h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-A0h]
  __int64 v96; // [rsp+80h] [rbp-98h]
  int v97[2]; // [rsp+88h] [rbp-90h] BYREF
  __int64 v98; // [rsp+90h] [rbp-88h] BYREF
  PVOID v99; // [rsp+98h] [rbp-80h] BYREF
  int v100; // [rsp+A0h] [rbp-78h]
  int v101[2]; // [rsp+A8h] [rbp-70h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-68h]
  _QWORD *v103; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v104; // [rsp+C0h] [rbp-58h]
  __int64 v105; // [rsp+C8h] [rbp-50h]
  signed __int64 v106; // [rsp+D0h] [rbp-48h]
  unsigned __int64 v107[8]; // [rsp+D8h] [rbp-40h] BYREF
  char *Context; // [rsp+120h] [rbp+8h]
  PIRP Irp; // [rsp+128h] [rbp+10h]
  char v110; // [rsp+130h] [rbp+18h] BYREF
  __int64 v111; // [rsp+138h] [rbp+20h] BYREF

  Irp = a2;
  Context = (char *)a1;
  v111 = 0LL;
  v103 = 0LL;
  *(_QWORD *)v93 = 0LL;
  v98 = 0LL;
  *(_QWORD *)v101 = 0LL;
  *(_QWORD *)v97 = 0LL;
  v110 = 0;
  v92 = 1;
  Entry = 0LL;
  v96 = 0LL;
  v99 = 0LL;
  v94[0] = 0;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v5 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v111, &v103, (__int64)v93, (__int64)&v98, 0);
  v6 = v111;
  if ( !NtfsQuerySupportedFeatures(v111, a1, v7, 1) )
  {
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x12840Bu);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1213452;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  v105 = 2LL;
  if ( v5 != 2 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128415u);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1213462;
    goto LABEL_6;
  }
  v12 = *(_DWORD *)(v6 + 4);
  if ( (v12 & 0xA000021) != 1 )
  {
    if ( (v12 & 0x20) != 0 )
    {
      v9 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000189, 0x128426u);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741431, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213479;
      goto LABEL_6;
    }
    if ( (v12 & 0x8000000) != 0 || (v12 & 1) == 0 )
    {
      v9 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 0x128432u);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741202, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213491;
      goto LABEL_6;
    }
    if ( (v12 & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0x12843Cu);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741662, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213501;
      goto LABEL_6;
    }
  }
  v13 = *(_QWORD *)v93;
  if ( (*(_DWORD *)(*(_QWORD *)v93 + 496LL) & 0x1000000) == 0 )
  {
    LOBYTE(v111) = Context[12] & 1;
    v14 = v98;
    if ( v98 && (*(_DWORD *)(v98 + 4) & 0x2000) != 0 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128456u);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213527;
      goto LABEL_6;
    }
    if ( *(_DWORD *)(v4 + 16) < 0x220u )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x128462u);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213539;
      goto LABEL_6;
    }
    if ( *(_DWORD *)(v4 + 8) < 0x10u )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x128468u);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213545;
      goto LABEL_6;
    }
    v15 = (LARGE_INTEGER *)*((_QWORD *)Irp + 3);
    v16 = *(unsigned int *)(v6 + 364);
    if ( v15[1].QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128479u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213562;
      goto LABEL_6;
    }
    if ( v15[2].QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12847Fu);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213568;
      goto LABEL_6;
    }
    if ( v15[3].QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128485u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213574;
      goto LABEL_6;
    }
    if ( v15->LowPart != 544 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12848Bu);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213580;
      goto LABEL_6;
    }
    if ( (int)RtlLongLongAdd(v15[1].QuadPart, v15[2].QuadPart, v107) < 0 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128497u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213592;
      goto LABEL_6;
    }
    if ( !v18 )
    {
      v15->QuadPart = 16LL;
      v15[1].QuadPart = 0LL;
      *((_QWORD *)a2 + 7) = 16LL;
      LOBYTE(v17) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, 0, v17, 1);
      return 0LL;
    }
    if ( *(_QWORD *)(*(_QWORD *)v93 + 512LL) )
    {
      v9 = -1073700188;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A4, 0x1284B0u);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700188, 1LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213617;
      goto LABEL_6;
    }
    if ( v14 )
      *((_DWORD *)Context + 70) = *(_DWORD *)(v14 + 100);
    v20 = FileObject;
    v21 = v19;
    v22 = (__int64)Context;
    if ( !**((_QWORD **)FileObject + 5) )
    {
      v23 = *(_QWORD *)v93;
      v24 = NtfsAcquirePagingShared((__int64)Context, *(__int64 *)v93, v19, 0LL);
      v110 = v24;
      v26 = 0LL;
      if ( !**((_QWORD **)v20 + 5) )
        goto LABEL_94;
      if ( v24 )
      {
        if ( *(_WORD *)v23 != 1794 )
          v23 = *(_QWORD *)(v23 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v23 + 112));
        v110 = 0;
      }
      v21 = v111;
      v22 = (__int64)Context;
    }
    v27 = NtfsAcquirePagingResourceExclusive(v22, *(__int64 *)v93, v21);
    v26 = 0LL;
    v110 = v27;
LABEL_94:
    if ( !v110 )
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1213665LL);
    v28 = *(_WORD *)(*(_QWORD *)v93 + 444LL);
    if ( (_BYTE)v28 )
    {
      v29 = -1073700188;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_99:
        v89 = v29;
LABEL_100:
        v31 = 0LL;
LABEL_251:
        if ( v92 != (_BYTE)v31 )
        {
          if ( v110 != (_BYTE)v31 )
          {
            if ( !Context || *((_DWORD *)Context + 6) == (_DWORD)v31 )
            {
              v82 = *(_QWORD *)v93;
              v83 = *(_QWORD *)(*(_QWORD *)v93 + 176LL);
              if ( *(_WORD *)v83 != 1794 )
                v83 = *(_QWORD *)(v83 + 176);
              ExReleaseResourceLite(*(PERESOURCE *)(v83 + 112));
              v31 = 0LL;
              if ( Context )
              {
                v84 = Context + 40;
                do
                {
                  if ( *v84 == *(_QWORD *)(v82 + 176) )
                    *v84 = 0LL;
                  ++v84;
                  --v105;
                }
                while ( v105 );
              }
            }
            else
            {
              v80 = (unsigned int)v31;
              v81 = Context + 40;
              while ( *v81 && *v81 != *(_QWORD *)(*(_QWORD *)v93 + 176LL) )
              {
                ++v80;
                ++v81;
                if ( v80 >= 2 )
                  goto LABEL_268;
              }
              *(_QWORD *)&Context[8 * v80 + 40] = *(_QWORD *)(*(_QWORD *)v93 + 176LL);
            }
          }
LABEL_268:
          if ( Entry )
          {
            ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
            v31 = 0LL;
          }
          if ( v99 )
          {
            ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v99);
            v31 = 0LL;
          }
        }
        if ( Irp )
        {
          if ( v92 == (_BYTE)v31 )
          {
            Irp = v31;
            v89 = 259;
          }
          else
          {
            v85 = (__int64)v31;
            if ( v29 >= 0 )
              v85 = 16LL;
            *((_QWORD *)Irp + 7) = v85;
          }
        }
        if ( NtfsStatusDebugFlags
          && v89
          && v89 != 294
          && v89 - 298 > 1
          && v89 < 0xFFFFFFED
          && v89 != -1073741802
          && v89 + 2147483643 > 1
          && v89 != -1073741807
          && v89 != 259
          && v89 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, v89, 0x1287C6u);
          LODWORD(v31) = 0;
        }
        v86 = (int)v31;
        LOBYTE(v86) = (v89 & 0x80000000) == 0;
        LOBYTE(v26) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v89, v26, v86);
        v9 = v89;
        if ( !NtfsStatusDebugFlags
          || !v89
          || v89 == 294
          || v89 - 298 <= 1
          || v89 >= 0xFFFFFFED
          || v89 == -1073741802
          || v89 + 2147483643 <= 1
          || v89 == -1073741807
          || v89 == 259
          || v89 == -1073741608 )
        {
          return v9;
        }
        v10 = 1214408;
        goto LABEL_6;
      }
      v30 = 1213676;
LABEL_98:
      NtfsStatusTraceAndDebugInternal(0LL, v29, v30);
      goto LABEL_99;
    }
    if ( (v28 & 0x4000) != 0 )
    {
      v29 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v30 = 1213682;
      goto LABEL_98;
    }
    if ( v28 < 0 )
    {
      v29 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v30 = 1213688;
      goto LABEL_98;
    }
    v32 = *(_DWORD *)(v13 + 496);
    if ( (v32 & 0x10000) != 0 )
    {
      v29 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v30 = 1213698;
      goto LABEL_98;
    }
    if ( (v32 & 0x4000000) != 0 )
    {
      v29 = -1073741431;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v30 = 1213704;
      goto LABEL_98;
    }
    if ( **((_QWORD **)v20 + 5) )
    {
      if ( *(_DWORD *)(*(_QWORD *)v93 + 208LL) )
      {
        v29 = -1073740747;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_99;
        v30 = 1213728;
        goto LABEL_98;
      }
      v33 = v15 + 1;
      v29 = NtfsCacheCoherencyFlush(
              (__int64)Context,
              v25,
              *(__int64 *)v93,
              v15[1].QuadPart,
              v15[2].QuadPart,
              1,
              *(_DWORD *)(*(_QWORD *)v93 + 212LL) == 0);
      v89 = v29;
      v26 = 0LL;
      if ( v29 < 0 )
        goto LABEL_100;
      if ( *((_QWORD *)v20 + 6) )
        CcUninitializeCacheMap(v20, 0LL, 0LL);
    }
    else
    {
      v33 = v15 + 1;
    }
    if ( v14 && (*(_DWORD *)(v14 + 4) & 0x8000) != 0 )
    {
      v29 = -1073741528;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v30 = 1213774;
      goto LABEL_98;
    }
    v34 = *(_DWORD *)(v13 + 496);
    if ( (v34 & 0x40) != 0 )
    {
      v29 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v30 = 1213784;
      goto LABEL_98;
    }
    if ( (v34 & 0x10000) != 0 )
      v29 = -1073741202;
    else
      v29 = (v34 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v89 = v29;
    if ( v29 < 0 )
    {
      if ( !NtfsStatusDebugFlags || (unsigned int)(v29 + 2147483643) <= 1 )
        goto LABEL_100;
      v35 = 1213790;
      goto LABEL_135;
    }
    QuadPart = v33->QuadPart;
    v37 = v33->QuadPart / (unsigned __int64)*(unsigned int *)(v6 + 356);
    if ( v37 < 0 )
    {
      v29 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v30 = 1213807;
      goto LABEL_98;
    }
    v38 = QuadPart + v15[2].QuadPart;
    if ( v38 > *(_QWORD *)(v6 + 7840) )
    {
      v29 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v30 = 1213817;
      goto LABEL_98;
    }
    if ( *(_DWORD *)(*(_QWORD *)v93 + 248LL) == 160 )
    {
      v29 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_99;
      v30 = 1213824;
      goto LABEL_98;
    }
    v39 = *(_QWORD *)v93;
    v40 = (_DWORD *)(*(_QWORD *)v93 + 192LL);
    if ( (*(_DWORD *)(*(_QWORD *)v93 + 192LL) & 0x20) == 0 )
    {
      NtfsAcquireResourceShared(v38, *(__int64 *)v93, 1u);
      NtfsUpdateScbFromAttribute((__int64)Context, v39, 0LL);
      if ( *(_WORD *)v39 == 1794 )
        v41 = (struct _ERESOURCE *)(*(_QWORD *)(v39 + 104) + 64LL);
      else
        v41 = *(struct _ERESOURCE **)(*(_QWORD *)v93 + 8LL);
      ExReleaseResourceLite(v41);
    }
    v42 = *(_QWORD *)v93;
    v89 = FsRtlCheckOplock(
            (POPLOCK)(*(_QWORD *)v93 + 88LL),
            Irp,
            Context,
            NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    v31 = 0LL;
    if ( v89 )
    {
      Irp = 0LL;
      Context = 0LL;
      v29 = v89;
      if ( !NtfsStatusDebugFlags
        || ((v89 - 294) & 0xFFFFFFFA) == 0 && v89 != 295
        || v89 >= 0xFFFFFFED
        || v89 == -1073741802
        || v89 + 2147483643 <= 1
        || v89 == -1073741807
        || v89 == 259
        || v89 == -1073741608 )
      {
        goto LABEL_251;
      }
      v35 = 1213861;
LABEL_135:
      NtfsStatusTraceAndDebugInternal(0LL, v29, v35);
      goto LABEL_100;
    }
    v43 = *(_QWORD *)v93;
    if ( !*(_BYTE *)(*(_QWORD *)v93 + 5LL) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v93 + 184LL) + 4LL) & 0x4000005) == 1
        && **(_WORD **)v93 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(v42 + 88)) )
      {
        if ( *(_DWORD *)(v43 + 436)
          || (v44 = *(_QWORD *)(v43 + 568)) != 0 && *(_BYTE *)(v44 + 16)
          || (v45 = *(_QWORD *)(v43 + 184), (*(_DWORD *)(v45 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(v13 + 496) & 0x4000000) != 0
          || *(_QWORD *)(*(_QWORD *)v93 + 512LL)
          || *(_QWORD *)(v45 + 40) )
        {
          v46 = 2;
        }
        else
        {
          v46 = 1;
        }
      }
      else
      {
        v46 = 0;
      }
      *(_BYTE *)(v43 + 5) = v46;
    }
    v47 = *(_QWORD *)v93;
    if ( *(_QWORD *)(*(_QWORD *)v93 + 568LL) )
    {
      ProcessId = IoGetRequestorProcess(Irp);
      v49 = (__int64 *)&v15[2];
      v50 = FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v47 + 568), v15 + 1, v15 + 2, 0, FileObject, ProcessId);
      v31 = 0LL;
      if ( !v50 )
      {
        v29 = -1073741740;
        if ( NtfsStatusDebugFlags )
        {
          v51 = 1213890;
LABEL_180:
          NtfsStatusTraceAndDebugInternal(0LL, v29, v51);
          v31 = 0LL;
          goto LABEL_181;
        }
        goto LABEL_181;
      }
    }
    else
    {
      v49 = (__int64 *)&v15[2];
    }
    NtfsPurgeFileRecordCache((__int64)Context);
    if ( (*v40 & 8) != 0 )
    {
      v31 = 0LL;
      v29 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_181;
      v51 = 1213906;
      goto LABEL_180;
    }
    v52 = *(_QWORD *)v93;
    v53 = *(_QWORD *)v93 + 152LL;
    v54 = *(_QWORD *)v93 + 112LL;
    FsRtlAcquireHeaderMutex(*(_QWORD *)v93 + 112LL, *(_QWORD *)v93 + 152LL);
    v55 = v15[1].QuadPart;
    if ( v55 >= *(_QWORD *)(v52 + 32) )
    {
      FsRtlReleaseHeaderMutex(v54, v53);
      v29 = -1073741807;
      goto LABEL_99;
    }
    v56 = *(_QWORD *)(*(_QWORD *)v93 + 40LL);
    if ( v55 > v56 )
    {
      FsRtlReleaseHeaderMutex(v54, v53);
      v31 = 0LL;
      v29 = -1073740750;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_181;
      v51 = 1213947;
      goto LABEL_180;
    }
    v57 = *v49;
    if ( *v49 + v55 > v56 )
    {
      v58 = v111;
      if ( !(_BYTE)v111 )
        v58 = 1;
      LOBYTE(v111) = v58;
      NtfsGetIoAtEof((__int64)Context, *(__int64 *)v93, v55, v57, v58, v94);
    }
    FsRtlReleaseHeaderMutex(v54, v53);
    NtfsPreloadAllocationInternal((__int64)Context, *(__int64 *)v93, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    v90 = NtfsPrepareForCriticalIo((__int64)Context, (__int64)Irp, *(unsigned __int64 *)v93, v15[1].QuadPart, *v49, 2);
    v31 = 0LL;
    if ( v90 < 0 )
    {
      v29 = v90;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v90 >= 0xFFFFFFED
        || v90 == -1073741802
        || (unsigned int)(v90 + 2147483643) <= 1
        || v90 == -1073741807
        || v90 == -1073741608 )
      {
        goto LABEL_181;
      }
      v51 = 1214017;
      goto LABEL_180;
    }
    Entry = ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
    v31 = 0LL;
    if ( Entry )
    {
      v59 = (char *)Entry;
      memset(Entry, 0, 0x1000uLL);
      *(_DWORD *)v59 = 28;
      v60 = 4LL;
      *((_DWORD *)v59 + 1) = 4;
      *((_DWORD *)v59 + 3) = 32;
      *((_DWORD *)v59 + 4) = 528;
      *((LARGE_INTEGER *)v59 + 5) = v15[3];
      v61 = v59 + 48;
      v62 = v15 + 4;
      do
      {
        *v61 = *(_OWORD *)&v62->LowPart;
        v61[1] = *(_OWORD *)&v62[2].LowPart;
        v61[2] = *(_OWORD *)&v62[4].LowPart;
        v61[3] = *(_OWORD *)&v62[6].LowPart;
        v61[4] = *(_OWORD *)&v62[8].LowPart;
        v61[5] = *(_OWORD *)&v62[10].LowPart;
        v61[6] = *(_OWORD *)&v62[12].LowPart;
        v61 += 8;
        *(v61 - 1) = *(_OWORD *)&v62[14].LowPart;
        v62 += 16;
        --v60;
      }
      while ( v60 );
      v63 = Entry;
      *((_DWORD *)Entry + 5) = 560;
      v64 = 0;
      v100 = 0;
      v106 = v37;
      NtfsPostUsnChangeWithOverrideOption((__int64)Context, *(__int64 *)v93, 1, 0, v15[1].QuadPart, *v49, 0LL);
      v65 = v96;
      while ( 1 )
      {
        v66 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                *(_QWORD *)v93 + 384LL,
                v37,
                (LONGLONG *)v101,
                (LONGLONG *)v97,
                0LL,
                0LL,
                0LL,
                0LL);
        v31 = 0LL;
        if ( !v66 && !v64 )
        {
          v29 = -1073741566;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_181;
          v51 = 1214121;
          goto LABEL_180;
        }
        if ( v66 )
        {
          if ( *(_QWORD *)v101 == -1LL )
          {
            v29 = -1073741566;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_181;
            v51 = 1214135;
            goto LABEL_180;
          }
          v67 = 2LL * v64;
          v63[v67 + 70] = *(_QWORD *)v101 << *(_BYTE *)(v6 + 488);
          v63[v67 + 71] = *(_QWORD *)v97 << *(_BYTE *)(v6 + 488);
          v68 = (*(_QWORD *)v97 << *(_BYTE *)(v6 + 488)) + v96;
          v96 = v68;
          v104 = v68;
          if ( !v64 )
          {
            v69 = v15[1].QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
            if ( v69 )
            {
              v63[70] += v69;
              v63[71] -= v15[1].QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
              v68 = v63[71];
              v96 = v68;
              v104 = v68;
            }
          }
          if ( v68 >= *v49 )
          {
            v63[2 * v64 + 71] += *v49 - v68;
            v96 = *v49;
            v104 = v96;
          }
          v100 = ++v64;
          v65 = v96;
        }
        if ( v64 >= 221 || !v66 && v64 || v65 >= *v49 )
          break;
        v37 += *(_QWORD *)v97;
        v106 = v37;
      }
      v70 = Entry;
      v71 = (char *)Entry + 24;
      v72 = 16 * v64;
      *((_DWORD *)Entry + 6) = v72;
      if ( !(_BYTE)v111 )
      {
        v76 = (LARGE_INTEGER *)Entry;
        v29 = NtfsCreateOffloadIoContext((__int64)Irp, v103, v98, (__int64)Entry, &v110, &v99);
        v89 = v29;
        v31 = 0LL;
        if ( v29 >= 0 )
        {
          NtfsPrePostIrp((__int64)Context, (__int64)Irp);
          v92 = 0;
          v88 = v76;
          v77 = v99;
          v79 = NtfsDeviceIoControlAsync3(
                  (__int64)Context,
                  *(_DEVICE_OBJECT **)(v6 + 224),
                  v6,
                  v78,
                  (__int64)NtfsAsyncOffloadWriteCompletionRoutine,
                  (__int64)v99,
                  (__int64)v88,
                  *v71 + 560,
                  16,
                  3,
                  0LL,
                  0LL);
          v29 = v79;
          v89 = v79;
          v31 = 0LL;
          if ( v79 < 0 )
          {
            v77[2] = v79;
            NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v77);
            v31 = 0LL;
          }
        }
        goto LABEL_251;
      }
      LODWORD(v87) = 16;
      v73 = NtfsDeviceIoControl2(
              (__int64)Context,
              *(_DEVICE_OBJECT **)(v6 + 224),
              v6,
              0x2D9404u,
              (__int64)v70,
              v72 + 560,
              v87,
              3);
      v91 = v73;
      if ( v73 < 0 )
      {
        if ( v73 == -1073741637 || v73 == -1073740701 )
          NtfsClearSupportedFeatures(v6);
        else
          NtfsSetSupportedFeatures(v6);
      }
      else
      {
        v74.QuadPart = v70[1] + v15[1].QuadPart;
        v75 = FileObject;
        NtfsUpdateFileTimestampsForModification((__int64)FileObject, (__int64)v103, v98);
        v31 = 0LL;
        if ( v94[0] )
        {
          NtfsUpdateScbFromFileObject((__int64)v75, *(__int64 *)v93, 0);
          NtfsOffloadUpdateScb(Context, *(__int64 *)v93, v75, v74);
          v31 = 0LL;
        }
        v15[1] = (LARGE_INTEGER)v70[1];
        v15->QuadPart = 16LL;
      }
      v29 = v91;
      if ( NtfsStatusDebugFlags
        && v91
        && v91 != 294
        && v91 - 298 > 1
        && v91 < 0xFFFFFFED
        && v91 != -1073741802
        && v91 + 2147483643 > 1
        && v91 != -1073741807
        && v91 != 259
        && v91 != -1073741608 )
      {
        v51 = 1214288;
        goto LABEL_180;
      }
      goto LABEL_181;
    }
    v29 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v51 = 1214030;
      goto LABEL_180;
    }
LABEL_181:
    v89 = v29;
    goto LABEL_251;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x128448u);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741816, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x128449u);
  return 3221225480LL;
}
