/*
 * XREFs of NtfsSetCompression @ 0x1C0143694
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C0004A58 (NtfsReleaseAllResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000C960 (NtfsFlushStreamThroughCache.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D19C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsEnforceReservation @ 0x1C001D1C8 (NtfsEnforceReservation.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0048A24 (NtfsAllocateDiskFullContext.c)
 *     NtfsDeletePreciseReservation @ 0x1C0048AC4 (NtfsDeletePreciseReservation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C013F700 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142D98 (NtfsChangeAttributeCompression.c)
 *     NtfsTelemetryCompression @ 0x1C015C76C (NtfsTelemetryCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C016A274 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // r12
  _WORD *v9; // rbx
  __int64 v10; // r9
  __int64 v11; // r15
  __int64 v12; // rdi
  __int64 v13; // rbx
  BOOLEAN v14; // r15
  unsigned int i; // eax
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // rcx
  int v21; // eax
  _DWORD *v22; // rbx
  __int64 v23; // rdx
  DWORD v24; // ecx
  __int16 v25; // r14
  int v26; // eax
  __int64 v27; // r9
  __int64 v28; // r15
  DWORD v29; // r9d
  int v30; // ebx
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  BOOLEAN v33; // r14
  __int64 v34; // rbx
  __int64 v35; // r15
  unsigned int j; // eax
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // r9
  __int64 v40; // r14
  __int64 v41; // r9
  __int64 v42; // r9
  __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rcx
  unsigned int v46; // edx
  _QWORD *v47; // rdi
  _QWORD *v48; // rcx
  __int64 v49; // r14
  int v50; // ebx
  unsigned int v51; // ebx
  __int64 v53; // rbx
  unsigned int v54; // eax
  unsigned int v55; // r8d
  unsigned int v56; // r8d
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-B8h]
  __int64 v58; // [rsp+28h] [rbp-B0h]
  __int64 v59; // [rsp+48h] [rbp-90h] BYREF
  __int64 v60; // [rsp+58h] [rbp-80h] BYREF
  __int64 v61; // [rsp+60h] [rbp-78h] BYREF
  __int64 v62; // [rsp+68h] [rbp-70h] BYREF
  LARGE_INTEGER v63; // [rsp+70h] [rbp-68h] BYREF
  unsigned int v64; // [rsp+78h] [rbp-60h]
  unsigned int v65; // [rsp+7Ch] [rbp-5Ch]
  __int64 v66; // [rsp+80h] [rbp-58h]
  __int64 v67; // [rsp+88h] [rbp-50h]
  __int64 v68; // [rsp+90h] [rbp-48h]
  char v69; // [rsp+E8h] [rbp+10h] BYREF
  unsigned int v70; // [rsp+F0h] [rbp+18h]
  int v71; // [rsp+F8h] [rbp+20h]

  v6 = 0LL;
  v61 = 0LL;
  v60 = 0LL;
  v59 = 0LL;
  v62 = 0LL;
  v63.QuadPart = 0LL;
  LOWORD(v71) = 0;
  v69 = 0;
  v68 = 0LL;
  v67 = 0LL;
  v7 = *((_QWORD *)a2 + 23);
  v66 = v7 - 72;
  v8 = *(_QWORD *)(v7 + 48);
  v9 = (_WORD *)*((_QWORD *)a2 + 3);
  if ( *(_DWORD *)(v7 + 16) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121988u);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v55 = 1186185;
    goto LABEL_242;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, v8, (__int64)&v61, &v60, (__int64)&v59, (__int64)&v62, 0) - 2 > 1
    || (*(_DWORD *)(v60 + 4) & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121997u);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v55 = 1186200;
    goto LABEL_242;
  }
  if ( (*(_DWORD *)(v61 + 24) & 0x40000) != 0 )
  {
    v51 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x1219A1u);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v10, 0);
    if ( NtfsStatusDebugFlags )
    {
      v56 = 1186210;
      goto LABEL_193;
    }
    return v51;
  }
  v11 = v62;
  if ( v62 && (*(_DWORD *)(v62 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1219ADu);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v55 = 1186222;
    goto LABEL_242;
  }
  if ( !*v9 )
    goto LABEL_8;
  if ( (dword_1C00A81B8 & 0x400) != 0 )
  {
    v51 = -1073740762;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000426, 0x1219BAu);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740762, v10, 0);
    if ( NtfsStatusDebugFlags )
    {
      v56 = 1186235;
      goto LABEL_193;
    }
    return v51;
  }
  if ( (unsigned __int16)(*v9 - 1) > 1u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1219CFu);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v55 = 1186256;
LABEL_242:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v55);
    return 3221225485LL;
  }
  v71 = 1;
  if ( !*(_BYTE *)(v61 + 776) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x1219C9u);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, v10, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1219CAu);
    return 3221225488LL;
  }
LABEL_8:
  if ( (*(_DWORD *)(v61 + 4) & 0x2000000) == 0 )
  {
    v12 = v59;
    if ( *(_QWORD *)(v59 + 16) )
    {
      v13 = v60;
      v14 = 0;
      if ( *(_WORD *)v60 == 1794 )
      {
        v6 = v60;
      }
      else if ( *(_QWORD *)(v60 + 16) )
      {
        v6 = *(_QWORD *)(v60 + 176);
      }
      do
      {
        if ( (*(_DWORD *)(v6 + 16) & 0x200) == 0
          || a1
          && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 96) + 2160LL)) )
        {
          if ( v14 )
            break;
        }
        else
        {
          if ( v14 )
            ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v6 + 96) + 10752LL), Executive, 0, 0, 0LL);
        }
        v14 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v6 + 112), 1u);
      }
      while ( v14 );
      if ( v14 )
      {
        v64 = 0;
        for ( i = 0; ; ++i )
        {
          v64 = i;
          if ( i >= 2 )
            goto LABEL_19;
          v16 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v16 || v16 == v13 )
            break;
        }
        *(_QWORD *)(a1 + 8LL * i + 40) = v13;
      }
LABEL_19:
      v69 = 1;
      v11 = v62;
    }
    NtfsAcquireExclusiveScbEx(a1, v12, 0);
    v18 = *(_QWORD *)(*(_QWORD *)(v12 + 176) + 320LL);
    if ( v18 && (*(_DWORD *)(v18 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v11) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190056, 0x1219F5u);
      v70 = -1072103338;
      goto LABEL_80;
    }
    v19 = *(_DWORD *)(v12 + 496);
    if ( (v19 & 0x10000) != 0 )
    {
      v70 = -1073741202;
    }
    else
    {
      if ( (v19 & 0x1000000) == 0 )
      {
        if ( _bittest16((const signed __int16 *)(v12 + 444), 0xEu) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v32 = 1186310;
LABEL_89:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v32);
          }
        }
        else
        {
          v20 = *(_QWORD *)(v8 + 24);
          if ( v20 && (*(_BYTE *)(v20 + 7) & 0xF0u) >= 0x40 )
            v21 = *(_DWORD *)(v20 + 104);
          else
            v21 = 0;
          if ( v21 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00004C7, 0x121A13u);
            v70 = -1073740601;
            goto LABEL_80;
          }
          if ( (v19 & 0x400000) == 0 )
          {
            if ( *(_DWORD *)(v12 + 248) == 160 )
            {
              v26 = *(_DWORD *)(v12 + 720);
              v12 = v59;
              if ( !v26 )
                NtfsUpdateIndexScbFromAttribute(a1, v59, 0LL, 0);
              v11 = v62;
            }
            if ( (unsigned __int16)(*(_WORD *)v12 - 1795) <= 1u )
            {
              NtfsChangeAttributeCompression((_DWORD *)a1, v12, v61, v11, v71 | *(_WORD *)(v12 + 444) & 0xFF00);
              goto LABEL_47;
            }
            v22 = (_DWORD *)(v12 + 192);
            if ( (*(_DWORD *)(v12 + 192) & 0x20) == 0 )
              NtfsUpdateScbFromAttribute(a1, v12, 0LL);
            v70 = NtfsEnforceReservation(a1, v12);
            if ( (v70 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && v70 < 0xFFFFFFED
                && v70 != -1073741802
                && v70 != -1073741807
                && v70 + 2147483643 > 1
                && v70 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v70, 0x121A4Cu);
              }
              v12 = v59;
              goto LABEL_40;
            }
            v23 = v66;
            v24 = *(_DWORD *)(v66 + 8);
            if ( v24 == -1 )
            {
              if ( (*(_DWORD *)(v12 + 496) & 0x40000) != 0 )
              {
LABEL_39:
                v70 = 0;
                goto LABEL_40;
              }
              v25 = v71;
              v17 = 0LL;
              if ( (_WORD)v71 )
                goto LABEL_246;
              if ( !*(_BYTE *)(v12 + 444) )
                goto LABEL_39;
              if ( (_WORD)v71 )
              {
LABEL_246:
                if ( !*(_QWORD *)(v12 + 272) )
                  NtfsCreateInternalAttributeStream(a1, v12, 0, 0, 0LL, 0LL);
                v27 = v11;
                v28 = v61;
                NtfsChangeAttributeCompression((_DWORD *)a1, v12, v61, v27, v25 | *(_WORD *)(v12 + 444) & 0xFF00);
                *(_QWORD *)(v12 + 448) = *(_QWORD *)(v12 + 40);
                SetFlagInterlocked((unsigned int *)(v12 + 192), 0x80000u);
                v29 = 0;
              }
              else
              {
                ClearFlagInterlocked((_DWORD *)(v12 + 192), 0x80000);
                v28 = v61;
              }
              *(_DWORD *)(v12 + 496) |= 0x40000u;
              v23 = v66;
              *(_DWORD *)(v66 + 8) = v29;
              *(_DWORD *)(v23 + 16) = v29;
              v24 = v29;
            }
            else
            {
              v25 = v71;
              v17 = 0LL;
              if ( !(_WORD)v71 )
              {
                if ( (*v22 & 0x80000) != 0 )
                {
                  ClearFlagInterlocked((_DWORD *)(v12 + 192), 0x80000);
                  v23 = v66;
                  *(_DWORD *)(v66 + 8) = v17;
                  *(_DWORD *)(v23 + 16) = v17;
                  v24 = v17;
                }
                if ( *(_BYTE *)(v12 + 444) == (_BYTE)v17 )
                  goto LABEL_39;
              }
              v28 = v61;
            }
            v63.LowPart = v24;
            v63.HighPart = *(_DWORD *)(v23 + 16);
            if ( *(_DWORD *)(v23 + 24) > 5u )
            {
              NtfsAllocateDiskFullContext(a1, *(_QWORD *)(v12 + 32));
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x121AD4u);
              v70 = -1073741697;
              goto LABEL_80;
            }
            if ( (*v22 & 8) == 0 )
            {
              v68 = *(_QWORD *)(v12 + 456);
              NtfsReleaseAllResources(a1);
              v69 = 0;
              LOBYTE(v58) = 1;
              LOBYTE(Timeout) = 1;
              v30 = NtfsFlushStreamThroughCache(a1, (__int64)a2, v12, &v63, (__int64)Timeout, v58, &v69);
              v70 = v30;
              NtfsAcquireExclusiveScbEx(a1, v12, 0);
              if ( v30 < 0 )
                goto LABEL_40;
              v67 = *(_QWORD *)(v12 + 456);
            }
            if ( v25 )
            {
              if ( NtfsTelemetryGuard(0x200u) )
                NtfsTelemetryCompression(v28, v62 + 16, v68, v67);
              goto LABEL_47;
            }
            v33 = 0;
            if ( v69 || !*(_QWORD *)(v12 + 16) )
              goto LABEL_139;
            v34 = v60;
            v35 = 0LL;
            if ( *(_WORD *)v60 == 1794 )
            {
              v35 = v60;
            }
            else if ( *(_QWORD *)(v60 + 16) )
            {
              v35 = *(_QWORD *)(v60 + 176);
            }
            while ( 1 )
            {
              if ( (*(_DWORD *)(v35 + 16) & 0x200) == 0
                || a1
                && (_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
                 || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
                || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v35 + 96) + 2160LL)) )
              {
                if ( v33 )
                {
                  v65 = 0;
                  for ( j = 0; ; ++j )
                  {
                    v65 = j;
                    if ( j >= 2 )
                      break;
                    v37 = *(_QWORD *)(a1 + 8LL * j + 40);
                    if ( !v37 || v37 == v34 )
                    {
                      *(_QWORD *)(a1 + 8LL * j + 40) = v34;
                      break;
                    }
                  }
LABEL_138:
                  v69 = 1;
LABEL_139:
                  NtfsAcquireExclusiveScbEx(a1, v12, 0);
                  v38 = *(_DWORD *)(v12 + 496);
                  if ( (v38 & 0x10000) != 0 )
                  {
                    v70 = -1073741202;
                    goto LABEL_143;
                  }
                  if ( (v38 & 0x1000000) != 0 )
                  {
                    v70 = -1073741816;
LABEL_143:
                    if ( NtfsStatusDebugFlags )
                    {
                      v31 = 1186592;
LABEL_85:
                      NtfsStatusTraceAndDebugInternal(0LL, v70, v31);
                    }
                    goto LABEL_80;
                  }
                  if ( (*(_DWORD *)(v12 + 192) & 8) == 0 )
                  {
                    v39 = -*(_DWORD *)(v12 + 436) & (*(_QWORD *)(v12 + 32) + *(_DWORD *)(v12 + 436) - 1);
                    v40 = v61;
                    if ( v39 < *(_QWORD *)(v12 + 24) )
                      NtfsDeleteAllocation(
                        a1,
                        *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL),
                        (struct _CC_FILE_SIZES *)v12,
                        v39 >> *(_BYTE *)(v61 + 488),
                        0x7FFFFFFFFFFFFFFFLL,
                        1u,
                        1);
                    if ( *(__int16 *)(v12 + 444) < 0 )
                    {
                      v41 = *(_QWORD *)(v12 + 448);
                      if ( v41 <= *(_QWORD *)(v12 + 40) )
                        v41 = *(_QWORD *)(v12 + 40);
                      v42 = -*(_DWORD *)(v12 + 436) & (unsigned __int64)(*(_DWORD *)(v12 + 436) - 1 + v41);
                      v43 = *(_QWORD *)(v12 + 24);
                      if ( v42 < v43 )
                        NtfsDeleteAllocation(
                          a1,
                          *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL),
                          (struct _CC_FILE_SIZES *)v12,
                          v42 >> *(_BYTE *)(v40 + 488),
                          (v43 >> *(_BYTE *)(v40 + 488)) - 1,
                          1u,
                          1);
                    }
                    if ( (*(_DWORD *)(v12 + 192) & 0x10) != 0 )
                    {
                      v44 = *(_QWORD *)(v12 + 176);
                      v45 = *(_QWORD *)(v12 + 456);
                      if ( *(_QWORD *)(v44 + 160) != v45 )
                      {
                        *(_QWORD *)(v44 + 160) = v45;
                        *(_DWORD *)(*(_QWORD *)(v12 + 176) + 184LL) |= 0x40000000u;
                      }
                    }
                    SetFlagInterlocked((unsigned int *)(v12 + 192), 1u);
                  }
                  NtfsChangeAttributeCompression((_DWORD *)a1, v12, v61, v62, *(_WORD *)(v12 + 444) & 0xFF00);
                  *(_QWORD *)(v12 + 448) = 0LL;
                  if ( *(_QWORD *)(v12 + 600) )
                  {
                    if ( *(__int16 *)(v12 + 444) < 0 )
                      NtfsDeletePreciseReservation(v12);
                    else
                      NtfsDeleteReservedBitmap(v12);
                  }
                  *(_DWORD *)(v12 + 496) &= ~0x40000u;
LABEL_47:
                  v70 = 0;
LABEL_40:
                  if ( *(_DWORD *)(v66 + 8) != -1 )
                  {
                    if ( *(_BYTE *)(v12 + 444) )
                      SetFlagInterlocked((unsigned int *)(v12 + 192), 0x80000u);
                    *(_DWORD *)(v12 + 496) &= ~0x40000u;
                  }
                  if ( v69 )
                  {
                    v46 = 0;
                    v47 = (_QWORD *)(a1 + 40);
                    v48 = (_QWORD *)(a1 + 40);
                    v49 = 2LL;
                    while ( *v48 != v60 )
                    {
                      ++v46;
                      ++v48;
                      if ( v46 >= 2 )
                      {
                        if ( a1 && *(_DWORD *)(a1 + 24) )
                        {
                          v54 = 0;
                          while ( *v47 && *v47 != v60 )
                          {
                            ++v54;
                            ++v47;
                            if ( v54 >= 2 )
                              goto LABEL_165;
                          }
                          *(_QWORD *)(a1 + 8LL * v54 + 40) = v60;
                        }
                        else
                        {
                          v53 = v60;
                          if ( *(_WORD *)v60 != 1794 )
                            v53 = *(_QWORD *)(v60 + 176);
                          ExReleaseResourceLite(*(PERESOURCE *)(v53 + 112));
                          if ( a1 )
                          {
                            do
                            {
                              if ( *v47 == v60 )
                                *v47 = 0LL;
                              ++v47;
                              --v49;
                            }
                            while ( v49 );
                          }
                        }
                        break;
                      }
                    }
                  }
LABEL_165:
                  v50 = v70;
                  if ( NtfsStatusDebugFlags
                    && v70
                    && v70 != 294
                    && v70 - 298 > 1
                    && v70 < 0xFFFFFFED
                    && v70 != -1073741608
                    && v70 != -1073741802
                    && v70 != -1073741807
                    && v70 + 2147483643 > 1
                    && v70 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, v70, 0x121C3Du);
                  }
                  LOBYTE(v17) = a2 != 0LL;
                  NtfsExtendedCompleteRequestInternal(a1, a2, v50, v17, v50 >= 0);
                  v51 = v70;
                  if ( NtfsStatusDebugFlags
                    && v70
                    && v70 != 294
                    && v70 - 298 > 1
                    && v70 < 0xFFFFFFED
                    && v70 != -1073741608
                    && v70 != -1073741802
                    && v70 != -1073741807
                    && v70 + 2147483643 > 1
                    && v70 != 259 )
                  {
                    v56 = 1186878;
LABEL_193:
                    NtfsStatusTraceAndDebugInternal(0LL, v51, v56);
                  }
                  return v51;
                }
              }
              else
              {
                if ( v33 )
                  ExReleaseResourceLite(*(PERESOURCE *)(v35 + 112));
                KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v35 + 96) + 10752LL), Executive, 0, 0, 0LL);
              }
              v33 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v35 + 112), 1u);
              if ( !v33 )
                goto LABEL_138;
            }
          }
          if ( NtfsStatusDebugFlags )
          {
            v32 = 1186332;
            goto LABEL_89;
          }
        }
        v70 = -1073741808;
        goto LABEL_80;
      }
      v70 = -1073741816;
    }
    if ( NtfsStatusDebugFlags )
    {
      v31 = 1186298;
      goto LABEL_85;
    }
LABEL_80:
    v12 = v59;
    goto LABEL_40;
  }
  v51 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1219DAu);
  LOBYTE(v10) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v10, 0);
  if ( NtfsStatusDebugFlags )
  {
    v56 = 1186267;
    goto LABEL_193;
  }
  return v51;
}
