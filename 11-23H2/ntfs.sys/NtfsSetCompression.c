/*
 * XREFs of NtfsSetCompression
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAllocateDiskFullContext
 *     NtfsChangeAttributeCompression
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecodeFileObject
 *     NtfsDeleteAllocation
 *     NtfsDeletePreciseReservation
 *     NtfsDeleteReservedBitmap
 *     NtfsEnforceReservation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushStreamThroughCache
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryCompression
 *     NtfsTelemetryGuard
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateScbFromAttribute
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, _IRP *a2)
{
  __int64 v4; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 FileObject; // r12
  _IRP *MasterIrp; // rbx
  __int64 v8; // r15
  __int64 v9; // rdi
  __int64 v10; // rbx
  BOOLEAN v11; // r15
  unsigned int i; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // rcx
  int v17; // eax
  _DWORD *v18; // rbx
  _IO_STACK_LOCATION *v19; // rdx
  ULONG Length; // ecx
  __int16 v21; // r14
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // r15
  ULONG v25; // r9d
  int v26; // ebx
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  ULONG v29; // r9d
  BOOLEAN v30; // r14
  __int64 v31; // rbx
  __int64 v32; // r15
  unsigned int j; // eax
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // r9
  __int64 v37; // r14
  __int64 v38; // r9
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned int v43; // edx
  _QWORD *v44; // rdi
  _QWORD *v45; // rcx
  __int64 v46; // r14
  int v47; // ebx
  unsigned int v48; // ebx
  __int64 v50; // rbx
  unsigned int v51; // eax
  unsigned int v52; // r8d
  unsigned int v53; // r8d
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-B8h]
  __int64 v55; // [rsp+28h] [rbp-B0h]
  __int64 v56; // [rsp+48h] [rbp-90h] BYREF
  __int64 v57; // [rsp+58h] [rbp-80h] BYREF
  __int64 v58; // [rsp+60h] [rbp-78h] BYREF
  __int64 v59; // [rsp+68h] [rbp-70h] BYREF
  LARGE_INTEGER v60; // [rsp+70h] [rbp-68h] BYREF
  unsigned int v61; // [rsp+78h] [rbp-60h]
  unsigned int v62; // [rsp+7Ch] [rbp-5Ch]
  _IO_STACK_LOCATION *v63; // [rsp+80h] [rbp-58h]
  __int64 v64; // [rsp+88h] [rbp-50h]
  __int64 v65; // [rsp+90h] [rbp-48h]
  char v66; // [rsp+E8h] [rbp+10h] BYREF
  unsigned int v67; // [rsp+F0h] [rbp+18h]
  int v68; // [rsp+F8h] [rbp+20h]

  v4 = 0LL;
  v58 = 0LL;
  v57 = 0LL;
  v56 = 0LL;
  v59 = 0LL;
  v60.QuadPart = 0LL;
  LOWORD(v68) = 0;
  v66 = 0;
  v65 = 0LL;
  v64 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v63 = CurrentStackLocation - 1;
  FileObject = (__int64)CurrentStackLocation->FileObject;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options < 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x121988u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v52 = 1186185;
    goto LABEL_242;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, FileObject, (__int64)&v58, &v57, (__int64)&v56, (__int64)&v59, 0) - 2 > 1
    || (*(_DWORD *)(v57 + 4) & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x121997u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v52 = 1186200;
    goto LABEL_242;
  }
  if ( (*(_DWORD *)(v58 + 24) & 0x40000) != 0 )
  {
    v48 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x1219A1u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v53 = 1186210;
      goto LABEL_193;
    }
    return v48;
  }
  v8 = v59;
  if ( v59 && (*(_DWORD *)(v59 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1219ADu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v52 = 1186222;
    goto LABEL_242;
  }
  if ( !MasterIrp->Type )
  {
    goto LABEL_8;
  }
  if ( (dword_1C00A81B8 & 0x400) != 0 )
  {
    v48 = -1073740762;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000426, 0x1219BAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740762, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v53 = 1186235;
      goto LABEL_193;
    }
    return v48;
  }
  if ( (unsigned __int16)(MasterIrp->Type - 1) > 1u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1219CFu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v52 = 1186256;
LABEL_242:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v52);
    return 3221225485LL;
  }
  v68 = 1;
  if ( !*(_BYTE *)(v58 + 776) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000010, 0x1219C9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1219CAu);
    }
    return 3221225488LL;
  }
LABEL_8:
  if ( (*(_DWORD *)(v58 + 4) & 0x2000000) == 0 )
  {
    v9 = v56;
    if ( *(_QWORD *)(v56 + 16) )
    {
      v10 = v57;
      v11 = 0;
      if ( *(_WORD *)v57 == 1794 )
      {
        v4 = v57;
      }
      else if ( *(_QWORD *)(v57 + 16) )
      {
        v4 = *(_QWORD *)(v57 + 176);
      }
      do
      {
        if ( (*(_DWORD *)(v4 + 16) & 0x200) == 0
          || a1
          && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 96) + 2160LL)) )
        {
          if ( v11 )
          {
            break;
          }
        }
        else
        {
          if ( v11 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v4 + 112));
          }
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v4 + 96) + 10752LL), Executive, 0, 0, 0LL);
        }
        v11 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v4 + 112), 1u);
      }
      while ( v11 );
      if ( v11 )
      {
        v61 = 0;
        for ( i = 0; ; ++i )
        {
          v61 = i;
          if ( i >= 2 )
          {
            goto LABEL_19;
          }
          v13 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v13 || v13 == v10 )
          {
            break;
          }
        }
        *(_QWORD *)(a1 + 8LL * i + 40) = v10;
      }
LABEL_19:
      v66 = 1;
      v8 = v59;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
    v14 = *(_QWORD *)(*(_QWORD *)(v9 + 176) + 328LL);
    if ( v14 && (*(_DWORD *)(v14 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v8) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190056, 0x1219F5u);
      }
      v67 = -1072103338;
      goto LABEL_80;
    }
    v15 = *(_DWORD *)(v9 + 496);
    if ( (v15 & 0x10000) != 0 )
    {
      v67 = -1073741202;
    }
    else
    {
      if ( (v15 & 0x1000000) == 0 )
      {
        if ( _bittest16((const signed __int16 *)(v9 + 444), 0xEu) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v28 = 1186310;
LABEL_89:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v28);
          }
        }
        else
        {
          v16 = *(_QWORD *)(FileObject + 24);
          if ( v16 && (*(_BYTE *)(v16 + 7) & 0xF0u) >= 0x40 )
          {
            v17 = *(_DWORD *)(v16 + 104);
          }
          else
          {
            v17 = 0;
          }
          if ( v17 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00004C7, 0x121A13u);
            }
            v67 = -1073740601;
            goto LABEL_80;
          }
          if ( (v15 & 0x400000) == 0 )
          {
            if ( *(_DWORD *)(v9 + 248) == 160 )
            {
              v22 = *(_DWORD *)(v9 + 720);
              v9 = v56;
              if ( !v22 )
              {
                NtfsUpdateIndexScbFromAttribute((_LIST_ENTRY *)a1, v56, 0LL, 0);
              }
              v8 = v59;
            }
            if ( (unsigned __int16)(*(_WORD *)v9 - 1795) <= 1u )
            {
              NtfsChangeAttributeCompression(a1, v9, v58, v8, v68 | *(_WORD *)(v9 + 444) & 0xFF00);
              goto LABEL_47;
            }
            v18 = (_DWORD *)(v9 + 192);
            if ( (*(_DWORD *)(v9 + 192) & 0x20) == 0 )
            {
              NtfsUpdateScbFromAttribute(a1, v9, 0LL);
            }
            v67 = NtfsEnforceReservation(a1, v9);
            if ( (v67 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && v67 < 0xFFFFFFED
                && v67 != -1073741802
                && v67 != -1073741807
                && v67 + 2147483643 > 1
                && v67 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v67, 0x121A4Cu);
              }
              v9 = v56;
              goto LABEL_40;
            }
            v19 = v63;
            Length = v63->Parameters.Read.Length;
            if ( Length == -1 )
            {
              if ( (*(_DWORD *)(v9 + 496) & 0x40000) != 0 )
              {
LABEL_39:
                v67 = 0;
                goto LABEL_40;
              }
              v21 = v68;
              if ( (_WORD)v68 )
              {
                goto LABEL_246;
              }
              if ( !*(_BYTE *)(v9 + 444) )
              {
                goto LABEL_39;
              }
              if ( (_WORD)v68 )
              {
LABEL_246:
                if ( !*(_QWORD *)(v9 + 272) )
                {
                  NtfsCreateInternalAttributeStream(a1, v9, 0, 0, 0LL, 0LL);
                }
                v23 = v8;
                v24 = v58;
                NtfsChangeAttributeCompression(a1, v9, v58, v23, v21 | *(_WORD *)(v9 + 444) & 0xFF00);
                *(_QWORD *)(v9 + 448) = *(_QWORD *)(v9 + 40);
                SetFlagInterlocked((unsigned int *)(v9 + 192), 0x80000u);
                v25 = 0;
              }
              else
              {
                ClearFlagInterlocked((_DWORD *)(v9 + 192), 0x80000);
                v24 = v58;
              }
              *(_DWORD *)(v9 + 496) |= 0x40000u;
              v19 = v63;
              v63->Parameters.Read.Length = v25;
              v19->Parameters.Create.Options = v25;
              Length = v25;
            }
            else
            {
              v21 = v68;
              LOBYTE(v29) = 0;
              if ( !(_WORD)v68 )
              {
                if ( (*v18 & 0x80000) != 0 )
                {
                  ClearFlagInterlocked((_DWORD *)(v9 + 192), 0x80000);
                  v19 = v63;
                  v63->Parameters.Read.Length = v29;
                  v19->Parameters.Create.Options = v29;
                  Length = v29;
                }
                if ( *(_BYTE *)(v9 + 444) == (_BYTE)v29 )
                {
                  goto LABEL_39;
                }
              }
              v24 = v58;
            }
            v60.LowPart = Length;
            v60.HighPart = v19->Parameters.Create.Options;
            if ( v19->Parameters.Read.ByteOffset.LowPart > 5 )
            {
              NtfsAllocateDiskFullContext(a1, *(_QWORD *)(v9 + 32));
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x121AD4u);
              }
              v67 = -1073741697;
              goto LABEL_80;
            }
            if ( (*v18 & 8) == 0 )
            {
              v65 = *(_QWORD *)(v9 + 456);
              NtfsReleaseAllResources(a1);
              v66 = 0;
              LOBYTE(v55) = 1;
              LOBYTE(Timeout) = 1;
              v26 = NtfsFlushStreamThroughCache(a1, (__int64)a2, v9, &v60, (__int64)Timeout, v55, &v66);
              v67 = v26;
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
              if ( v26 < 0 )
              {
                goto LABEL_40;
              }
              v64 = *(_QWORD *)(v9 + 456);
            }
            if ( v21 )
            {
              if ( NtfsTelemetryGuard(0x200u) )
              {
                NtfsTelemetryCompression(v24, (unsigned __int16 *)(v59 + 16), v65, v64);
              }
              goto LABEL_47;
            }
            v30 = 0;
            if ( v66 || !*(_QWORD *)(v9 + 16) )
            {
              goto LABEL_139;
            }
            v31 = v57;
            v32 = 0LL;
            if ( *(_WORD *)v57 == 1794 )
            {
              v32 = v57;
            }
            else if ( *(_QWORD *)(v57 + 16) )
            {
              v32 = *(_QWORD *)(v57 + 176);
            }
            while ( 1 )
            {
              if ( (*(_DWORD *)(v32 + 16) & 0x200) == 0
                || a1
                && (_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
                 || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
                || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v32 + 96) + 2160LL)) )
              {
                if ( v30 )
                {
                  v62 = 0;
                  for ( j = 0; ; ++j )
                  {
                    v62 = j;
                    if ( j >= 2 )
                    {
                      break;
                    }
                    v34 = *(_QWORD *)(a1 + 8LL * j + 40);
                    if ( !v34 || v34 == v31 )
                    {
                      *(_QWORD *)(a1 + 8LL * j + 40) = v31;
                      break;
                    }
                  }
LABEL_138:
                  v66 = 1;
LABEL_139:
                  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
                  v35 = *(_DWORD *)(v9 + 496);
                  if ( (v35 & 0x10000) != 0 )
                  {
                    v67 = -1073741202;
                    goto LABEL_143;
                  }
                  if ( (v35 & 0x1000000) != 0 )
                  {
                    v67 = -1073741816;
LABEL_143:
                    if ( NtfsStatusDebugFlags )
                    {
                      v27 = 1186592;
LABEL_85:
                      NtfsStatusTraceAndDebugInternal(0LL, v67, v27);
                    }
                    goto LABEL_80;
                  }
                  if ( (*(_DWORD *)(v9 + 192) & 8) == 0 )
                  {
                    v36 = -*(_DWORD *)(v9 + 436) & (*(_QWORD *)(v9 + 32) + *(_DWORD *)(v9 + 436) - 1);
                    v37 = v58;
                    if ( v36 < *(_QWORD *)(v9 + 24) )
                    {
                      NtfsDeleteAllocation(
                        (_QWORD *)a1,
                        *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL),
                        (_CC_FILE_SIZES *)v9,
                        v36 >> *(_BYTE *)(v58 + 488),
                        0x7FFFFFFFFFFFFFFFLL,
                        1u,
                        1);
                    }
                    if ( *(__int16 *)(v9 + 444) < 0 )
                    {
                      v38 = *(_QWORD *)(v9 + 448);
                      if ( v38 <= *(_QWORD *)(v9 + 40) )
                      {
                        v38 = *(_QWORD *)(v9 + 40);
                      }
                      v39 = -*(_DWORD *)(v9 + 436) & (unsigned __int64)(*(_DWORD *)(v9 + 436) - 1 + v38);
                      v40 = *(_QWORD *)(v9 + 24);
                      if ( v39 < v40 )
                      {
                        NtfsDeleteAllocation(
                          (_QWORD *)a1,
                          *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL),
                          (_CC_FILE_SIZES *)v9,
                          v39 >> *(_BYTE *)(v37 + 488),
                          (v40 >> *(_BYTE *)(v37 + 488)) - 1,
                          1u,
                          1);
                      }
                    }
                    if ( (*(_DWORD *)(v9 + 192) & 0x10) != 0 )
                    {
                      v41 = *(_QWORD *)(v9 + 176);
                      v42 = *(_QWORD *)(v9 + 456);
                      if ( *(_QWORD *)(v41 + 160) != v42 )
                      {
                        *(_QWORD *)(v41 + 160) = v42;
                        *(_DWORD *)(*(_QWORD *)(v9 + 176) + 184LL) |= 0x40000000u;
                      }
                    }
                    SetFlagInterlocked((unsigned int *)(v9 + 192), 1u);
                  }
                  NtfsChangeAttributeCompression(a1, v9, v58, v59, *(_WORD *)(v9 + 444) & 0xFF00);
                  *(_QWORD *)(v9 + 448) = 0LL;
                  if ( *(_QWORD *)(v9 + 600) )
                  {
                    if ( *(__int16 *)(v9 + 444) < 0 )
                    {
                      NtfsDeletePreciseReservation(v9);
                    }
                    else
                    {
                      NtfsDeleteReservedBitmap(v9);
                    }
                  }
                  *(_DWORD *)(v9 + 496) &= ~0x40000u;
LABEL_47:
                  v67 = 0;
LABEL_40:
                  if ( v63->Parameters.Read.Length != -1 )
                  {
                    if ( *(_BYTE *)(v9 + 444) )
                    {
                      SetFlagInterlocked((unsigned int *)(v9 + 192), 0x80000u);
                    }
                    *(_DWORD *)(v9 + 496) &= ~0x40000u;
                  }
                  if ( v66 )
                  {
                    v43 = 0;
                    v44 = (_QWORD *)(a1 + 40);
                    v45 = (_QWORD *)(a1 + 40);
                    v46 = 2LL;
                    while ( *v45 != v57 )
                    {
                      ++v43;
                      ++v45;
                      if ( v43 >= 2 )
                      {
                        if ( a1 && *(_DWORD *)(a1 + 24) )
                        {
                          v51 = 0;
                          while ( *v44 && *v44 != v57 )
                          {
                            ++v51;
                            ++v44;
                            if ( v51 >= 2 )
                            {
                              goto LABEL_165;
                            }
                          }
                          *(_QWORD *)(a1 + 8LL * v51 + 40) = v57;
                        }
                        else
                        {
                          v50 = v57;
                          if ( *(_WORD *)v57 != 1794 )
                          {
                            v50 = *(_QWORD *)(v57 + 176);
                          }
                          ExReleaseResourceLite(*(PERESOURCE *)(v50 + 112));
                          if ( a1 )
                          {
                            do
                            {
                              if ( *v44 == v57 )
                              {
                                *v44 = 0LL;
                              }
                              ++v44;
                              --v46;
                            }
                            while ( v46 );
                          }
                        }
                        break;
                      }
                    }
                  }
LABEL_165:
                  v47 = v67;
                  if ( NtfsStatusDebugFlags
                    && v67
                    && v67 != 294
                    && v67 - 298 > 1
                    && v67 < 0xFFFFFFED
                    && v67 != -1073741608
                    && v67 != -1073741802
                    && v67 != -1073741807
                    && v67 + 2147483643 > 1
                    && v67 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v67, 0x121C3Du);
                  }
                  NtfsExtendedCompleteRequestInternal(a1, a2, v47, a2 != 0LL, v47 >= 0);
                  v48 = v67;
                  if ( NtfsStatusDebugFlags
                    && v67
                    && v67 != 294
                    && v67 - 298 > 1
                    && v67 < 0xFFFFFFED
                    && v67 != -1073741608
                    && v67 != -1073741802
                    && v67 != -1073741807
                    && v67 + 2147483643 > 1
                    && v67 != 259 )
                  {
                    v53 = 1186878;
LABEL_193:
                    NtfsStatusTraceAndDebugInternal(0LL, v48, v53);
                  }
                  return v48;
                }
              }
              else
              {
                if ( v30 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(v32 + 112));
                }
                KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v32 + 96) + 10752LL), Executive, 0, 0, 0LL);
              }
              v30 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v32 + 112), 1u);
              if ( !v30 )
              {
                goto LABEL_138;
              }
            }
          }
          if ( NtfsStatusDebugFlags )
          {
            v28 = 1186332;
            goto LABEL_89;
          }
        }
        v67 = -1073741808;
        goto LABEL_80;
      }
      v67 = -1073741816;
    }
    if ( NtfsStatusDebugFlags )
    {
      v27 = 1186298;
      goto LABEL_85;
    }
LABEL_80:
    v9 = v56;
    goto LABEL_40;
  }
  v48 = -1073741662;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x1219DAu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v53 = 1186267;
    goto LABEL_193;
  }
  return v48;
}
