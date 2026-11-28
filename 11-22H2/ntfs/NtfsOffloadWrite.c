/*
 * XREFs of NtfsOffloadWrite @ 0x1C023302C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsClearSupportedFeatures @ 0x1C0001B80 (NtfsClearSupportedFeatures.c)
 *     NtfsQuerySupportedFeatures @ 0x1C0001BE8 (NtfsQuerySupportedFeatures.c)
 *     NtfsGetIoAtEof @ 0x1C0007540 (NtfsGetIoAtEof.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C001CE40 (NtfsUpdateScbFromFileObject.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     RtlLongLongAdd @ 0x1C00285B4 (RtlLongLongAdd.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0055B00 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C0056010 (NtfsSetSupportedFeatures.c)
 *     NtfsPrePostIrp @ 0x1C006C590 (NtfsPrePostIrp.c)
 *     NtfsDeviceIoControl2 @ 0x1C00CFE58 (NtfsDeviceIoControl2.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00D0B6C (NtfsDeviceIoControlAsync3.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C01183A4 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x1C016BC4C (NtfsCacheCoherencyFlush.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0175EFC (NtfsPrepareForCriticalIo.c)
 *     NtfsCreateOffloadIoContext @ 0x1C022DD54 (NtfsCreateOffloadIoContext.c)
 *     NtfsOffloadUpdateScb @ 0x1C0232DE4 (NtfsOffloadUpdateScb.c)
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
  unsigned __int64 v13; // r15
  __int64 v14; // rdi
  LARGE_INTEGER *v15; // r11
  unsigned __int64 v16; // rcx
  LARGE_INTEGER *v17; // r12
  unsigned __int64 QuadPart; // r9
  unsigned __int64 *p_QuadPart; // rsi
  __int64 v20; // r9
  __int64 v21; // r10
  _QWORD *v22; // r11
  __int64 v23; // rcx
  BOOLEAN v24; // r8
  __int64 v25; // rdx
  PFILE_OBJECT v26; // r9
  BOOLEAN v27; // r14
  unsigned __int64 v28; // rbx
  BOOLEAN v29; // al
  __int16 v30; // cx
  signed int v31; // ebx
  unsigned int v32; // r8d
  _IRP *v33; // r11
  int v34; // eax
  int v35; // eax
  unsigned int v36; // r8d
  signed __int64 v37; // r14
  unsigned __int64 v38; // rcx
  __int64 v39; // rbx
  _DWORD *v40; // rsi
  struct _ERESOURCE *v41; // rcx
  unsigned __int64 v42; // rdi
  unsigned __int64 v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rdx
  char v46; // al
  unsigned __int64 v47; // rbx
  PEPROCESS ProcessId; // rax
  PLARGE_INTEGER v49; // r15
  BOOLEAN v50; // al
  unsigned int v51; // r8d
  unsigned __int64 v52; // rbx
  unsigned __int64 v53; // rdi
  unsigned __int64 v54; // rsi
  unsigned __int64 v55; // r8
  unsigned __int64 v56; // rcx
  __int64 v57; // r9
  char v58; // al
  char *v59; // rdi
  __int64 v60; // rcx
  LONGLONG *v61; // rdx
  _OWORD *v62; // rdi
  _OWORD *v63; // rax
  _QWORD *v64; // rdi
  int v65; // ebx
  unsigned __int64 v66; // rsi
  char v67; // al
  __int64 v68; // r9
  unsigned __int64 v69; // r10
  unsigned __int64 v70; // rdx
  LARGE_INTEGER *v71; // rdi
  _DWORD *v72; // r15
  int v73; // ebx
  int v74; // eax
  LARGE_INTEGER v75; // r14
  _FILE_OBJECT *v76; // r15
  LARGE_INTEGER *v77; // rdi
  _DWORD *v78; // rdi
  __int64 v79; // r9
  int v80; // eax
  unsigned int j; // eax
  __int64 v82; // rax
  unsigned __int64 v83; // rdi
  __int64 v84; // rcx
  unsigned int i; // ecx
  int v86; // eax
  LARGE_INTEGER *v87; // [rsp+30h] [rbp-F8h]
  PLARGE_INTEGER v88; // [rsp+30h] [rbp-F8h]
  unsigned __int32 v89; // [rsp+60h] [rbp-C8h]
  int v90; // [rsp+60h] [rbp-C8h]
  unsigned int v91; // [rsp+60h] [rbp-C8h]
  char v92; // [rsp+64h] [rbp-C4h]
  unsigned __int64 v93; // [rsp+68h] [rbp-C0h] BYREF
  char v94[8]; // [rsp+70h] [rbp-B8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+78h] [rbp-B0h]
  PVOID Entry; // [rsp+80h] [rbp-A8h]
  __int64 v97; // [rsp+88h] [rbp-A0h]
  int v98[2]; // [rsp+90h] [rbp-98h] BYREF
  __int64 v99; // [rsp+98h] [rbp-90h] BYREF
  PVOID v100; // [rsp+A0h] [rbp-88h] BYREF
  int v101; // [rsp+A8h] [rbp-80h]
  int v102[2]; // [rsp+B0h] [rbp-78h] BYREF
  _QWORD *v103; // [rsp+B8h] [rbp-70h] BYREF
  PLARGE_INTEGER Length; // [rsp+C0h] [rbp-68h]
  unsigned __int64 v105; // [rsp+C8h] [rbp-60h]
  LONGLONG *v106; // [rsp+D0h] [rbp-58h]
  signed __int64 v107; // [rsp+D8h] [rbp-50h]
  unsigned __int64 v108[9]; // [rsp+E0h] [rbp-48h] BYREF
  _BYTE *Context; // [rsp+130h] [rbp+8h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  BOOLEAN v111; // [rsp+140h] [rbp+18h] BYREF
  __int64 v112; // [rsp+148h] [rbp+20h] BYREF

  Irp = a2;
  Context = (_BYTE *)a1;
  v112 = 0LL;
  v103 = 0LL;
  v93 = 0LL;
  v99 = 0LL;
  *(_QWORD *)v102 = 0LL;
  *(_QWORD *)v98 = 0LL;
  v111 = 0;
  v92 = 1;
  Entry = 0LL;
  v97 = 0LL;
  v100 = 0LL;
  v94[0] = 0;
  v4 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v5 = NtfsDecodeFileObject(a1, (__int64)FileObject, (__int64)&v112, &v103, (__int64)&v93, (__int64)&v99, 0);
  v6 = v112;
  if ( !NtfsQuerySupportedFeatures(v112, a1, v7, 1) )
  {
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x1283BAu);
    LOBYTE(v8) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1213371;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( v5 != 2 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1283C4u);
    LOBYTE(v8) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1213381;
    goto LABEL_6;
  }
  v12 = *(_DWORD *)(v6 + 4);
  if ( (v12 & 0xA000021) != 1 )
  {
    if ( (v12 & 0x20) != 0 )
    {
      v9 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000189, 0x1283D5u);
      LOBYTE(v8) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741431, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213398;
      goto LABEL_6;
    }
    if ( (v12 & 0x8000001) != 1 )
    {
      v9 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 0x1283E1u);
      LOBYTE(v8) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213410;
      goto LABEL_6;
    }
    if ( (v12 & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0x1283EBu);
      LOBYTE(v8) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213420;
      goto LABEL_6;
    }
  }
  v13 = v93;
  if ( (*(_DWORD *)(v93 + 496) & 0x1000000) == 0 )
  {
    LOBYTE(v112) = Context[12] & 1;
    v14 = v99;
    if ( v99 && (*(_DWORD *)(v99 + 4) & 0x2000) != 0 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128405u);
      LOBYTE(v8) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213446;
      goto LABEL_6;
    }
    if ( *(_DWORD *)(v4 + 16) < 0x220u )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x128411u);
      LOBYTE(v8) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213458;
      goto LABEL_6;
    }
    if ( *(_DWORD *)(v4 + 8) < 0x10u )
    {
      v9 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x128417u);
      LOBYTE(v8) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213464;
      goto LABEL_6;
    }
    v15 = (LARGE_INTEGER *)*((_QWORD *)Irp + 3);
    v106 = (LONGLONG *)v15;
    v16 = *(unsigned int *)(v6 + 364);
    v17 = v15 + 1;
    QuadPart = v15[1].QuadPart;
    if ( QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128428u);
      LOBYTE(QuadPart) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, QuadPart, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213481;
      goto LABEL_6;
    }
    p_QuadPart = (unsigned __int64 *)&v15[2].QuadPart;
    Length = v15 + 2;
    if ( v15[2].QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12842Eu);
      LOBYTE(QuadPart) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, QuadPart, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213487;
      goto LABEL_6;
    }
    if ( v15[3].QuadPart % v16 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128434u);
      LOBYTE(QuadPart) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, QuadPart, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213493;
      goto LABEL_6;
    }
    if ( v15->LowPart != 544 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12843Au);
      LOBYTE(QuadPart) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, QuadPart, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213499;
      goto LABEL_6;
    }
    if ( (int)RtlLongLongAdd(QuadPart, v15[2].QuadPart, v108) < 0 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128446u);
      LOBYTE(v20) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, v20, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213511;
      goto LABEL_6;
    }
    if ( !v21 )
    {
      *v22 = 16LL;
      v17->QuadPart = 0LL;
      *((_QWORD *)a2 + 7) = 16LL;
      LOBYTE(v20) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, v20, 1);
      return 0LL;
    }
    if ( *(_QWORD *)(v93 + 512) )
    {
      v9 = -1073700188;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A4, 0x12845Fu);
      LOBYTE(v20) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700188, v20, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1213536;
      goto LABEL_6;
    }
    if ( v14 )
      *((_DWORD *)Context + 66) = *(_DWORD *)(v14 + 100);
    v23 = (__int64)Context;
    if ( **((_QWORD **)FileObject + 5) )
    {
      v24 = v112;
    }
    else
    {
      v27 = v112;
      v28 = v93;
      v29 = NtfsAcquirePagingShared((__int64)Context, v93, v112, 0LL);
      v111 = v29;
      v26 = FileObject;
      v25 = 0LL;
      if ( !**((_QWORD **)FileObject + 5) )
      {
LABEL_94:
        if ( !v111 )
          NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1213584LL);
        v30 = *(_WORD *)(v93 + 444);
        if ( (_BYTE)v30 )
        {
          v31 = -1073700188;
          if ( !NtfsStatusDebugFlags )
          {
LABEL_100:
            v89 = v31;
LABEL_101:
            v33 = 0LL;
LABEL_250:
            if ( v92 != (_BYTE)v33 )
            {
              if ( v111 != (_BYTE)v33 )
              {
                if ( !Context || *((_DWORD *)Context + 6) == (_DWORD)v33 )
                {
                  v83 = v93;
                  v84 = *(_QWORD *)(v93 + 176);
                  if ( *(_WORD *)v84 != 1794 )
                    v84 = *(_QWORD *)(v84 + 176);
                  ExReleaseResourceLite(*(PERESOURCE *)(v84 + 112));
                  v33 = 0LL;
                  if ( Context )
                  {
                    for ( i = 0; i < 2; ++i )
                    {
                      if ( *(_QWORD *)&Context[8 * i + 40] == *(_QWORD *)(v83 + 176) )
                        *(_QWORD *)&Context[8 * i + 40] = 0LL;
                    }
                  }
                }
                else
                {
                  for ( j = (unsigned int)v33; j < 2; ++j )
                  {
                    v26 = *(PFILE_OBJECT *)&Context[8 * j + 40];
                    if ( !v26 || v26 == *(PFILE_OBJECT *)(v93 + 176) )
                    {
                      *(_QWORD *)&Context[8 * j + 40] = *(_QWORD *)(v93 + 176);
                      break;
                    }
                  }
                }
              }
              if ( Entry )
              {
                ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
                v33 = 0LL;
              }
              if ( v100 )
              {
                ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v100);
                v33 = 0LL;
              }
            }
            if ( Irp )
            {
              if ( v92 == (_BYTE)v33 )
              {
                Irp = v33;
                v89 = 259;
              }
              else
              {
                v82 = (__int64)v33;
                if ( v31 >= 0 )
                  v82 = 16LL;
                *((_QWORD *)Irp + 7) = v82;
              }
            }
            if ( NtfsStatusDebugFlags
              && v89 != 294
              && v89
              && v89 - 298 > 1
              && v89 < 0xFFFFFFED
              && v89 != -1073741608
              && v89 != -1073741802
              && v89 != -1073741807
              && v89 + 2147483643 > 1
              && v89 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)Context, v89, 0x128775u);
              LODWORD(v33) = 0;
            }
            v86 = (int)v33;
            LOBYTE(v86) = (v89 & 0x80000000) == 0;
            LOBYTE(v26) = Irp != 0LL;
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v89, (__int64)v26, v86);
            v9 = v89;
            if ( !NtfsStatusDebugFlags
              || v89 == 294
              || !v89
              || v89 - 298 <= 1
              || v89 >= 0xFFFFFFED
              || v89 == -1073741608
              || v89 == -1073741802
              || v89 == -1073741807
              || v89 + 2147483643 <= 1
              || v89 == 259 )
            {
              return v9;
            }
            v10 = 1214327;
            goto LABEL_6;
          }
          v32 = 1213595;
LABEL_99:
          NtfsStatusTraceAndDebugInternal(0LL, v31, v32);
          goto LABEL_100;
        }
        if ( (v30 & 0x4000) != 0 )
        {
          v31 = -1073700188;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_100;
          v32 = 1213601;
          goto LABEL_99;
        }
        if ( v30 < 0 )
        {
          v31 = -1073700188;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_100;
          v32 = 1213607;
          goto LABEL_99;
        }
        v34 = *(_DWORD *)(v13 + 496);
        if ( (v34 & 0x10000) != 0 )
        {
          v31 = -1073741202;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_100;
          v32 = 1213617;
          goto LABEL_99;
        }
        if ( (v34 & 0x4000000) != 0 )
        {
          v31 = -1073741431;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_100;
          v32 = 1213623;
          goto LABEL_99;
        }
        if ( **((_QWORD **)v26 + 5) )
        {
          if ( *(_DWORD *)(v93 + 208) )
          {
            v31 = -1073740747;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_100;
            v32 = 1213647;
            goto LABEL_99;
          }
          v31 = NtfsCacheCoherencyFlush(
                  (__int64)Context,
                  v25,
                  v93,
                  v17->QuadPart,
                  *p_QuadPart,
                  1,
                  *(_DWORD *)(v93 + 212) == 0);
          v89 = v31;
          if ( v31 < 0 )
            goto LABEL_101;
          v26 = FileObject;
          if ( *((_QWORD *)FileObject + 6) )
            CcUninitializeCacheMap(FileObject, 0LL, 0LL);
        }
        if ( v14 && (*(_DWORD *)(v14 + 4) & 0x8000) != 0 )
        {
          v31 = -1073741528;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_100;
          v32 = 1213693;
          goto LABEL_99;
        }
        v35 = *(_DWORD *)(v13 + 496);
        if ( (v35 & 0x40) != 0 )
        {
          v31 = -1073741533;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_100;
          v32 = 1213703;
          goto LABEL_99;
        }
        if ( (v35 & 0x10000) != 0 )
          v31 = -1073741202;
        else
          v31 = (v35 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v89 = v31;
        if ( v31 < 0 )
        {
          if ( !NtfsStatusDebugFlags || (unsigned int)(v31 + 2147483643) <= 1 )
            goto LABEL_101;
          v36 = 1213709;
          goto LABEL_135;
        }
        v37 = v17->QuadPart / (unsigned __int64)*(unsigned int *)(v6 + 356);
        if ( v37 < 0 )
        {
          v31 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_100;
          v32 = 1213726;
          goto LABEL_99;
        }
        v38 = v17->QuadPart + *p_QuadPart;
        if ( v38 > *(_QWORD *)(v6 + 7856) )
        {
          v31 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_100;
          v32 = 1213736;
          goto LABEL_99;
        }
        if ( *(_DWORD *)(v93 + 248) == 160 )
        {
          v31 = -1073700188;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_100;
          v32 = 1213743;
          goto LABEL_99;
        }
        v39 = v93;
        v40 = (_DWORD *)(v93 + 192);
        if ( (*(_DWORD *)(v93 + 192) & 0x20) == 0 )
        {
          NtfsAcquireResourceShared(v38, v93, 1u);
          NtfsUpdateScbFromAttribute((__int64)Context, v39, 0LL);
          if ( *(_WORD *)v39 == 1794 )
            v41 = (struct _ERESOURCE *)(*(_QWORD *)(v39 + 104) + 64LL);
          else
            v41 = *(struct _ERESOURCE **)(v93 + 8);
          ExReleaseResourceLite(v41);
        }
        v42 = v93;
        v89 = FsRtlCheckOplock(
                (POPLOCK)(v93 + 88),
                Irp,
                Context,
                (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
        v33 = 0LL;
        if ( v89 )
        {
          Irp = 0LL;
          Context = 0LL;
          v31 = v89;
          if ( !NtfsStatusDebugFlags
            || ((v89 - 294) & 0xFFFFFFFA) == 0 && v89 != 295
            || v89 >= 0xFFFFFFED
            || v89 == -1073741608
            || v89 == -1073741802
            || v89 == -1073741807
            || v89 + 2147483643 <= 1
            || v89 == 259 )
          {
            goto LABEL_250;
          }
          v36 = 1213780;
LABEL_135:
          NtfsStatusTraceAndDebugInternal(0LL, v31, v36);
          goto LABEL_101;
        }
        v43 = v93;
        if ( !*(_BYTE *)(v93 + 5) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v93 + 184) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v93 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v42 + 88)) )
          {
            if ( *(_DWORD *)(v43 + 436)
              || (v44 = *(_QWORD *)(v43 + 568)) != 0 && *(_BYTE *)(v44 + 16)
              || (v45 = *(_QWORD *)(v43 + 184),
                  (*(_DWORD *)(v45 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v13 + 496) & 0x4000000) != 0)
              || *(_QWORD *)(v93 + 512)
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
        v47 = v93;
        if ( *(_QWORD *)(v93 + 568) )
        {
          ProcessId = IoGetRequestorProcess(Irp);
          v49 = Length;
          v50 = FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v47 + 568), v17, Length, 0, FileObject, ProcessId);
          v33 = 0LL;
          if ( !v50 )
          {
            v31 = -1073741740;
            if ( NtfsStatusDebugFlags )
            {
              v51 = 1213809;
LABEL_179:
              NtfsStatusTraceAndDebugInternal(0LL, v31, v51);
              v33 = 0LL;
              goto LABEL_180;
            }
            goto LABEL_180;
          }
        }
        else
        {
          v49 = Length;
        }
        NtfsPurgeFileRecordCache((__int64)Context);
        if ( (*v40 & 8) != 0 )
        {
          v33 = 0LL;
          v31 = -1073700188;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_180;
          v51 = 1213825;
          goto LABEL_179;
        }
        v52 = v93;
        v53 = v93 + 152;
        v54 = v93 + 112;
        FsRtlAcquireHeaderMutex(v93 + 112, v93 + 152);
        v55 = v17->QuadPart;
        if ( v17->QuadPart >= *(_QWORD *)(v52 + 32) )
        {
          FsRtlReleaseHeaderMutex(v54, v53);
          v31 = -1073741807;
          goto LABEL_100;
        }
        v56 = *(_QWORD *)(v93 + 40);
        if ( v55 > v56 )
        {
          FsRtlReleaseHeaderMutex(v54, v53);
          v33 = 0LL;
          v31 = -1073740750;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_180;
          v51 = 1213866;
          goto LABEL_179;
        }
        v57 = v49->QuadPart;
        if ( v55 + v49->QuadPart > v56 )
        {
          v58 = v112;
          if ( !(_BYTE)v112 )
            v58 = 1;
          LOBYTE(v112) = v58;
          NtfsGetIoAtEof((__int64)Context, v93, v55, v57, v58, v94);
        }
        FsRtlReleaseHeaderMutex(v54, v53);
        NtfsPreloadAllocationInternal((__int64)Context, v93, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        v90 = NtfsPrepareForCriticalIo((__int64)Context, (__int64)Irp, v93, v17->QuadPart, v49->QuadPart, 2);
        v33 = 0LL;
        if ( v90 < 0 )
        {
          v31 = v90;
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v90 >= 0xFFFFFFED
            || v90 == -1073741802
            || v90 == -1073741807
            || (unsigned int)(v90 + 2147483643) <= 1
            || v90 == -1073741608 )
          {
            goto LABEL_180;
          }
          v51 = 1213936;
          goto LABEL_179;
        }
        Entry = ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
        v33 = 0LL;
        if ( Entry )
        {
          v59 = (char *)Entry;
          memset(Entry, 0, 0x1000uLL);
          *(_DWORD *)v59 = 28;
          v60 = 4LL;
          *((_DWORD *)v59 + 1) = 4;
          *((_DWORD *)v59 + 3) = 32;
          *((_DWORD *)v59 + 4) = 528;
          v61 = v106;
          *((_QWORD *)v59 + 5) = v106[3];
          v62 = v59 + 48;
          v63 = v61 + 4;
          do
          {
            *v62 = *v63;
            v62[1] = v63[1];
            v62[2] = v63[2];
            v62[3] = v63[3];
            v62[4] = v63[4];
            v62[5] = v63[5];
            v62[6] = v63[6];
            v62 += 8;
            *(v62 - 1) = v63[7];
            v63 += 8;
            --v60;
          }
          while ( v60 );
          v64 = Entry;
          *((_DWORD *)Entry + 5) = 560;
          v65 = 0;
          v101 = 0;
          v107 = v37;
          NtfsPostUsnChangeWithOverrideOption((__int64)Context, v93, 1LL, 0, v17->QuadPart, v49->QuadPart, 0LL);
          v66 = v97;
          while ( 1 )
          {
            v67 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                    v93 + 384,
                    v37,
                    (LONGLONG *)v102,
                    (LONGLONG *)v98,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
            v33 = 0LL;
            if ( !v67 && !v65 )
            {
              v31 = -1073741566;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_180;
              v51 = 1214040;
              goto LABEL_179;
            }
            if ( v67 )
            {
              if ( *(_QWORD *)v102 == -1LL )
              {
                v31 = -1073741566;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_180;
                v51 = 1214054;
                goto LABEL_179;
              }
              v68 = 2LL * v65;
              v64[v68 + 70] = *(_QWORD *)v102 << *(_BYTE *)(v6 + 488);
              v64[v68 + 71] = *(_QWORD *)v98 << *(_BYTE *)(v6 + 488);
              v69 = (*(_QWORD *)v98 << *(_BYTE *)(v6 + 488)) + v97;
              v97 = v69;
              v105 = v69;
              if ( !v65 )
              {
                v70 = v17->QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
                if ( v70 )
                {
                  v64[70] += v70;
                  v69 = v64[71] - v17->QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
                  v97 = v69;
                  v64[71] = v69;
                  v105 = v69;
                }
              }
              if ( v69 >= v49->QuadPart )
              {
                v64[2 * v65 + 71] += v49->QuadPart - v69;
                v97 = v49->QuadPart;
                v105 = v97;
              }
              v101 = ++v65;
              v66 = v97;
            }
            if ( v65 >= 221 || !v67 && v65 || v66 >= v49->QuadPart )
              break;
            v37 += *(_QWORD *)v98;
            v107 = v37;
          }
          v71 = (LARGE_INTEGER *)Entry;
          v72 = (char *)Entry + 24;
          v73 = 16 * v65;
          *((_DWORD *)Entry + 6) = v73;
          if ( !(_BYTE)v112 )
          {
            v77 = (LARGE_INTEGER *)Entry;
            v31 = NtfsCreateOffloadIoContext((__int64)Irp, v103, v99, (__int64)Entry, &v111, &v100);
            v89 = v31;
            v33 = 0LL;
            if ( v31 >= 0 )
            {
              NtfsPrePostIrp((__int64)Context, (__int64)Irp);
              v92 = 0;
              v88 = v77;
              v78 = v100;
              v80 = NtfsDeviceIoControlAsync3(
                      (__int64)Context,
                      *(_DEVICE_OBJECT **)(v6 + 224),
                      v6,
                      v79,
                      (__int64)NtfsAsyncOffloadWriteCompletionRoutine,
                      (__int64)v100,
                      (__int64)v88,
                      *v72 + 560,
                      16,
                      3,
                      0LL,
                      0LL);
              v31 = v80;
              v89 = v80;
              v33 = 0LL;
              if ( v80 < 0 )
              {
                v78[2] = v80;
                NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v78);
                v33 = 0LL;
              }
            }
            goto LABEL_250;
          }
          LODWORD(v87) = 16;
          v74 = NtfsDeviceIoControl2(
                  (__int64)Context,
                  *(_DEVICE_OBJECT **)(v6 + 224),
                  v6,
                  0x2D9404u,
                  (__int64)v71,
                  v73 + 560,
                  v87,
                  3);
          v91 = v74;
          if ( v74 < 0 )
          {
            if ( v74 == -1073741637 || v74 == -1073740701 )
              NtfsClearSupportedFeatures(v6);
            else
              NtfsSetSupportedFeatures(v6);
          }
          else
          {
            v75.QuadPart = v71[1].QuadPart + v17->QuadPart;
            v76 = FileObject;
            NtfsUpdateFileTimestampsForModification((__int64)FileObject, (__int64)v103, v99);
            v33 = 0LL;
            if ( v94[0] )
            {
              NtfsUpdateScbFromFileObject((__int64)v76, v93, 0);
              NtfsOffloadUpdateScb((__int64)Context, v93, v76, v75);
              v33 = 0LL;
            }
            *v17 = v71[1];
            *v106 = 16LL;
          }
          v31 = v91;
          if ( NtfsStatusDebugFlags
            && v91 != 294
            && v91
            && v91 - 298 > 1
            && v91 < 0xFFFFFFED
            && v91 != -1073741608
            && v91 != -1073741802
            && v91 != -1073741807
            && v91 + 2147483643 > 1
            && v91 != 259 )
          {
            v51 = 1214207;
            goto LABEL_179;
          }
          goto LABEL_180;
        }
        v31 = -1073741670;
        if ( NtfsStatusDebugFlags )
        {
          v51 = 1213949;
          goto LABEL_179;
        }
LABEL_180:
        v89 = v31;
        goto LABEL_250;
      }
      if ( v29 )
      {
        if ( *(_WORD *)v28 != 1794 )
          v28 = *(_QWORD *)(v28 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v28 + 112));
        v111 = 0;
      }
      v24 = v27;
      v23 = (__int64)Context;
    }
    v111 = NtfsAcquirePagingResourceExclusive(v23, v93, v24);
    v26 = FileObject;
    goto LABEL_94;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x1283F7u);
  LOBYTE(v8) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1283F8u);
  return 3221225480LL;
}
