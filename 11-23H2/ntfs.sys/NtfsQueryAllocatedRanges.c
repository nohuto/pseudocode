/*
 * XREFs of NtfsQueryAllocatedRanges
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckForReservedClusters
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushCacheOnNewStack
 *     NtfsIsRangeAllocated
 *     NtfsMapUserBuffer
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsQueryAllocatedRanges(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v5; // rdi
  __int64 v6; // rbx
  BOOLEAN v7; // si
  __int64 v8; // rax
  _QWORD *v9; // rcx
  int v10; // ecx
  signed int v11; // eax
  SIZE_T Length; // rsi
  _QWORD *v13; // rbx
  _QWORD *v14; // rdi
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // rcx
  _QWORD *p_NamedPipeType; // rax
  __int64 v17; // r14
  __int64 v18; // r12
  __int64 v19; // r15
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  char v23; // r8
  __int64 v24; // r10
  LONGLONG v25; // rsi
  __int64 v26; // r9
  __int64 v27; // r14
  __int64 v28; // r14
  __int64 v29; // r14
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // r15
  __int64 v33; // rax
  __int64 v34; // r15
  char IsRangeAllocated; // al
  __int64 v36; // rdx
  __int64 v37; // r8
  char v38; // al
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // r15
  __int64 v42; // rdx
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 v45; // r15
  char v46; // cl
  __int64 v47; // rcx
  __int64 v48; // r15
  __int64 v49; // rbx
  __int64 v50; // rcx
  unsigned int i; // ecx
  unsigned int v53; // r8d
  char v54; // [rsp+41h] [rbp-E7h]
  char v55; // [rsp+42h] [rbp-E6h]
  char v56; // [rsp+43h] [rbp-E5h]
  unsigned int v57; // [rsp+44h] [rbp-E4h]
  __int64 v58; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v59; // [rsp+50h] [rbp-D8h]
  __int64 v60; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v61; // [rsp+60h] [rbp-C8h] BYREF
  _QWORD *v62; // [rsp+68h] [rbp-C0h]
  _QWORD *v63; // [rsp+70h] [rbp-B8h]
  __int64 v64; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v65; // [rsp+80h] [rbp-A8h]
  int v66; // [rsp+88h] [rbp-A0h]
  __int64 v67; // [rsp+90h] [rbp-98h]
  __int64 v68; // [rsp+98h] [rbp-90h]
  __int64 v69; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-80h]
  LONGLONG v71; // [rsp+B0h] [rbp-78h]
  __int64 v72; // [rsp+B8h] [rbp-70h]
  __int64 v73; // [rsp+C0h] [rbp-68h]
  __int64 v74; // [rsp+C8h] [rbp-60h]
  __int64 v75; // [rsp+D0h] [rbp-58h]
  __int64 v76; // [rsp+D8h] [rbp-50h]
  __int64 v77; // [rsp+E0h] [rbp-48h]
  __int64 v78; // [rsp+E8h] [rbp-40h]
  LONGLONG v80; // [rsp+140h] [rbp+18h] BYREF
  __int64 v81; // [rsp+148h] [rbp+20h] BYREF

  v2 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v54 = 0;
  v60 = 0LL;
  v58 = 0LL;
  v80 = 0LL;
  a2->IoStatus.Information = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       CurrentStackLocation->FileObject,
                       (__int64)&v60,
                       &v81,
                       (__int64)&v58,
                       (__int64)&v80,
                       0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1232EFu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v53 = 1192688;
    goto LABEL_131;
  }
  if ( v80 && (*(_DWORD *)(v80 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1232FCu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v53 = 1192701;
LABEL_131:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v53);
    return 3221225485LL;
  }
  v5 = *(_QWORD *)(v58 + 176);
  v6 = 0LL;
  v7 = 0;
  if ( *(_WORD *)v5 == 1794 )
  {
    v6 = *(_QWORD *)(v58 + 176);
  }
  else if ( *(_QWORD *)(v5 + 16) )
  {
    v6 = *(_QWORD *)(v5 + 176);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v6 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 96) + 2160LL)) )
    {
      if ( v7 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
      }
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v6 + 96) + 10752LL), Executive, 0, 0, 0LL);
      goto LABEL_112;
    }
    if ( v7 )
    {
      break;
    }
LABEL_112:
    v7 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 112), 1u);
    if ( !v7 )
    {
      goto LABEL_11;
    }
  }
  v8 = 0LL;
  v9 = (_QWORD *)(a1 + 40);
  while ( *v9 && *v9 != v5 )
  {
    v8 = (unsigned int)(v8 + 1);
    ++v9;
    if ( (unsigned int)v8 >= 2 )
    {
      goto LABEL_11;
    }
  }
  *(_QWORD *)(a1 + 8 * v8 + 40) = v5;
LABEL_11:
  v10 = *(_DWORD *)(v58 + 496);
  if ( (v10 & 0x10000) != 0 )
  {
    v11 = -1073741202;
  }
  else
  {
    v11 = (v10 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v57 = v11;
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v11 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v11, 0x123316u);
    }
    goto LABEL_104;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123321u);
    }
    v57 = -1073741811;
    goto LABEL_104;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  LODWORD(v81) = Length;
  v66 = Length;
  v13 = NtfsMapUserBuffer(v2, 16);
  v63 = v13;
  v14 = v13 - 2;
  v62 = v13 - 2;
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( v2->RequestorMode )
  {
    ProbeForRead(Parameters, CurrentStackLocation->Parameters.Create.Options, 4u);
    ProbeForWrite(v13, Length, 4u);
    goto LABEL_18;
  }
  if ( Parameters != (PNAMED_PIPE_CREATE_PARAMETERS)(((unsigned __int64)&Parameters->NamedPipeType + 3) & 0xFFFFFFFFFFFFFFFCuLL)
    || v13 != (_QWORD *)(((unsigned __int64)v13 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x123347u);
    }
    v57 = -1073741592;
    goto LABEL_93;
  }
LABEL_18:
  p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  v17 = *p_NamedPipeType;
  v68 = v17;
  v75 = v17;
  v18 = p_NamedPipeType[1];
  v73 = v18;
  if ( v18 < 0 || v17 < 0 || v18 > 0x7FFFFFFFFFFFFFFFLL - v17 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12335Eu);
    }
    v57 = -1073741811;
LABEL_93:
    LODWORD(v14) = (_DWORD)v62;
    LODWORD(v13) = (_DWORD)v63;
    goto LABEL_96;
  }
  if ( !v18 )
  {
    goto LABEL_96;
  }
  v19 = v58;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v58, 0);
  v54 = 1;
  FsRtlAcquireHeaderMutex(v19 + 112, v19 + 152);
  v20 = *(_QWORD *)(v19 + 32);
  v21 = v19 + 152;
  v22 = v19 + 112;
  if ( v17 >= v20 )
  {
    FsRtlReleaseHeaderMutex(v22, v21);
    goto LABEL_73;
  }
  if ( v20 - v17 < v18 )
  {
    v18 = v20 - v17;
  }
  v73 = v18;
  FsRtlReleaseHeaderMutex(v22, v21);
  if ( *(__int16 *)(v19 + 444) >= 0 || (*(_DWORD *)(v19 + 192) & 8) != 0 )
  {
    if ( (unsigned int)v81 >= 0x10 )
    {
      LODWORD(v14) = (_DWORD)v13;
      v62 = v13;
      *v13 = v17;
      v13[1] = v18;
      v2 = a2;
      a2->IoStatus.Information = 16LL;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12338Cu);
      }
      v57 = -1073741789;
      LODWORD(v14) = (_DWORD)v62;
      LODWORD(v13) = (_DWORD)v63;
LABEL_53:
      v2 = a2;
    }
    goto LABEL_96;
  }
  v72 = -1LL;
  v23 = *(_BYTE *)(v60 + 488);
  v67 = v17 >> v23;
  v24 = -*(_DWORD *)(v60 + 4812);
  v25 = v24 & (v17 >> v23);
  v67 = v25;
  v26 = *(unsigned int *)(v60 + 4808);
  v27 = v18 + v17;
  if ( v27 >= (__int64)(0x8000000000000000uLL - v26) )
  {
    v59 = v27 >> v23;
    v28 = ((__int64)((*(_DWORD *)(v60 + 480) & (unsigned int)(v18 + v68)) + (_DWORD)v26 - 1) >> v23) + (v27 >> v23);
  }
  else
  {
    v28 = (v26 + v18 + v68 - 1) >> v23;
  }
  v29 = (v24 & v28) - v25;
  v59 = v29;
  v30 = 0x80000000LL >> v23;
  v78 = 0x80000000LL >> v23;
  while ( 2 )
  {
    v74 = v30;
    v31 = v30;
    if ( v30 > v29 )
    {
      v31 = v29;
    }
    v65 = v31;
    v74 = v31;
    v29 -= v31;
    v59 = v29;
    v80 = v25 + v31 - 1;
    v32 = v58;
    NtfsPreloadAllocationInternal(a1, v58, 0, v25, v80, 0LL);
    if ( (*(_BYTE *)(v32 + 4) & 0x20) != 0 && (*(_DWORD *)(v32 + 192) & 0x40000) != 0 )
    {
      v64 = 0LL;
      v43 = v65;
      v70 = v65;
      v69 = 0LL;
      v44 = v25;
      v71 = v25;
      v56 = 0;
      while ( 1 )
      {
        v45 = v58;
        if ( NtfsIsRangeAllocated(v58, v44, v44 + v43, 1, &v64) )
        {
          v46 = v56;
        }
        else
        {
          if ( !*(_QWORD *)(v45 + 272) )
          {
            NtfsCreateInternalAttributeStream(a1, v45, 0, 0, 0LL, 0LL);
          }
          v48 = v58;
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v58 + 176), 0);
          v69 = v44 << *(_BYTE *)(v60 + 488);
          NtfsFlushCacheOnNewStack(
            *(_QWORD *)(v48 + 280) + 16LL,
            (__int64)&v69,
            v64 << *(_BYTE *)(v60 + 488),
            &a2->IoStatus);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v48, 0);
          v54 = 1;
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
          v46 = 1;
          v56 = 1;
          v44 = v71;
        }
        if ( v70 <= v64 )
        {
          break;
        }
        v43 = v70 - v64;
        v70 -= v64;
        v44 += v64;
        v71 = v44;
      }
      if ( v46 )
      {
        NtfsPreloadAllocationInternal(a1, v58, 0, v25, v80, 0LL);
      }
      v13 = v63;
    }
    LOBYTE(v80) = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v58 + 280) + 16LL), 0LL) == 0;
    v33 = v65;
    while ( 2 )
    {
      v61 = 0LL;
      v34 = v58;
      IsRangeAllocated = NtfsIsRangeAllocated(v58, v25, v33 + v25, 1, &v61);
      v55 = IsRangeAllocated;
      if ( !(_BYTE)v80 && (*(_BYTE *)(v34 + 4) & 0x20) != 0
        || IsRangeAllocated
        || !NtfsCheckForReservedClusters(v58, v25, &v61) )
      {
        v36 = v61;
        v37 = v60;
LABEL_38:
        v38 = v55;
        goto LABEL_39;
      }
      v37 = v60;
      v47 = *(unsigned int *)(v60 + 4812);
      v36 = v61;
      if ( v61 >= v47 )
      {
        goto LABEL_38;
      }
      v38 = 1;
      v36 = (unsigned int)v47;
      v61 = *(unsigned int *)(v60 + 4812);
LABEL_39:
      if ( v38 )
      {
        if ( v72 == v25 )
        {
          v40 = v14[1] + (v36 << *(_BYTE *)(v37 + 488));
        }
        else
        {
          v39 = v81;
          if ( (unsigned int)v81 < 0x10 )
          {
            if ( v14 + 2 == v13 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x123479u);
              }
              v57 = -1073741789;
            }
            else
            {
              v57 = -2147483643;
            }
            v59 = 0LL;
            v42 = v75;
            v18 = v73;
            v14 = v62;
            v13 = v63;
            goto LABEL_48;
          }
          LODWORD(v81) = v81 - 16;
          v66 = v39 - 16;
          v14 += 2;
          v62 = v14;
          *v14 = v25 << *(_BYTE *)(v37 + 488);
          v40 = v36 << *(_BYTE *)(v37 + 488);
        }
        v14[1] = v40;
        v25 += v36;
        v67 = v25;
        v72 = v25;
      }
      else
      {
        v25 += v36;
        v67 = v25;
      }
      v41 = v58;
      v76 = v58 + 152;
      v77 = v58 + 112;
      FsRtlAcquireHeaderMutex(v58 + 112, v58 + 152);
      if ( v25 << *(_BYTE *)(v60 + 488) < *(_QWORD *)(v41 + 32) )
      {
        FsRtlReleaseHeaderMutex(v41 + 112, v41 + 152);
        v33 = v65 - v61;
        v65 = v33;
        v74 = v33;
        if ( v33 <= 0 )
        {
          goto LABEL_46;
        }
        continue;
      }
      break;
    }
    FsRtlReleaseHeaderMutex(v77, v76);
    v29 = 0LL;
    v59 = 0LL;
LABEL_46:
    v30 = v78;
    if ( v29 )
    {
      continue;
    }
    break;
  }
  v42 = v68;
LABEL_48:
  if ( v14 != v13 - 2 )
  {
    if ( *v13 < v42 )
    {
      v13[1] += *v13 - v42;
      *v13 = v42;
    }
    if ( *v14 + v14[1] > v18 + v42 )
    {
      v14[1] = v42 + v18 - *v14;
    }
    goto LABEL_53;
  }
LABEL_73:
  v2 = a2;
LABEL_96:
  v2->IoStatus.Information = (unsigned int)((_DWORD)v14 - (_DWORD)v13 + 16);
LABEL_104:
  v49 = v58;
  v50 = *(_QWORD *)(v58 + 176);
  if ( *(_WORD *)v50 != 1794 )
  {
    v50 = *(_QWORD *)(v50 + 176);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v50 + 112));
  if ( a1 )
  {
    for ( i = 0; i < 2; ++i )
    {
      if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(v49 + 176) )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
      }
    }
  }
  if ( v54 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v49 + 176), 0);
  }
  if ( NtfsStatusDebugFlags && v57 && v57 != 294 && v57 - 298 > 1 && v57 + 2147483643 > 1 && v57 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v57, 0x1234F4u);
  }
  NtfsExtendedCompleteRequestInternal(a1, v2, v57, v2 != 0LL, (v57 & 0x80000000) == 0);
  return v57;
}
