/*
 * XREFs of NtfsDeleteStorageReserve @ 0x1C026C61C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x1C00544E0 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01C3434 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsIterateMft @ 0x1C01DEEDE (NtfsIterateMft.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C026B7E4 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C027530C (NtfsTelemetryStorageReserveFsctl.c)
 */

__int64 __fastcall NtfsDeleteStorageReserve(_DWORD *a1, _IRP *a2)
{
  _IRP *v2; // r13
  unsigned __int16 v4; // r12
  unsigned __int16 *v5; // rbx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // r9
  int v9; // esi
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  __int64 v13; // r9
  __int16 v14; // di
  __int64 v15; // rax
  unsigned __int16 v16; // r9
  unsigned int v17; // edi
  __int128 *v18; // r15
  unsigned int v19; // r8d
  __int64 v20; // rcx
  unsigned int v21; // edx
  __int64 v22; // rsi
  unsigned int i; // ecx
  int v24; // r8d
  __int64 v25; // rax
  char v26; // r8
  int v27; // edx
  signed int j; // ecx
  int v29; // eax
  unsigned int v30; // edi
  signed int v31; // edx
  unsigned int v32; // edi
  unsigned int v33; // ebx
  char *PoolWithTag; // r15
  char *v35; // r8
  char *v36; // r9
  signed int v37; // edx
  __int64 v38; // rcx
  int v39; // eax
  _WORD *v40; // rax
  __int64 v41; // rbx
  __int64 v42; // rbx
  __int64 v43; // rcx
  signed __int64 v44; // rdx
  signed __int64 v45; // rcx
  signed __int64 v46; // rax
  __int64 v47; // r8
  signed __int64 v48; // rcx
  signed __int64 v49; // rax
  signed __int64 v50; // rdx
  signed __int64 v51; // rcx
  signed __int64 v52; // rax
  __int64 v53; // r9
  signed __int64 v54; // r8
  signed __int64 v55; // rax
  __int64 v56; // r9
  char v57; // [rsp+70h] [rbp-F8h]
  char v58; // [rsp+71h] [rbp-F7h]
  char v59; // [rsp+72h] [rbp-F6h]
  char v60; // [rsp+73h] [rbp-F5h]
  unsigned int v61; // [rsp+74h] [rbp-F4h]
  int v62[2]; // [rsp+78h] [rbp-F0h] BYREF
  char v63; // [rsp+80h] [rbp-E8h]
  __int16 v64; // [rsp+84h] [rbp-E4h]
  _IRP *v65; // [rsp+88h] [rbp-E0h]
  int v66; // [rsp+90h] [rbp-D8h]
  int v67; // [rsp+94h] [rbp-D4h]
  unsigned int v68; // [rsp+98h] [rbp-D0h]
  int v69; // [rsp+9Ch] [rbp-CCh]
  unsigned int v70; // [rsp+A0h] [rbp-C8h]
  __int64 v71; // [rsp+A8h] [rbp-C0h]
  __int64 v72; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v73; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v74; // [rsp+C0h] [rbp-A8h] BYREF
  int v75; // [rsp+C8h] [rbp-A0h]
  unsigned int v76; // [rsp+CCh] [rbp-9Ch]
  __int128 *v77; // [rsp+D0h] [rbp-98h]
  char *v78; // [rsp+D8h] [rbp-90h]
  char *v79; // [rsp+E0h] [rbp-88h]
  char *v80; // [rsp+E8h] [rbp-80h]
  __int64 v81[5]; // [rsp+F0h] [rbp-78h] BYREF
  __int128 v82; // [rsp+118h] [rbp-50h] BYREF
  int v83; // [rsp+128h] [rbp-40h]

  v2 = a2;
  v65 = a2;
  v4 = 0;
  *(_QWORD *)v62 = 0LL;
  v74 = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  v82 = 0LL;
  v83 = 0;
  v59 = 0;
  v57 = 0;
  v58 = 0;
  v60 = 0;
  v5 = 0LL;
  v61 = 0;
  v6 = *((_QWORD *)a2 + 23);
  *(_OWORD *)v81 = 0LL;
  v66 = 0;
  v7 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v6 + 48), (__int64)v62, &v74, (__int64)&v73, (__int64)&v72, 1);
  v9 = v7;
  if ( (unsigned int)(v7 - 2) > 2 && v7 != 6 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x45055Du);
    LOBYTE(v8) = v2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, v8, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 4523358;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      return v10;
    }
    return v10;
  }
  if ( !NtfsEffectiveMode((__int64)v2) || v72 && _bittest16((const signed __int16 *)(v72 + 104), 9u) )
  {
    v17 = *(_DWORD *)(v6 + 16);
    v69 = v17;
    v18 = (__int128 *)*((_QWORD *)v2 + 3);
    v77 = v18;
    if ( v17 - 1 <= 2 )
    {
      LODWORD(v5) = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x45058Fu);
      goto LABEL_124;
    }
    if ( !v17 )
    {
      *(_QWORD *)&v82 = 1LL;
      *((_QWORD *)&v82 + 1) = 16LL;
      v17 = 16;
      v69 = 16;
      v18 = &v82;
      v77 = &v82;
    }
    if ( *(_DWORD *)v18 )
    {
      if ( *(_DWORD *)v18 == 1 )
      {
        if ( v17 >= 0x10 )
        {
          v20 = *((unsigned int *)v18 + 2);
          if ( v20 == ((v20 + 3) & 0xFFFFFFFFFFFFFFFCuLL) && (unsigned int)v20 >= 0x10 && (unsigned int)v20 <= v17 )
          {
            v21 = *((_DWORD *)v18 + 3);
            if ( v21 <= (v17 - (unsigned int)v20) >> 2 && v21 <= 0xF )
            {
              if ( v21 )
              {
                v64 = 0;
                for ( i = 0; ; ++i )
                {
                  v70 = i;
                  if ( i >= v21 )
                    break;
                  v24 = *((_DWORD *)v18 + i + 4);
                  v67 = v24;
                  if ( !v24 || v24 > 15 )
                  {
                    LODWORD(v5) = -1073740627;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_123;
                    v19 = 4523482;
                    goto LABEL_122;
                  }
                  v4 |= 1 << v24;
                  v64 = v4;
                }
              }
              else
              {
                v4 = -2;
                v64 = -2;
              }
              v22 = *(_QWORD *)v62;
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v62 + 11496LL), 1u);
              v59 = 1;
              ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 10768), 1u);
              v57 = 1;
              if ( (*(_DWORD *)(v22 + 4) & 1) != 0 )
              {
                *((_QWORD *)v65 + 7) = 0LL;
                v25 = *(_QWORD *)(v22 + 10984);
                v26 = 1;
                v63 = 1;
                if ( v25 )
                {
                  v27 = *(unsigned __int8 *)(v25 + 7);
                  v66 = v27;
                  for ( j = 1; ; ++j )
                  {
                    v67 = j;
                    if ( j > 15 )
                      break;
                    if ( *(_QWORD *)(v22 + 8LL * j + 10984) )
                    {
                      v29 = v4;
                      if ( _bittest(&v29, j) )
                      {
                        v66 = --v27;
                        v26 = 0;
                        v63 = 0;
                      }
                    }
                  }
                }
                if ( v26 )
                  goto LABEL_119;
                *(_OWORD *)(v22 + 11600) = 0LL;
                *(_WORD *)(v22 + 11604) = v4;
                *(_QWORD *)(v22 + 11608) = 16LL;
                *(_DWORD *)(v22 + 10976) |= 1u;
                v60 = 1;
                ExReleaseResourceLite((PERESOURCE)(v22 + 10768));
                v57 = 0;
                v81[0] = (__int64)v18;
                LODWORD(v81[1]) = v17;
                LODWORD(v5) = NtfsIterateMft(
                                (__int64)a1,
                                v22,
                                (_QWORD *)(v22 + 11608),
                                0,
                                (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsDeleteStorageReserveWorker,
                                (__int64)v81);
                v30 = 0;
                if ( (_DWORD)v5 == -1073741807 )
                  LODWORD(v5) = 0;
                v61 = (unsigned int)v5;
                if ( (int)v5 < 0 )
                {
LABEL_119:
                  v2 = v65;
LABEL_126:
                  if ( v58 )
                    ExReleaseResourceLite((PERESOURCE)(v22 + 10872));
                  if ( v59 )
                  {
                    if ( v60 )
                    {
                      if ( !v57 )
                      {
                        ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 10768), 1u);
                        v57 = 1;
                      }
                      *(_DWORD *)(v22 + 10976) &= ~1u;
                    }
                    ExReleaseResourceLite((PERESOURCE)(v22 + 11496));
                  }
                  if ( v57 )
                    ExReleaseResourceLite((PERESOURCE)(v22 + 10768));
                  NtfsTelemetryStorageReserveFsctl(v2, (unsigned int)v5);
                  v10 = v61;
                  if ( NtfsStatusDebugFlags
                    && v61 != 294
                    && v61
                    && v61 - 298 > 1
                    && v61 < 0xFFFFFFED
                    && v61 != -1073741608
                    && v61 != -1073741802
                    && v61 != -1073741807
                    && v61 + 2147483643 > 1
                    && v61 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal((__int64)a1, v61, 0x4506E5u);
                  }
                  LOBYTE(v56) = v2 != 0LL;
                  NtfsExtendedCompleteRequestInternal((__int64)a1, v2, v61, v56, (v61 & 0x80000000) == 0);
                  return v10;
                }
                ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 10768), 1u);
                v57 = 1;
                v71 = *(_QWORD *)(v22 + 10984);
                v81[4] = v71;
                v31 = *(_DWORD *)(v22 + 11600);
                if ( v31 < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v31 < 0xFFFFFFED
                    && v31 != -1073741802
                    && v31 != -1073741807
                    && (unsigned int)(v31 + 2147483643) > 1
                    && v31 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v31, 0x45066Du);
                  }
                  v22 = *(_QWORD *)v62;
                  LODWORD(v5) = *(_DWORD *)(*(_QWORD *)v62 + 11600LL);
                  v61 = (unsigned int)v5;
                  v2 = v65;
                  goto LABEL_126;
                }
                if ( v66 )
                {
                  v75 = 16;
                  v32 = (12 * v66 + 23) & 0xFFFFFFF8;
                  v76 = v32;
                  v68 = v32 + 4 * v66;
                  v33 = v68;
                  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v68, 0x7253744Eu);
                  v80 = PoolWithTag;
                  memset(PoolWithTag, 0, v33);
                  *((_WORD *)PoolWithTag + 2) = v32;
                  PoolWithTag[6] = 1;
                  PoolWithTag[7] = v66;
                  *((_DWORD *)PoolWithTag + 2) = 786448;
                  *((_WORD *)PoolWithTag + 6) = 4;
                  *((_WORD *)PoolWithTag + 7) = *(_WORD *)(v71 + 14);
                  v35 = PoolWithTag + 16;
                  v78 = PoolWithTag + 16;
                  v36 = &PoolWithTag[(unsigned __int16)v32];
                  v79 = v36;
                  v37 = 1;
                  v67 = 1;
                  while ( v37 <= 15 )
                  {
                    v38 = *(_QWORD *)(v22 + 8LL * v37 + 10984);
                    if ( v38 )
                    {
                      v39 = v4;
                      if ( !_bittest(&v39, v37) )
                      {
                        *(_QWORD *)v35 = *(_QWORD *)v38;
                        *((_DWORD *)v35 + 2) = *(_DWORD *)(v38 + 8);
                        *(_DWORD *)v36 = **(_DWORD **)(v22 + 8LL * v37 + 11112);
                        v35 += *((unsigned __int16 *)PoolWithTag + 5);
                        v78 = v35;
                        v36 += *((unsigned __int16 *)PoolWithTag + 6);
                        v79 = v36;
                      }
                    }
                    v67 = ++v37;
                  }
                  v30 = v68;
                }
                else
                {
                  v68 = 0;
                  PoolWithTag = 0LL;
                  v80 = 0LL;
                }
                v40 = NtfsAddStructToRollbackList((__int64)a1, 1864, v22, 1);
                if ( (*((_DWORD *)v40 + 1) & 1) == 0 )
                {
                  *((_QWORD *)v40 + 5) = *(_QWORD *)(v22 + 10984);
                  *(_QWORD *)(v22 + 10984) = 0LL;
                  *((_DWORD *)v40 + 8) = *(_DWORD *)(v22 + 10980);
                  *((_DWORD *)v40 + 1) |= 1u;
                  if ( (a1[1] & 0x20000) == 0 )
                  {
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 10768), 1u);
                    a1[1] |= 0x20000u;
                  }
                }
                a1[2] |= 1u;
                ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 10872), 1u);
                v58 = 1;
                if ( PoolWithTag )
                {
                  v41 = NtfsCalculateVcbStorageReserveTotalReserved(v22, (__int64)PoolWithTag);
                  v71 = v41;
                }
                else
                {
                  v41 = 0LL;
                  v71 = 0LL;
                }
                v42 = v41 - *(_QWORD *)(v22 + 11368);
                v81[2] = v42;
                *(_DWORD *)(v22 + 10980) = v30;
                *(_QWORD *)(v22 + 10984) = PoolWithTag;
                NtfsCalculateVcbStorageReserveFields((_QWORD *)v22);
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v22 + 720));
                v43 = v42 + *(_QWORD *)(v22 + 328);
                *(_QWORD *)(v22 + 328) = v43;
                if ( v42 <= 0 )
                {
                  if ( v43 < *(_QWORD *)(v22 + 8392) )
                    *(_QWORD *)(v22 + 8392) = v43;
                  v50 = *(_QWORD *)(v22 + 304) - (v43 >> 8) - *(_QWORD *)(v22 + 6448) - v43;
                  if ( v50 <= 0 )
                    v50 = 0LL;
                  do
                  {
                    v51 = *(_QWORD *)(v22 + 8424);
                    v52 = v51;
                    if ( v50 < v51 )
                      v52 = _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 8424), v50, v51);
                  }
                  while ( v52 != v51 );
                  v53 = *(_QWORD *)v62;
                  do
                  {
                    v54 = *(_QWORD *)(v53 + 8432);
                    v55 = v54;
                    if ( v50 > v54 )
                      v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(v53 + 8432), v50, v54);
                  }
                  while ( v55 != v54 );
                }
                else
                {
                  if ( v43 > *(_QWORD *)(v22 + 8400) )
                    *(_QWORD *)(v22 + 8400) = v43;
                  v44 = *(_QWORD *)(v22 + 304) - (v43 >> 8) - *(_QWORD *)(v22 + 6448) - v43;
                  if ( v44 <= 0 )
                    v44 = 0LL;
                  do
                  {
                    v45 = *(_QWORD *)(v22 + 8424);
                    v46 = v45;
                    if ( v44 < v45 )
                      v46 = _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 8424), v44, v45);
                  }
                  while ( v46 != v45 );
                  v47 = *(_QWORD *)v62;
                  do
                  {
                    v48 = *(_QWORD *)(v47 + 8432);
                    v49 = v48;
                    if ( v44 > v48 )
                      v49 = _InterlockedCompareExchange64((volatile signed __int64 *)(v47 + 8432), v44, v48);
                  }
                  while ( v49 != v48 );
                }
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v22 + 720));
                LODWORD(v5) = v61;
                v2 = v65;
LABEL_125:
                v22 = *(_QWORD *)v62;
                goto LABEL_126;
              }
              LODWORD(v5) = -1073741202;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_123;
              v19 = 4523512;
              goto LABEL_122;
            }
          }
          LODWORD(v5) = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v19 = 4523458;
            goto LABEL_122;
          }
        }
        else
        {
          LODWORD(v5) = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v19 = 4523448;
            goto LABEL_122;
          }
        }
      }
      else
      {
        LODWORD(v5) = -1073741637;
        if ( NtfsStatusDebugFlags )
        {
          v19 = 4523438;
          goto LABEL_122;
        }
      }
    }
    else
    {
      LODWORD(v5) = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4523432;
LABEL_122:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v19);
      }
    }
LABEL_123:
    v2 = v65;
LABEL_124:
    v61 = (unsigned int)v5;
    goto LABEL_125;
  }
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
  {
    if ( v72 )
      v14 = *(_WORD *)(v72 + 104);
    else
      LOBYTE(v14) = 0;
    if ( v72 )
      v5 = (unsigned __int16 *)(v72 + 16);
    v15 = *(_QWORD *)(*(_QWORD *)v62 + 248LL);
    v16 = *(_WORD *)(v15 + 6);
    if ( v16 > 0x40u || (v16 & 1) != 0 )
      v16 = 0;
    v81[3] = v15 + 32;
    McTemplateU0pdpwwpiwd_EtwWriteTransfer(
      *v5 >> 1,
      &srsup_c1386,
      (__int64)KeGetCurrentThread(),
      v9,
      v62[0],
      *(_WORD *)(*(_QWORD *)v62 + 7952LL) >> 1,
      *(_QWORD *)(*(_QWORD *)v62 + 7960LL),
      v16 >> 1,
      v15 + 32,
      v74,
      *(_QWORD *)(*(_QWORD *)(v73 + 176) + 8LL),
      *v5 >> 1,
      *((_QWORD *)v5 + 1),
      v14);
  }
  v10 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x45057Au);
  LOBYTE(v13) = v2 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741790, v13, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 4523387;
    goto LABEL_7;
  }
  return v10;
}
