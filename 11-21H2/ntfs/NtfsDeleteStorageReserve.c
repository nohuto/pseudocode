/*
 * XREFs of NtfsDeleteStorageReserve @ 0x1C0263718
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x1C0051A30 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C010A61C (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01800E0 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C01801B0 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 *     NtfsIterateMft @ 0x1C01D1D62 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsDeleteStorageReserve(_DWORD *a1, __int64 a2)
{
  __int64 v2; // r13
  unsigned __int16 v4; // r12
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // r9
  int v8; // r15d
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v12; // r9
  __int16 v13; // si
  unsigned __int16 *v14; // rdi
  __int64 v15; // r11
  unsigned __int16 v16; // dx
  unsigned int v17; // edi
  __int128 *v18; // r15
  unsigned int v19; // ebx
  unsigned int v20; // r8d
  __int64 v21; // rcx
  unsigned int v22; // edx
  __int64 v23; // rsi
  unsigned int i; // ecx
  int v25; // r8d
  __int64 v26; // rax
  char v27; // r8
  int v28; // edx
  signed int j; // ecx
  int v30; // eax
  int v31; // ebx
  unsigned int v32; // edi
  signed int v33; // edx
  unsigned int v34; // edi
  unsigned int v35; // ebx
  char *PoolWithTag; // r15
  char *v37; // r8
  char *v38; // r9
  signed int v39; // edx
  __int64 v40; // rcx
  int v41; // eax
  PSLIST_ENTRY v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rdx
  signed __int64 v46; // rcx
  signed __int64 v47; // rdx
  signed __int64 v48; // rax
  __int64 v49; // r8
  signed __int64 v50; // rdx
  signed __int64 v51; // rax
  __int64 v52; // rcx
  signed __int64 v53; // rdx
  signed __int64 v54; // rcx
  signed __int64 v55; // rax
  __int64 v56; // r9
  signed __int64 v57; // r8
  signed __int64 v58; // rax
  __int64 v59; // r9
  char v60; // [rsp+70h] [rbp-E8h]
  char v61; // [rsp+71h] [rbp-E7h]
  char v62; // [rsp+72h] [rbp-E6h]
  char v63; // [rsp+73h] [rbp-E5h]
  unsigned int v64; // [rsp+74h] [rbp-E4h]
  int v65[2]; // [rsp+78h] [rbp-E0h] BYREF
  char v66; // [rsp+80h] [rbp-D8h]
  __int16 v67; // [rsp+84h] [rbp-D4h]
  __int64 v68; // [rsp+88h] [rbp-D0h]
  int v69; // [rsp+90h] [rbp-C8h]
  int v70; // [rsp+94h] [rbp-C4h]
  unsigned int v71; // [rsp+98h] [rbp-C0h]
  int v72; // [rsp+9Ch] [rbp-BCh]
  unsigned int v73; // [rsp+A0h] [rbp-B8h]
  __int64 v74; // [rsp+A8h] [rbp-B0h]
  __int64 v75; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v76; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v77; // [rsp+C0h] [rbp-98h] BYREF
  int v78; // [rsp+C8h] [rbp-90h]
  unsigned int v79; // [rsp+CCh] [rbp-8Ch]
  __int128 *v80; // [rsp+D0h] [rbp-88h]
  char *v81; // [rsp+D8h] [rbp-80h]
  char *v82; // [rsp+E0h] [rbp-78h]
  char *v83; // [rsp+E8h] [rbp-70h]
  __int64 v84[4]; // [rsp+F0h] [rbp-68h] BYREF
  __int128 v85; // [rsp+110h] [rbp-48h] BYREF
  int v86; // [rsp+120h] [rbp-38h]

  v2 = a2;
  v68 = a2;
  v4 = 0;
  *(_QWORD *)v65 = 0LL;
  v77 = 0LL;
  v76 = 0LL;
  v75 = 0LL;
  v85 = 0LL;
  v86 = 0;
  v62 = 0;
  v60 = 0;
  v61 = 0;
  v63 = 0;
  v64 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)v84 = 0LL;
  v69 = 0;
  v6 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v5 + 48), (__int64)v65, &v77, (__int64)&v76, (__int64)&v75, 1);
  v8 = v6;
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x45055Du);
    LOBYTE(v7) = v2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4523358;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
    return v9;
  }
  if ( !NtfsEffectiveMode(v2) || v75 && _bittest16((const signed __int16 *)(v75 + 104), 9u) )
  {
    v17 = *(_DWORD *)(v5 + 16);
    v72 = v17;
    v18 = *(__int128 **)(v2 + 24);
    v80 = v18;
    if ( v17 - 1 <= 2 )
    {
      v19 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x45058Fu);
      goto LABEL_124;
    }
    if ( !v17 )
    {
      *(_QWORD *)&v85 = 1LL;
      *((_QWORD *)&v85 + 1) = 16LL;
      v17 = 16;
      v72 = 16;
      v18 = &v85;
      v80 = &v85;
    }
    if ( *(_DWORD *)v18 )
    {
      if ( *(_DWORD *)v18 == 1 )
      {
        if ( v17 >= 0x10 )
        {
          v21 = *((unsigned int *)v18 + 2);
          if ( v21 == ((v21 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
            && (unsigned int)v21 >= 0x10
            && (unsigned int)v21 <= v17
            && (v22 = *((_DWORD *)v18 + 3), v22 <= (v17 - (unsigned int)v21) >> 2)
            && v22 <= 0xF )
          {
            if ( v22 )
            {
              v67 = 0;
              for ( i = 0; ; ++i )
              {
                v73 = i;
                if ( i >= v22 )
                  break;
                v25 = *((_DWORD *)v18 + i + 4);
                v70 = v25;
                if ( !v25 || v25 > 15 )
                {
                  v19 = -1073740627;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_123;
                  v20 = 4523482;
                  goto LABEL_122;
                }
                v4 |= 1 << v25;
                v67 = v4;
              }
            }
            else
            {
              v4 = -2;
              v67 = -2;
            }
            v23 = *(_QWORD *)v65;
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v65 + 11240LL), 1u);
            v62 = 1;
            ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 10512), 1u);
            v60 = 1;
            if ( (*(_DWORD *)(v23 + 4) & 1) != 0 )
            {
              *(_QWORD *)(v68 + 56) = 0LL;
              v26 = *(_QWORD *)(v23 + 10728);
              v27 = 1;
              v66 = 1;
              if ( v26 )
              {
                v28 = *(unsigned __int8 *)(v26 + 7);
                v69 = v28;
                for ( j = 1; ; ++j )
                {
                  v70 = j;
                  if ( j > 15 )
                    break;
                  if ( *(_QWORD *)(v23 + 8LL * j + 10728) )
                  {
                    v30 = v4;
                    if ( _bittest(&v30, j) )
                    {
                      v69 = --v28;
                      v27 = 0;
                      v66 = 0;
                    }
                  }
                }
              }
              if ( v27 )
                goto LABEL_119;
              *(_OWORD *)(v23 + 11344) = 0LL;
              *(_WORD *)(v23 + 11348) = v4;
              *(_QWORD *)(v23 + 11352) = 16LL;
              *(_DWORD *)(v23 + 10720) |= 1u;
              v63 = 1;
              ExReleaseResourceLite((PERESOURCE)(v23 + 10512));
              v60 = 0;
              v84[0] = (__int64)v18;
              LODWORD(v84[1]) = v17;
              v31 = NtfsIterateMft(
                      (__int64)a1,
                      v23,
                      (_QWORD *)(v23 + 11352),
                      0,
                      (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsDeleteStorageReserveWorker,
                      (__int64)v84);
              v32 = 0;
              if ( v31 == -1073741807 )
                v31 = 0;
              v64 = v31;
              if ( v31 < 0 )
              {
LABEL_119:
                v2 = v68;
LABEL_126:
                if ( v61 )
                  ExReleaseResourceLite((PERESOURCE)(v23 + 10616));
                if ( v62 )
                {
                  if ( v63 )
                  {
                    if ( !v60 )
                    {
                      ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 10512), 1u);
                      v60 = 1;
                    }
                    *(_DWORD *)(v23 + 10720) &= ~1u;
                  }
                  ExReleaseResourceLite((PERESOURCE)(v23 + 11240));
                }
                if ( v60 )
                  ExReleaseResourceLite((PERESOURCE)(v23 + 10512));
                NtfsTelemetryStorageReserveFsctl();
                v9 = v64;
                if ( NtfsStatusDebugFlags
                  && v64 != 294
                  && v64
                  && v64 - 298 > 1
                  && v64 < 0xFFFFFFED
                  && v64 != -1073741608
                  && v64 != -1073741802
                  && v64 != -1073741807
                  && v64 + 2147483643 > 1
                  && v64 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal((__int64)a1, v64, 0x4506E5u);
                }
                LOBYTE(v59) = v2 != 0;
                NtfsExtendedCompleteRequestInternal((__int64)a1, v2, v64, v59, (v64 & 0x80000000) == 0);
                return v9;
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 10512), 1u);
              v60 = 1;
              v74 = *(_QWORD *)(v23 + 10728);
              v84[2] = v74;
              v33 = *(_DWORD *)(v23 + 11344);
              if ( v33 >= 0 )
              {
                if ( v69 )
                {
                  v78 = 16;
                  v34 = (12 * v69 + 23) & 0xFFFFFFF8;
                  v79 = v34;
                  v71 = v34 + 4 * v69;
                  v35 = v71;
                  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v71, 0x7253744Eu);
                  v83 = PoolWithTag;
                  memset(PoolWithTag, 0, v35);
                  *((_WORD *)PoolWithTag + 2) = v34;
                  PoolWithTag[6] = 1;
                  PoolWithTag[7] = v69;
                  *((_DWORD *)PoolWithTag + 2) = 786448;
                  *((_WORD *)PoolWithTag + 6) = 4;
                  *((_WORD *)PoolWithTag + 7) = *(_WORD *)(v74 + 14);
                  v37 = PoolWithTag + 16;
                  v81 = PoolWithTag + 16;
                  v38 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 2)];
                  v82 = v38;
                  v39 = 1;
                  v70 = 1;
                  while ( v39 <= 15 )
                  {
                    v40 = *(_QWORD *)(v23 + 8LL * v39 + 10728);
                    if ( v40 )
                    {
                      v41 = v4;
                      if ( !_bittest(&v41, v39) )
                      {
                        *(_QWORD *)v37 = *(_QWORD *)v40;
                        *((_DWORD *)v37 + 2) = *(_DWORD *)(v40 + 8);
                        *(_DWORD *)v38 = **(_DWORD **)(v23 + 8LL * v39 + 10856);
                        v37 += *((unsigned __int16 *)PoolWithTag + 5);
                        v81 = v37;
                        v38 += *((unsigned __int16 *)PoolWithTag + 6);
                        v82 = v38;
                      }
                    }
                    v70 = ++v39;
                  }
                  v32 = v71;
                }
                else
                {
                  v71 = 0;
                  PoolWithTag = 0LL;
                  v83 = 0LL;
                }
                v42 = NtfsAddStructToRollbackList((__int64)a1, 1864, (_SLIST_ENTRY *)v23, 1);
                if ( (HIDWORD(v42->Next) & 1) == 0 )
                {
                  *((_QWORD *)&v42[2].Next + 1) = *(_QWORD *)(v23 + 10728);
                  *(_QWORD *)(v23 + 10728) = 0LL;
                  LODWORD(v42[2].Next) = *(_DWORD *)(v23 + 10724);
                  HIDWORD(v42->Next) |= 1u;
                  if ( (a1[1] & 0x20000) == 0 )
                  {
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 10512), 1u);
                    a1[1] |= 0x20000u;
                  }
                }
                a1[2] |= 1u;
                ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 10616), 1u);
                v61 = 1;
                if ( PoolWithTag )
                {
                  v43 = NtfsCalculateVcbStorageReserveTotalReserved(v23, (__int64)PoolWithTag);
                  v74 = v43;
                }
                else
                {
                  v43 = 0LL;
                  v74 = 0LL;
                }
                v44 = v43 - *(_QWORD *)(v23 + 11112);
                v84[3] = v44;
                *(_DWORD *)(v23 + 10724) = v32;
                *(_QWORD *)(v23 + 10728) = PoolWithTag;
                NtfsCalculateVcbStorageReserveFields((_QWORD *)v23);
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v23 + 720));
                *(_QWORD *)(v23 + 328) += v44;
                if ( v44 <= 0 )
                {
                  v52 = *(_QWORD *)(v23 + 328);
                  if ( v52 < *(_QWORD *)(v23 + 8376) )
                    *(_QWORD *)(v23 + 8376) = v52;
                  v53 = *(_QWORD *)(v23 + 304) - (v52 >> 8) - *(_QWORD *)(v23 + 6432) - v52;
                  if ( v53 <= 0 )
                    v53 = 0LL;
                  do
                  {
                    v54 = *(_QWORD *)(v23 + 8408);
                    v55 = v54;
                    if ( v53 < v54 )
                      v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(v23 + 8408), v53, v54);
                  }
                  while ( v55 != v54 );
                  v56 = *(_QWORD *)v65;
                  do
                  {
                    v57 = *(_QWORD *)(v56 + 8416);
                    v58 = v57;
                    if ( v53 > v57 )
                      v58 = _InterlockedCompareExchange64((volatile signed __int64 *)(v56 + 8416), v53, v57);
                  }
                  while ( v58 != v57 );
                }
                else
                {
                  v45 = *(_QWORD *)(v23 + 328);
                  if ( v45 > *(_QWORD *)(v23 + 8384) )
                    *(_QWORD *)(v23 + 8384) = v45;
                  v46 = *(_QWORD *)(v23 + 304) - (v45 >> 8) - *(_QWORD *)(v23 + 6432) - v45;
                  if ( v46 <= 0 )
                    v46 = 0LL;
                  do
                  {
                    v47 = *(_QWORD *)(v23 + 8408);
                    v48 = v47;
                    if ( v46 < v47 )
                      v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(v23 + 8408), v46, v47);
                  }
                  while ( v48 != v47 );
                  v49 = *(_QWORD *)v65;
                  do
                  {
                    v50 = *(_QWORD *)(v49 + 8416);
                    v51 = v50;
                    if ( v46 > v50 )
                      v51 = _InterlockedCompareExchange64((volatile signed __int64 *)(v49 + 8416), v46, v50);
                  }
                  while ( v51 != v50 );
                }
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v23 + 720));
                v2 = v68;
                goto LABEL_125;
              }
              if ( NtfsStatusDebugFlags
                && (unsigned int)v33 < 0xFFFFFFED
                && v33 != -1073741802
                && v33 != -1073741807
                && (unsigned int)(v33 + 2147483643) > 1
                && v33 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v33, 0x45066Du);
              }
              v19 = *(_DWORD *)(v23 + 11344);
              goto LABEL_123;
            }
            v19 = -1073741202;
            if ( NtfsStatusDebugFlags )
            {
              v20 = 4523512;
              goto LABEL_122;
            }
          }
          else
          {
            v19 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v20 = 4523458;
              goto LABEL_122;
            }
          }
        }
        else
        {
          v19 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v20 = 4523448;
            goto LABEL_122;
          }
        }
      }
      else
      {
        v19 = -1073741637;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 4523438;
          goto LABEL_122;
        }
      }
    }
    else
    {
      v19 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 4523432;
LABEL_122:
        NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
      }
    }
LABEL_123:
    v2 = v68;
LABEL_124:
    v64 = v19;
LABEL_125:
    v23 = *(_QWORD *)v65;
    goto LABEL_126;
  }
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
  {
    if ( v75 )
      v13 = *(_WORD *)(v75 + 104);
    else
      LOBYTE(v13) = 0;
    v14 = (unsigned __int16 *)(v75 + 16);
    if ( !v75 )
      v14 = 0LL;
    v15 = *(_QWORD *)(*(_QWORD *)v65 + 248LL);
    v16 = *(_WORD *)(v15 + 6);
    if ( v16 > 0x40u || (v16 & 1) != 0 )
      v16 = 0;
    McTemplateU0pdpwwpiwd_EtwWriteTransfer(
      *v14 >> 1,
      &srsup_c1386,
      (__int64)KeGetCurrentThread(),
      v8,
      v65[0],
      *(_WORD *)(*(_QWORD *)v65 + 7936LL) >> 1,
      *(_QWORD *)(*(_QWORD *)v65 + 7944LL),
      v16 >> 1,
      v15 + 32,
      v77,
      *(_QWORD *)(*(_QWORD *)(v76 + 176) + 8LL),
      *v14 >> 1,
      *((_QWORD *)v14 + 1),
      v13);
  }
  v9 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x45057Au);
  LOBYTE(v12) = v2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741790, v12, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 4523387;
    goto LABEL_7;
  }
  return v9;
}
