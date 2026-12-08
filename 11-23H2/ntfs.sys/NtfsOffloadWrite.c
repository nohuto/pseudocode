/*
 * XREFs of NtfsOffloadWrite
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireResourceShared
 *     NtfsAsyncOffloadWriteCompletionRoutine
 *     NtfsCacheCoherencyFlush
 *     NtfsClearSupportedFeatures
 *     NtfsCreateOffloadIoContext
 *     NtfsDecodeFileObject
 *     NtfsDeviceIoControl2
 *     NtfsDeviceIoControlAsync3
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetIoAtEof
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsOffloadUpdateScb
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareForCriticalIo
 *     NtfsPrePostIrp
 *     NtfsPurgeFileRecordCache
 *     NtfsQuerySupportedFeatures
 *     NtfsRaiseStatusInternal
 *     NtfsSetSupportedFeatures
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     RtlLongLongAdd
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v5; // edi
  __int64 v6; // r13
  __int64 v7; // r8
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  int v11; // ecx
  unsigned __int64 v12; // r15
  __int64 v13; // rdi
  LARGE_INTEGER *MasterIrp; // r11
  unsigned __int64 v15; // rcx
  LARGE_INTEGER *v16; // r12
  unsigned __int64 QuadPart; // r9
  unsigned __int64 *p_QuadPart; // rsi
  __int64 v19; // r10
  _QWORD *v20; // r11
  __int64 v21; // rcx
  BOOLEAN v22; // r8
  __int64 v23; // rdx
  PFILE_OBJECT v24; // r9
  BOOLEAN v25; // r14
  unsigned __int64 v26; // rbx
  BOOLEAN v27; // al
  __int16 v28; // cx
  signed int v29; // ebx
  unsigned int v30; // r8d
  _IRP *v31; // r11
  int v32; // eax
  int v33; // eax
  unsigned int v34; // r8d
  signed __int64 v35; // r14
  unsigned __int64 v36; // rcx
  __int64 v37; // rbx
  _DWORD *v38; // rsi
  _ERESOURCE *v39; // rcx
  unsigned __int64 v40; // rdi
  unsigned __int64 v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rdx
  char v44; // al
  unsigned __int64 v45; // rbx
  PEPROCESS ProcessId; // rax
  PLARGE_INTEGER v47; // r15
  BOOLEAN v48; // al
  unsigned int v49; // r8d
  unsigned __int64 v50; // rbx
  __int64 v51; // rdi
  __int64 v52; // rsi
  unsigned __int64 v53; // r8
  unsigned __int64 v54; // rcx
  __int64 v55; // r9
  char v56; // al
  char *v57; // rdi
  __int64 v58; // rcx
  LONGLONG *v59; // rdx
  _OWORD *v60; // rdi
  _OWORD *v61; // rax
  _QWORD *v62; // rdi
  int v63; // ebx
  unsigned __int64 v64; // rsi
  char v65; // al
  __int64 v66; // r9
  unsigned __int64 v67; // r10
  unsigned __int64 v68; // rdx
  _IRP *v69; // rdi
  _DWORD *v70; // r15
  int v71; // ebx
  int v72; // eax
  LARGE_INTEGER v73; // r14
  _FILE_OBJECT *v74; // r15
  _IRP *v75; // rdi
  _DWORD *v76; // rdi
  __int64 v77; // r9
  int v78; // eax
  unsigned int j; // eax
  __int64 v80; // r9
  __int64 v81; // rax
  unsigned __int64 v82; // rdi
  __int64 v83; // rcx
  unsigned int i; // ecx
  int v85; // eax
  LARGE_INTEGER *v86; // [rsp+30h] [rbp-F8h]
  _IRP *v87; // [rsp+30h] [rbp-F8h]
  unsigned __int32 v88; // [rsp+60h] [rbp-C8h]
  int v89; // [rsp+60h] [rbp-C8h]
  unsigned int v90; // [rsp+60h] [rbp-C8h]
  char v91; // [rsp+64h] [rbp-C4h]
  unsigned __int64 v92; // [rsp+68h] [rbp-C0h] BYREF
  char v93[8]; // [rsp+70h] [rbp-B8h] BYREF
  PFILE_OBJECT FileObject; // [rsp+78h] [rbp-B0h]
  PVOID Entry; // [rsp+80h] [rbp-A8h]
  __int64 v96; // [rsp+88h] [rbp-A0h]
  int v97[2]; // [rsp+90h] [rbp-98h] BYREF
  __int64 v98; // [rsp+98h] [rbp-90h] BYREF
  PVOID v99; // [rsp+A0h] [rbp-88h] BYREF
  int v100; // [rsp+A8h] [rbp-80h]
  int v101[2]; // [rsp+B0h] [rbp-78h] BYREF
  _QWORD *v102; // [rsp+B8h] [rbp-70h] BYREF
  PLARGE_INTEGER Length; // [rsp+C0h] [rbp-68h]
  unsigned __int64 v104; // [rsp+C8h] [rbp-60h]
  LONGLONG *v105; // [rsp+D0h] [rbp-58h]
  signed __int64 v106; // [rsp+D8h] [rbp-50h]
  unsigned __int64 v107[9]; // [rsp+E0h] [rbp-48h] BYREF
  _LIST_ENTRY *Context; // [rsp+130h] [rbp+8h]
  _IRP *Irp; // [rsp+138h] [rbp+10h]
  BOOLEAN v110; // [rsp+140h] [rbp+18h] BYREF
  __int64 v111; // [rsp+148h] [rbp+20h] BYREF

  Irp = a2;
  Context = (_LIST_ENTRY *)a1;
  v111 = 0LL;
  v102 = 0LL;
  v92 = 0LL;
  v98 = 0LL;
  *(_QWORD *)v101 = 0LL;
  *(_QWORD *)v97 = 0LL;
  v110 = 0;
  v91 = 1;
  Entry = 0LL;
  v96 = 0LL;
  v99 = 0LL;
  v93[0] = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  FileObject = CurrentStackLocation->FileObject;
  v5 = NtfsDecodeFileObject(a1, FileObject, (__int64)&v111, &v102, (__int64)&v92, (__int64)&v98, 0);
  v6 = v111;
  if ( !NtfsQuerySupportedFeatures(v111, a1, v7, 1) )
  {
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC00000BB, 0x1283BAu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741637, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1213371;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v5 != 2 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x1283C4u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1213381;
    goto LABEL_6;
  }
  v11 = *(_DWORD *)(v6 + 4);
  if ( (v11 & 0xA000021) != 1 )
  {
    if ( (v11 & 0x20) != 0 )
    {
      v8 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC0000189, 0x1283D5u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741431, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213398;
      goto LABEL_6;
    }
    if ( (v11 & 0x8000001) != 1 )
    {
      v8 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000026E, 0x1283E1u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741202, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213410;
      goto LABEL_6;
    }
    if ( (v11 & 0x2000000) != 0 )
    {
      v8 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC00000A2, 0x1283EBu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741662, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213420;
      goto LABEL_6;
    }
  }
  v12 = v92;
  if ( (*(_DWORD *)(v92 + 496) & 0x1000000) == 0 )
  {
    LOBYTE(v111) = BYTE4(Context->Blink) & 1;
    v13 = v98;
    if ( v98 && (*(_DWORD *)(v98 + 4) & 0x2000) != 0 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x128405u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213446;
      goto LABEL_6;
    }
    if ( CurrentStackLocation->Parameters.Create.Options < 0x220 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC0000023, 0x128411u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213458;
      goto LABEL_6;
    }
    if ( CurrentStackLocation->Parameters.Read.Length < 0x10 )
    {
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC0000023, 0x128417u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213464;
      goto LABEL_6;
    }
    MasterIrp = (LARGE_INTEGER *)Irp->AssociatedIrp.MasterIrp;
    v105 = (LONGLONG *)MasterIrp;
    v15 = *(unsigned int *)(v6 + 364);
    v16 = MasterIrp + 1;
    QuadPart = MasterIrp[1].QuadPart;
    if ( QuadPart % v15 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x128428u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213481;
      goto LABEL_6;
    }
    p_QuadPart = (unsigned __int64 *)&MasterIrp[2].QuadPart;
    Length = MasterIrp + 2;
    if ( MasterIrp[2].QuadPart % v15 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x12842Eu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213487;
      goto LABEL_6;
    }
    if ( MasterIrp[3].QuadPart % v15 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x128434u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213493;
      goto LABEL_6;
    }
    if ( MasterIrp->LowPart != 544 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x12843Au);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213499;
      goto LABEL_6;
    }
    if ( (int)RtlLongLongAdd(QuadPart, MasterIrp[2].QuadPart, v107) < 0 )
    {
      v8 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000000D, 0x128446u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213511;
      goto LABEL_6;
    }
    if ( !v19 )
    {
      *v20 = 16LL;
      v16->QuadPart = 0LL;
      a2->IoStatus.Information = 16LL;
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( *(_QWORD *)(v92 + 512) )
    {
      v8 = -1073700188;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(Context, 0xC000A2A4, 0x12845Fu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073700188, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v8;
      }
      v9 = 1213536;
      goto LABEL_6;
    }
    if ( v13 )
    {
      LODWORD(Context[16].Blink) = *(_DWORD *)(v13 + 100);
    }
    v21 = (__int64)Context;
    if ( FileObject->SectionObjectPointer->DataSectionObject )
    {
      v22 = v111;
    }
    else
    {
      v25 = v111;
      v26 = v92;
      v27 = NtfsAcquirePagingShared((__int64)Context, v92, v111, 0LL);
      v110 = v27;
      v24 = FileObject;
      v23 = 0LL;
      if ( !FileObject->SectionObjectPointer->DataSectionObject )
      {
LABEL_94:
        if ( !v110 )
        {
          NtfsRaiseStatusInternal((__int64)Context, 0xC00000D8, 0LL, 0LL, 1213584LL);
        }
        v28 = *(_WORD *)(v92 + 444);
        if ( (_BYTE)v28 )
        {
          v29 = -1073700188;
          if ( !NtfsStatusDebugFlags )
          {
LABEL_100:
            v88 = v29;
LABEL_101:
            v31 = 0LL;
LABEL_250:
            if ( v91 != (_BYTE)v31 )
            {
              if ( v110 != (_BYTE)v31 )
              {
                if ( !Context || LODWORD(Context[1].Blink) == (_DWORD)v31 )
                {
                  v82 = v92;
                  v83 = *(_QWORD *)(v92 + 176);
                  if ( *(_WORD *)v83 != 1794 )
                  {
                    v83 = *(_QWORD *)(v83 + 176);
                  }
                  ExReleaseResourceLite(*(PERESOURCE *)(v83 + 112));
                  v31 = 0LL;
                  if ( Context )
                  {
                    for ( i = 0; i < 2; ++i )
                    {
                      if ( *((_QWORD *)&Context[2].Blink + i) == *(_QWORD *)(v82 + 176) )
                      {
                        *((_QWORD *)&Context[2].Blink + i) = 0LL;
                      }
                    }
                  }
                }
                else
                {
                  for ( j = (unsigned int)v31; j < 2; ++j )
                  {
                    v80 = *((_QWORD *)&Context[2].Blink + j);
                    if ( !v80 || v80 == *(_QWORD *)(v92 + 176) )
                    {
                      *((_QWORD *)&Context[2].Blink + j) = *(_QWORD *)(v92 + 176);
                      break;
                    }
                  }
                }
              }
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
              if ( v91 == (_BYTE)v31 )
              {
                Irp = v31;
                v88 = 259;
              }
              else
              {
                v81 = (__int64)v31;
                if ( v29 >= 0 )
                {
                  v81 = 16LL;
                }
                Irp->IoStatus.Information = v81;
              }
            }
            if ( NtfsStatusDebugFlags
              && v88 != 294
              && v88
              && v88 - 298 > 1
              && v88 < 0xFFFFFFED
              && v88 != -1073741608
              && v88 != -1073741802
              && v88 != -1073741807
              && v88 + 2147483643 > 1
              && v88 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(Context, v88, 0x128775u);
              LODWORD(v31) = 0;
            }
            v85 = (int)v31;
            LOBYTE(v85) = (v88 & 0x80000000) == 0;
            NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, v88, Irp != 0LL, v85);
            v8 = v88;
            if ( !NtfsStatusDebugFlags
              || v88 == 294
              || !v88
              || v88 - 298 <= 1
              || v88 >= 0xFFFFFFED
              || v88 == -1073741608
              || v88 == -1073741802
              || v88 == -1073741807
              || v88 + 2147483643 <= 1
              || v88 == 259 )
            {
              return v8;
            }
            v9 = 1214327;
            goto LABEL_6;
          }
          v30 = 1213595;
LABEL_99:
          NtfsStatusTraceAndDebugInternal(0LL, v29, v30);
          goto LABEL_100;
        }
        if ( (v28 & 0x4000) != 0 )
        {
          v29 = -1073700188;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_100;
          }
          v30 = 1213601;
          goto LABEL_99;
        }
        if ( v28 < 0 )
        {
          v29 = -1073700188;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_100;
          }
          v30 = 1213607;
          goto LABEL_99;
        }
        v32 = *(_DWORD *)(v12 + 496);
        if ( (v32 & 0x10000) != 0 )
        {
          v29 = -1073741202;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_100;
          }
          v30 = 1213617;
          goto LABEL_99;
        }
        if ( (v32 & 0x4000000) != 0 )
        {
          v29 = -1073741431;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_100;
          }
          v30 = 1213623;
          goto LABEL_99;
        }
        if ( v24->SectionObjectPointer->DataSectionObject )
        {
          if ( *(_DWORD *)(v92 + 208) )
          {
            v29 = -1073740747;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_100;
            }
            v30 = 1213647;
            goto LABEL_99;
          }
          v29 = NtfsCacheCoherencyFlush(
                  (__int64)Context,
                  v23,
                  v92,
                  v16->QuadPart,
                  *p_QuadPart,
                  1,
                  *(_DWORD *)(v92 + 212) == 0);
          v88 = v29;
          if ( v29 < 0 )
          {
            goto LABEL_101;
          }
          if ( FileObject->PrivateCacheMap )
          {
            CcUninitializeCacheMap(FileObject, 0LL, 0LL);
          }
        }
        if ( v13 && (*(_DWORD *)(v13 + 4) & 0x8000) != 0 )
        {
          v29 = -1073741528;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_100;
          }
          v30 = 1213693;
          goto LABEL_99;
        }
        v33 = *(_DWORD *)(v12 + 496);
        if ( (v33 & 0x40) != 0 )
        {
          v29 = -1073741533;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_100;
          }
          v30 = 1213703;
          goto LABEL_99;
        }
        if ( (v33 & 0x10000) != 0 )
        {
          v29 = -1073741202;
        }
        else
        {
          v29 = (v33 & 0x1000000) != 0 ? 0xC0000008 : 0;
        }
        v88 = v29;
        if ( v29 < 0 )
        {
          if ( !NtfsStatusDebugFlags || (unsigned int)(v29 + 2147483643) <= 1 )
          {
            goto LABEL_101;
          }
          v34 = 1213709;
          goto LABEL_135;
        }
        v35 = v16->QuadPart / (unsigned __int64)*(unsigned int *)(v6 + 356);
        if ( v35 < 0 )
        {
          v29 = -1073741811;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_100;
          }
          v30 = 1213726;
          goto LABEL_99;
        }
        v36 = v16->QuadPart + *p_QuadPart;
        if ( v36 > *(_QWORD *)(v6 + 7856) )
        {
          v29 = -1073741811;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_100;
          }
          v30 = 1213736;
          goto LABEL_99;
        }
        if ( *(_DWORD *)(v92 + 248) == 160 )
        {
          v29 = -1073700188;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_100;
          }
          v30 = 1213743;
          goto LABEL_99;
        }
        v37 = v92;
        v38 = (_DWORD *)(v92 + 192);
        if ( (*(_DWORD *)(v92 + 192) & 0x20) == 0 )
        {
          NtfsAcquireResourceShared(v36, v92, 1u);
          NtfsUpdateScbFromAttribute((__int64)Context, v37, 0LL);
          if ( *(_WORD *)v37 == 1794 )
          {
            v39 = (_ERESOURCE *)(*(_QWORD *)(v37 + 104) + 64LL);
          }
          else
          {
            v39 = *(_ERESOURCE **)(v92 + 8);
          }
          ExReleaseResourceLite(v39);
        }
        v40 = v92;
        v88 = FsRtlCheckOplock(
                (POPLOCK)(v92 + 88),
                Irp,
                Context,
                (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
        v31 = 0LL;
        if ( v88 )
        {
          Irp = 0LL;
          Context = 0LL;
          v29 = v88;
          if ( !NtfsStatusDebugFlags
            || ((v88 - 294) & 0xFFFFFFFA) == 0 && v88 != 295
            || v88 >= 0xFFFFFFED
            || v88 == -1073741608
            || v88 == -1073741802
            || v88 == -1073741807
            || v88 + 2147483643 <= 1
            || v88 == 259 )
          {
            goto LABEL_250;
          }
          v34 = 1213780;
LABEL_135:
          NtfsStatusTraceAndDebugInternal(0LL, v29, v34);
          goto LABEL_101;
        }
        v41 = v92;
        if ( !*(_BYTE *)(v92 + 5) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v92 + 184) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v92 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v40 + 88)) )
          {
            if ( *(_DWORD *)(v41 + 436)
              || (v42 = *(_QWORD *)(v41 + 568)) != 0 && *(_BYTE *)(v42 + 16)
              || (v43 = *(_QWORD *)(v41 + 184),
                  (*(_DWORD *)(v43 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v12 + 496) & 0x4000000) != 0)
              || *(_QWORD *)(v92 + 512)
              || *(_QWORD *)(v43 + 40) )
            {
              v44 = 2;
            }
            else
            {
              v44 = 1;
            }
          }
          else
          {
            v44 = 0;
          }
          *(_BYTE *)(v41 + 5) = v44;
        }
        v45 = v92;
        if ( *(_QWORD *)(v92 + 568) )
        {
          ProcessId = IoGetRequestorProcess(Irp);
          v47 = Length;
          v48 = FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v45 + 568), v16, Length, 0, FileObject, ProcessId);
          v31 = 0LL;
          if ( !v48 )
          {
            v29 = -1073741740;
            if ( NtfsStatusDebugFlags )
            {
              v49 = 1213809;
LABEL_179:
              NtfsStatusTraceAndDebugInternal(0LL, v29, v49);
              v31 = 0LL;
              goto LABEL_180;
            }
            goto LABEL_180;
          }
        }
        else
        {
          v47 = Length;
        }
        NtfsPurgeFileRecordCache((__int64)Context);
        if ( (*v38 & 8) != 0 )
        {
          v31 = 0LL;
          v29 = -1073700188;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_180;
          }
          v49 = 1213825;
          goto LABEL_179;
        }
        v50 = v92;
        v51 = v92 + 152;
        v52 = v92 + 112;
        FsRtlAcquireHeaderMutex(v92 + 112, v92 + 152);
        v53 = v16->QuadPart;
        if ( v16->QuadPart >= *(_QWORD *)(v50 + 32) )
        {
          FsRtlReleaseHeaderMutex(v52, v51);
          v29 = -1073741807;
          goto LABEL_100;
        }
        v54 = *(_QWORD *)(v92 + 40);
        if ( v53 > v54 )
        {
          FsRtlReleaseHeaderMutex(v52, v51);
          v31 = 0LL;
          v29 = -1073740750;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_180;
          }
          v49 = 1213866;
          goto LABEL_179;
        }
        v55 = v47->QuadPart;
        if ( v53 + v47->QuadPart > v54 )
        {
          v56 = v111;
          if ( !(_BYTE)v111 )
          {
            v56 = 1;
          }
          LOBYTE(v111) = v56;
          NtfsGetIoAtEof((__int64)Context, v92, v53, v55, v56, v93);
        }
        FsRtlReleaseHeaderMutex(v52, v51);
        NtfsPreloadAllocationInternal((__int64)Context, v92, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        v89 = NtfsPrepareForCriticalIo((__int64)Context, Irp, v92, v16->QuadPart, v47->QuadPart, 2);
        v31 = 0LL;
        if ( v89 < 0 )
        {
          v29 = v89;
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v89 >= 0xFFFFFFED
            || v89 == -1073741802
            || v89 == -1073741807
            || (unsigned int)(v89 + 2147483643) <= 1
            || v89 == -1073741608 )
          {
            goto LABEL_180;
          }
          v49 = 1213936;
          goto LABEL_179;
        }
        Entry = ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
        v31 = 0LL;
        if ( Entry )
        {
          v57 = (char *)Entry;
          memset(Entry, 0, 0x1000uLL);
          *(_DWORD *)v57 = 28;
          v58 = 4LL;
          *((_DWORD *)v57 + 1) = 4;
          *((_DWORD *)v57 + 3) = 32;
          *((_DWORD *)v57 + 4) = 528;
          v59 = v105;
          *((_QWORD *)v57 + 5) = v105[3];
          v60 = v57 + 48;
          v61 = v59 + 4;
          do
          {
            *v60 = *v61;
            v60[1] = v61[1];
            v60[2] = v61[2];
            v60[3] = v61[3];
            v60[4] = v61[4];
            v60[5] = v61[5];
            v60[6] = v61[6];
            v60 += 8;
            *(v60 - 1) = v61[7];
            v61 += 8;
            --v58;
          }
          while ( v58 );
          v62 = Entry;
          *((_DWORD *)Entry + 5) = 560;
          v63 = 0;
          v100 = 0;
          v106 = v35;
          NtfsPostUsnChangeWithOverrideOption((__int64)Context, v92, 1, 0, v16->QuadPart, v47->QuadPart, 0LL);
          v64 = v96;
          while ( 1 )
          {
            v65 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                    v92 + 384,
                    v35,
                    (LONGLONG *)v101,
                    (LONGLONG *)v97,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
            v31 = 0LL;
            if ( !v65 && !v63 )
            {
              v29 = -1073741566;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_180;
              }
              v49 = 1214040;
              goto LABEL_179;
            }
            if ( v65 )
            {
              if ( *(_QWORD *)v101 == -1LL )
              {
                v29 = -1073741566;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_180;
                }
                v49 = 1214054;
                goto LABEL_179;
              }
              v66 = 2LL * v63;
              v62[v66 + 70] = *(_QWORD *)v101 << *(_BYTE *)(v6 + 488);
              v62[v66 + 71] = *(_QWORD *)v97 << *(_BYTE *)(v6 + 488);
              v67 = (*(_QWORD *)v97 << *(_BYTE *)(v6 + 488)) + v96;
              v96 = v67;
              v104 = v67;
              if ( !v63 )
              {
                v68 = v16->QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
                if ( v68 )
                {
                  v62[70] += v68;
                  v67 = v62[71] - v16->QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
                  v96 = v67;
                  v62[71] = v67;
                  v104 = v67;
                }
              }
              if ( v67 >= v47->QuadPart )
              {
                v62[2 * v63 + 71] += v47->QuadPart - v67;
                v96 = v47->QuadPart;
                v104 = v96;
              }
              v100 = ++v63;
              v64 = v96;
            }
            if ( v63 >= 221 || !v65 && v63 || v64 >= v47->QuadPart )
            {
              break;
            }
            v35 += *(_QWORD *)v97;
            v106 = v35;
          }
          v69 = (_IRP *)Entry;
          v70 = (char *)Entry + 24;
          v71 = 16 * v63;
          *((_DWORD *)Entry + 6) = v71;
          if ( !(_BYTE)v111 )
          {
            v75 = (_IRP *)Entry;
            v29 = NtfsCreateOffloadIoContext((__int64)Irp, v102, v98, (__int64)Entry, &v110, &v99);
            v88 = v29;
            v31 = 0LL;
            if ( v29 >= 0 )
            {
              NtfsPrePostIrp((__int64)Context, Irp);
              v91 = 0;
              v87 = v75;
              v76 = v99;
              v78 = NtfsDeviceIoControlAsync3(
                      (__int64)Context,
                      *(_DEVICE_OBJECT **)(v6 + 224),
                      v6,
                      v77,
                      (IO_COMPLETION_ROUTINE *)NtfsAsyncOffloadWriteCompletionRoutine,
                      v99,
                      v87,
                      *v70 + 560,
                      0x10u,
                      3,
                      0LL,
                      0LL);
              v29 = v78;
              v88 = v78;
              v31 = 0LL;
              if ( v78 < 0 )
              {
                v76[2] = v78;
                NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v76);
                v31 = 0LL;
              }
            }
            goto LABEL_250;
          }
          LODWORD(v86) = 16;
          v72 = NtfsDeviceIoControl2(
                  (__int64)Context,
                  *(_DEVICE_OBJECT **)(v6 + 224),
                  v6,
                  0x2D9404u,
                  v69,
                  v71 + 560,
                  v86,
                  3);
          v90 = v72;
          if ( v72 < 0 )
          {
            if ( v72 == -1073741637 || v72 == -1073740701 )
            {
              NtfsClearSupportedFeatures(v6);
            }
            else
            {
              NtfsSetSupportedFeatures(v6);
            }
          }
          else
          {
            v73.QuadPart = (LONGLONG)v69->MdlAddress + v16->QuadPart;
            v74 = FileObject;
            NtfsUpdateFileTimestampsForModification((__int64)FileObject, (__int64)v102, v98);
            v31 = 0LL;
            if ( v93[0] )
            {
              NtfsUpdateScbFromFileObject(v74, v92, 0);
              NtfsOffloadUpdateScb(Context, v92, v74, v73);
              v31 = 0LL;
            }
            *v16 = (LARGE_INTEGER)v69->MdlAddress;
            *v105 = 16LL;
          }
          v29 = v90;
          if ( NtfsStatusDebugFlags
            && v90 != 294
            && v90
            && v90 - 298 > 1
            && v90 < 0xFFFFFFED
            && v90 != -1073741608
            && v90 != -1073741802
            && v90 != -1073741807
            && v90 + 2147483643 > 1
            && v90 != 259 )
          {
            v49 = 1214207;
            goto LABEL_179;
          }
          goto LABEL_180;
        }
        v29 = -1073741670;
        if ( NtfsStatusDebugFlags )
        {
          v49 = 1213949;
          goto LABEL_179;
        }
LABEL_180:
        v88 = v29;
        goto LABEL_250;
      }
      if ( v27 )
      {
        if ( *(_WORD *)v26 != 1794 )
        {
          v26 = *(_QWORD *)(v26 + 176);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v26 + 112));
        v110 = 0;
      }
      v22 = v25;
      v21 = (__int64)Context;
    }
    v110 = NtfsAcquirePagingResourceExclusive(v21, v92, v22);
    v24 = FileObject;
    goto LABEL_94;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(Context, 0xC0000008, 0x1283F7u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)Context, Irp, -1073741816, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1283F8u);
  }
  return 3221225480LL;
}
