/*
 * XREFs of NtfsSetCompression @ 0x1C010F7D0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000DA74 (NtfsFlushStreamThroughCache.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000E1CC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsEnforceReservation @ 0x1C000E1F8 (NtfsEnforceReservation.c)
 *     NtfsReleaseAllResources @ 0x1C001068C (NtfsReleaseAllResources.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 *     NtfsDeletePreciseReservation @ 0x1C0045E84 (NtfsDeletePreciseReservation.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C010D6D4 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsTelemetryCompression @ 0x1C010DC30 (NtfsTelemetryCompression.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011D3B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteReservedBitmap @ 0x1C01580A4 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r13
  __int16 *v6; // rbx
  __int64 v7; // r9
  __int64 v8; // r12
  __int64 v9; // r15
  __int16 v10; // cx
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // r12
  BOOLEAN v14; // r15
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rcx
  int v20; // eax
  _DWORD *v21; // rbx
  __int64 v22; // r9
  __int64 v23; // rdx
  DWORD v24; // ecx
  __int16 v25; // r15
  int v26; // ebx
  __int64 v27; // rbx
  char v28; // al
  __int64 v29; // r12
  __int64 v30; // r15
  BOOLEAN v31; // bl
  unsigned int v32; // r8d
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  unsigned int j; // eax
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // r15
  __int64 v38; // r9
  __int64 v39; // r9
  __int64 v40; // r9
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned int v44; // edx
  _QWORD *v45; // rbx
  _QWORD *v46; // rcx
  __int64 v47; // rdi
  int v48; // ebx
  unsigned int v49; // ebx
  __int64 v51; // rcx
  unsigned int v52; // eax
  unsigned int v53; // r8d
  unsigned int v54; // r8d
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-B8h]
  __int64 v56; // [rsp+28h] [rbp-B0h]
  __int64 v57; // [rsp+48h] [rbp-90h] BYREF
  __int64 v58; // [rsp+50h] [rbp-88h] BYREF
  int v59; // [rsp+58h] [rbp-80h]
  LARGE_INTEGER v60; // [rsp+60h] [rbp-78h] BYREF
  __int64 v61; // [rsp+68h] [rbp-70h] BYREF
  __int64 v62; // [rsp+70h] [rbp-68h] BYREF
  unsigned int i; // [rsp+78h] [rbp-60h]
  int v64; // [rsp+7Ch] [rbp-5Ch]
  __int64 v65; // [rsp+80h] [rbp-58h]
  __int64 v66; // [rsp+88h] [rbp-50h]
  __int64 v67; // [rsp+90h] [rbp-48h]
  char v69; // [rsp+F0h] [rbp+18h] BYREF
  unsigned int v70; // [rsp+F8h] [rbp+20h]

  v61 = 0LL;
  v58 = 0LL;
  v57 = 0LL;
  v62 = 0LL;
  v60.QuadPart = 0LL;
  LOWORD(v59) = 0;
  v69 = 0;
  v66 = 0LL;
  v67 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v65 = v4 - 72;
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(__int16 **)(a2 + 24);
  if ( *(_DWORD *)(v4 + 16) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1219DDu);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v53 = 1186270;
    goto LABEL_238;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, v5, (__int64)&v61, &v58, (__int64)&v57, (__int64)&v62, 0) - 2 > 1
    || (*(_DWORD *)(v58 + 4) & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1219ECu);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v53 = 1186285;
    goto LABEL_238;
  }
  v8 = v61;
  if ( (*(_DWORD *)(v61 + 24) & 0x40000) != 0 )
  {
    v49 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x1219F6u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v54 = 1186295;
      goto LABEL_189;
    }
    return v49;
  }
  v9 = v62;
  if ( v62 && (*(_DWORD *)(v62 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121A02u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v53 = 1186307;
    goto LABEL_238;
  }
  v10 = *v6;
  v11 = 0LL;
  if ( !v10 )
    goto LABEL_8;
  if ( (dword_1C00A41D0 & 0x400) != 0 )
  {
    v49 = -1073740762;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000426, 0x121A0Fu);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740762, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v54 = 1186320;
      goto LABEL_189;
    }
    return v49;
  }
  if ( (unsigned __int16)(v10 - 1) > 1u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121A24u);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v53 = 1186341;
LABEL_238:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v53);
    return 3221225485LL;
  }
  v59 = 1;
  if ( !*(_BYTE *)(v61 + 776) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 0x121A1Eu);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x121A1Fu);
    return 3221225488LL;
  }
LABEL_8:
  if ( (*(_DWORD *)(v61 + 4) & 0x2000000) == 0 )
  {
    v12 = v57;
    if ( *(_QWORD *)(v57 + 16) )
    {
      v13 = v58;
      v14 = 0;
      if ( *(_WORD *)v58 == 1794 )
      {
        v11 = v58;
      }
      else if ( *(_QWORD *)(v58 + 16) )
      {
        v11 = *(_QWORD *)(v58 + 176);
      }
      do
      {
        if ( (*(_DWORD *)(v11 + 16) & 0x200) == 0
          || a1
          && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 2160LL)) )
        {
          if ( v14 )
            break;
        }
        else
        {
          if ( v14 )
            ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v11 + 96) + 10496LL), Executive, 0, 0, 0LL);
        }
        v14 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 112), 1u);
      }
      while ( v14 );
      if ( v14 )
      {
        v15 = 0;
        for ( i = 0; ; i = v15 )
        {
          if ( v15 >= 2 )
            goto LABEL_19;
          v16 = *(_QWORD *)(a1 + 8LL * v15 + 40);
          if ( !v16 || v16 == v13 )
            break;
          ++v15;
        }
        *(_QWORD *)(a1 + 8LL * v15 + 40) = v13;
      }
LABEL_19:
      v69 = 1;
      v8 = v61;
      v9 = v62;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v12, 0);
    v17 = *(_QWORD *)(*(_QWORD *)(v12 + 176) + 320LL);
    if ( v17 && (*(_DWORD *)(v17 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v9) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190056, 0x121A4Au);
      v70 = -1072103338;
      goto LABEL_80;
    }
    v18 = *(_DWORD *)(v12 + 496);
    if ( (v18 & 0x10000) != 0 )
    {
      v70 = -1073741202;
    }
    else
    {
      if ( (v18 & 0x1000000) == 0 )
      {
        if ( _bittest16((const signed __int16 *)(v12 + 444), 0xEu) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v32 = 1186395;
LABEL_88:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v32);
          }
        }
        else
        {
          v19 = *(_QWORD *)(v5 + 24);
          if ( v19 && (*(_BYTE *)(v19 + 7) & 0xF0u) >= 0x40 )
            v20 = *(_DWORD *)(v19 + 104);
          else
            v20 = 0;
          if ( v20 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00004C7, 0x121A68u);
            v70 = -1073740601;
            goto LABEL_80;
          }
          if ( (v18 & 0x400000) == 0 )
          {
            if ( *(_DWORD *)(v12 + 248) == 160 && !*(_DWORD *)(v12 + 720) )
              NtfsUpdateIndexScbFromAttribute(a1, v12, 0LL, 0);
            if ( (unsigned __int16)(*(_WORD *)v12 - 1795) <= 1u )
            {
              NtfsChangeAttributeCompression(a1, v12, v8, v9, v59 | *(_WORD *)(v12 + 444) & 0xFF00);
              v22 = 0LL;
              goto LABEL_39;
            }
            v21 = (_DWORD *)(v12 + 192);
            if ( (*(_DWORD *)(v12 + 192) & 0x20) == 0 )
              NtfsUpdateScbFromAttribute(a1, v12, 0LL);
            v70 = NtfsEnforceReservation(a1, v12);
            v22 = 0LL;
            if ( (v70 & 0x80000000) == 0 )
            {
              v23 = v65;
              v24 = *(_DWORD *)(v65 + 8);
              if ( v24 == -1 )
              {
                if ( (*(_DWORD *)(v12 + 496) & 0x40000) != 0 )
                  goto LABEL_39;
                v25 = v59;
                if ( (_WORD)v59 )
                {
                  if ( !*(_QWORD *)(v12 + 272) )
                    NtfsCreateInternalAttributeStream(a1, v12, 0, 0, 0LL, 0LL);
                  NtfsChangeAttributeCompression(a1, v12, v8, v62, v25 | *(_WORD *)(v12 + 444) & 0xFF00);
                  *(_QWORD *)(v12 + 448) = *(_QWORD *)(v12 + 40);
                  SetFlagInterlocked((unsigned int *)(v12 + 192), 0x80000u);
                  v22 = 0LL;
                }
                else
                {
                  if ( !*(_BYTE *)(v12 + 444) )
                    goto LABEL_39;
                  ClearFlagInterlocked((_DWORD *)(v12 + 192), 0x80000);
                }
                *(_DWORD *)(v12 + 496) |= 0x40000u;
                v23 = v65;
                *(_DWORD *)(v65 + 8) = v22;
                *(_DWORD *)(v23 + 16) = v22;
                v24 = v22;
              }
              else
              {
                v25 = v59;
                if ( !(_WORD)v59 )
                {
                  if ( (*v21 & 0x80000) != 0 )
                  {
                    ClearFlagInterlocked((_DWORD *)(v12 + 192), 0x80000);
                    v23 = v65;
                    *(_DWORD *)(v65 + 8) = v22;
                    *(_DWORD *)(v23 + 16) = v22;
                    v24 = v22;
                  }
                  if ( *(_BYTE *)(v12 + 444) == (_BYTE)v22 )
                    goto LABEL_39;
                }
              }
              v60.LowPart = v24;
              v60.HighPart = *(_DWORD *)(v23 + 16);
              if ( *(_DWORD *)(v23 + 24) > 5u )
              {
                NtfsAllocateDiskFullContext(a1, *(_QWORD *)(v12 + 32));
                v22 = 0LL;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x121B29u);
                  v22 = 0LL;
                }
                v70 = -1073741697;
                goto LABEL_112;
              }
              if ( (*v21 & 8) != 0 )
              {
                v27 = v67;
              }
              else
              {
                v66 = *(_QWORD *)(v12 + 456);
                NtfsReleaseAllResources(a1, v23);
                v69 = 0;
                LOBYTE(v56) = 1;
                LOBYTE(Timeout) = 1;
                v26 = NtfsFlushStreamThroughCache(a1, a2, v12, &v60, (__int64)Timeout, v56, &v69);
                v70 = v26;
                NtfsAcquireExclusiveScbEx((_QWORD *)a1, v12, 0);
                v22 = 0LL;
                if ( v26 < 0 )
                  goto LABEL_40;
                v27 = *(_QWORD *)(v12 + 456);
              }
              if ( v25 )
              {
                v28 = NtfsTelemetryGuard(0x200u);
                v22 = 0LL;
                if ( v28 )
                {
                  NtfsTelemetryCompression(v8, (unsigned __int16 *)(v62 + 16), v66, v27);
                  v22 = 0LL;
                }
                goto LABEL_39;
              }
              if ( v69 != (_BYTE)v22 || *(_QWORD *)(v12 + 16) == v22 )
                goto LABEL_134;
              v29 = v58;
              v30 = v22;
              v31 = v22;
              if ( *(_WORD *)v58 == 1794 )
              {
                v30 = v58;
              }
              else if ( *(_QWORD *)(v58 + 16) != v22 )
              {
                v30 = *(_QWORD *)(v58 + 176);
              }
              while ( 1 )
              {
                if ( (*(_DWORD *)(v30 + 16) & 0x200) == 0
                  || a1
                  && (_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
                   || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
                  || (IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v30 + 96) + 2160LL)),
                      LODWORD(v22) = 0,
                      IsResourceAcquiredExclusiveLite) )
                {
                  if ( v31 )
                  {
                    v64 = v22;
                    for ( j = v22; ; ++j )
                    {
                      v64 = j;
                      if ( j >= 2 )
                        break;
                      v35 = *(_QWORD *)(a1 + 8LL * j + 40);
                      if ( !v35 || v35 == v29 )
                      {
                        *(_QWORD *)(a1 + 8LL * j + 40) = v29;
                        break;
                      }
                    }
LABEL_133:
                    v69 = 1;
LABEL_134:
                    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v12, 0);
                    v36 = *(_DWORD *)(v12 + 496);
                    if ( (v36 & 0x10000) != 0 )
                    {
                      v70 = -1073741202;
LABEL_138:
                      v22 = 0LL;
                      if ( NtfsStatusDebugFlags )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, v70, 0x121B75u);
                        v22 = 0LL;
                      }
LABEL_112:
                      v12 = v57;
LABEL_40:
                      if ( *(_DWORD *)(v65 + 8) != -1 )
                      {
                        if ( *(_BYTE *)(v12 + 444) )
                          SetFlagInterlocked((unsigned int *)(v12 + 192), 0x80000u);
                        *(_DWORD *)(v12 + 496) &= ~0x40000u;
                      }
                      if ( v69 != (_BYTE)v22 )
                      {
                        v44 = v22;
                        v45 = (_QWORD *)(a1 + 40);
                        v46 = (_QWORD *)(a1 + 40);
                        v47 = 2LL;
                        while ( *v46 != v58 )
                        {
                          ++v44;
                          ++v46;
                          if ( v44 >= 2 )
                          {
                            if ( a1 && *(_DWORD *)(a1 + 24) != (_DWORD)v22 )
                            {
                              v52 = v22;
                              while ( *v45 && *v45 != v58 )
                              {
                                ++v52;
                                ++v45;
                                if ( v52 >= 2 )
                                  goto LABEL_161;
                              }
                              *(_QWORD *)(a1 + 8LL * v52 + 40) = v58;
                            }
                            else
                            {
                              v51 = v58;
                              if ( *(_WORD *)v58 != 1794 )
                                v51 = *(_QWORD *)(v58 + 176);
                              ExReleaseResourceLite(*(PERESOURCE *)(v51 + 112));
                              v22 = 0LL;
                              if ( a1 )
                              {
                                do
                                {
                                  if ( *v45 == v58 )
                                    *v45 = 0LL;
                                  ++v45;
                                  --v47;
                                }
                                while ( v47 );
                              }
                            }
                            break;
                          }
                        }
                      }
LABEL_161:
                      v48 = v70;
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
                        NtfsStatusTraceAndDebugInternal(a1, v70, 0x121C92u);
                      }
                      LOBYTE(v22) = a2 != 0;
                      NtfsExtendedCompleteRequestInternal(a1, a2, v48, v22, v48 >= 0);
                      v49 = v70;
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
                        v54 = 1186963;
LABEL_189:
                        NtfsStatusTraceAndDebugInternal(0LL, v49, v54);
                      }
                      return v49;
                    }
                    if ( (v36 & 0x1000000) != 0 )
                    {
                      v70 = -1073741816;
                      goto LABEL_138;
                    }
                    v37 = v61;
                    if ( (*(_DWORD *)(v12 + 192) & 8) == 0 )
                    {
                      v38 = -*(_DWORD *)(v12 + 436) & (*(_QWORD *)(v12 + 32) + *(_DWORD *)(v12 + 436) - 1);
                      if ( v38 < *(_QWORD *)(v12 + 24) )
                        NtfsDeleteAllocation(
                          a1,
                          *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL),
                          (struct _CC_FILE_SIZES *)v12,
                          v38 >> *(_BYTE *)(v61 + 488),
                          0x7FFFFFFFFFFFFFFFLL,
                          1u,
                          1);
                      if ( *(__int16 *)(v12 + 444) < 0 )
                      {
                        v39 = *(_QWORD *)(v12 + 448);
                        if ( v39 <= *(_QWORD *)(v12 + 40) )
                          v39 = *(_QWORD *)(v12 + 40);
                        v40 = -*(_DWORD *)(v12 + 436) & (unsigned __int64)(*(_DWORD *)(v12 + 436) - 1 + v39);
                        v41 = *(_QWORD *)(v12 + 24);
                        if ( v40 < v41 )
                          NtfsDeleteAllocation(
                            a1,
                            *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL),
                            (struct _CC_FILE_SIZES *)v12,
                            v40 >> *(_BYTE *)(v37 + 488),
                            (v41 >> *(_BYTE *)(v37 + 488)) - 1,
                            1u,
                            1);
                      }
                      if ( (*(_DWORD *)(v12 + 192) & 0x10) != 0 )
                      {
                        v42 = *(_QWORD *)(v12 + 176);
                        v43 = *(_QWORD *)(v12 + 456);
                        if ( *(_QWORD *)(v42 + 160) != v43 )
                        {
                          *(_QWORD *)(v42 + 160) = v43;
                          *(_DWORD *)(*(_QWORD *)(v12 + 176) + 184LL) |= 0x40000000u;
                        }
                      }
                      SetFlagInterlocked((unsigned int *)(v12 + 192), 1u);
                    }
                    NtfsChangeAttributeCompression(a1, v12, v37, v62, *(_WORD *)(v12 + 444) & 0xFF00);
                    v22 = 0LL;
                    *(_QWORD *)(v12 + 448) = 0LL;
                    if ( *(_QWORD *)(v12 + 600) )
                    {
                      if ( *(__int16 *)(v12 + 444) < 0 )
                        NtfsDeletePreciseReservation(v12);
                      else
                        NtfsDeleteReservedBitmap(v12);
                      v22 = 0LL;
                    }
                    *(_DWORD *)(v12 + 496) &= ~0x40000u;
LABEL_39:
                    v70 = v22;
                    goto LABEL_40;
                  }
                }
                else
                {
                  if ( v31 )
                    ExReleaseResourceLite(*(PERESOURCE *)(v30 + 112));
                  KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v30 + 96) + 10496LL), Executive, 0, 0, 0LL);
                }
                v31 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v30 + 112), 1u);
                LODWORD(v22) = 0;
                if ( !v31 )
                  goto LABEL_133;
              }
            }
            if ( !NtfsStatusDebugFlags
              || v70 >= 0xFFFFFFED
              || v70 == -1073741802
              || v70 == -1073741807
              || v70 + 2147483643 <= 1
              || v70 == -1073741608 )
            {
              goto LABEL_112;
            }
            NtfsStatusTraceAndDebugInternal(0LL, v70, 0x121AA1u);
LABEL_80:
            v12 = v57;
            v22 = 0LL;
            goto LABEL_40;
          }
          if ( NtfsStatusDebugFlags )
          {
            v32 = 1186417;
            goto LABEL_88;
          }
        }
        v70 = -1073741808;
        goto LABEL_80;
      }
      v70 = -1073741816;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v70, 0x121A4Fu);
    goto LABEL_80;
  }
  v49 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x121A2Fu);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v7, 0);
  if ( NtfsStatusDebugFlags )
  {
    v54 = 1186352;
    goto LABEL_189;
  }
  return v49;
}
