/*
 * XREFs of NtfsRepairStorageReserve @ 0x1C026DB64
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x1C00544E0 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01C3434 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsIterateMft @ 0x1C01DEEDE (NtfsIterateMft.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C027530C (NtfsTelemetryStorageReserveFsctl.c)
 */

__int64 __fastcall NtfsRepairStorageReserve(_DWORD *a1, _IRP *a2)
{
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
  unsigned int v17; // esi
  __int128 *v18; // r14
  unsigned int v19; // r8d
  __int64 v20; // rcx
  unsigned int v21; // edx
  __int64 v22; // rdi
  unsigned int i; // ecx
  int v24; // r8d
  char v25; // dl
  signed int j; // ecx
  int v27; // eax
  signed int v28; // edx
  char v29; // r8
  signed int k; // edx
  int v31; // eax
  _WORD *v32; // rbx
  unsigned int v33; // eax
  PVOID PoolWithTag; // rax
  signed int m; // ecx
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rsi
  __int64 v41; // rcx
  signed __int64 v42; // rdx
  signed __int64 v43; // rcx
  signed __int64 v44; // rax
  __int64 v45; // r8
  signed __int64 v46; // rcx
  signed __int64 v47; // rax
  signed __int64 v48; // rdx
  signed __int64 v49; // rcx
  signed __int64 v50; // rax
  __int64 v51; // r9
  signed __int64 v52; // r8
  signed __int64 v53; // rax
  __int64 v54; // r9
  char v55; // [rsp+70h] [rbp-C8h]
  char v56; // [rsp+72h] [rbp-C6h]
  char v57; // [rsp+73h] [rbp-C5h]
  char v58; // [rsp+74h] [rbp-C4h]
  unsigned int v59; // [rsp+78h] [rbp-C0h]
  int v60[2]; // [rsp+80h] [rbp-B8h] BYREF
  int v61; // [rsp+88h] [rbp-B0h]
  __int16 v62; // [rsp+8Ch] [rbp-ACh]
  int v63; // [rsp+90h] [rbp-A8h]
  unsigned int v64; // [rsp+94h] [rbp-A4h]
  __int64 v65; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v67; // [rsp+A8h] [rbp-90h] BYREF
  __int128 *v68; // [rsp+B0h] [rbp-88h]
  __int128 v69; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v70; // [rsp+C8h] [rbp-70h]
  __int64 v71; // [rsp+D0h] [rbp-68h]
  __int64 v72; // [rsp+D8h] [rbp-60h]
  __int64 v73; // [rsp+E0h] [rbp-58h]
  __int128 v74; // [rsp+E8h] [rbp-50h] BYREF
  int v75; // [rsp+F8h] [rbp-40h]

  v4 = 0;
  *(_QWORD *)v60 = 0LL;
  v67 = 0LL;
  v66 = 0LL;
  v65 = 0LL;
  v74 = 0LL;
  v75 = 0;
  v57 = 0;
  v55 = 0;
  v56 = 0;
  v58 = 0;
  v5 = 0LL;
  v59 = 0;
  v6 = *((_QWORD *)a2 + 23);
  v69 = 0LL;
  v7 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v6 + 48), (__int64)v60, &v67, (__int64)&v66, (__int64)&v65, 1);
  v9 = v7;
  if ( (unsigned int)(v7 - 2) > 2 && v7 != 6 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x450791u);
    LOBYTE(v8) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v8, 0);
    if ( NtfsStatusDebugFlags )
    {
      v11 = 4523922;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      return v10;
    }
    return v10;
  }
  if ( !NtfsEffectiveMode((__int64)a2) || v65 && _bittest16((const signed __int16 *)(v65 + 104), 9u) )
  {
    v17 = *(_DWORD *)(v6 + 16);
    v63 = v17;
    v18 = (__int128 *)*((_QWORD *)a2 + 3);
    v68 = v18;
    if ( v17 - 1 > 2 )
    {
      if ( !v17 )
      {
        *(_QWORD *)&v74 = 1LL;
        *((_QWORD *)&v74 + 1) = 16LL;
        v17 = 16;
        v63 = 16;
        v18 = &v74;
        v68 = &v74;
      }
      if ( *(_DWORD *)v18 )
      {
        if ( *(_DWORD *)v18 == 1 )
        {
          if ( v17 >= 0x10 )
          {
            v20 = *((unsigned int *)v18 + 2);
            if ( v20 == ((v20 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
              && (unsigned int)v20 >= 0x10
              && (unsigned int)v20 <= v17
              && (v21 = *((_DWORD *)v18 + 3), v21 <= (v17 - (unsigned int)v20) >> 2)
              && v21 <= 0xF )
            {
              if ( v21 )
              {
                v62 = 0;
                for ( i = 0; ; ++i )
                {
                  v64 = i;
                  if ( i >= v21 )
                    break;
                  v24 = *((_DWORD *)v18 + i + 4);
                  v61 = v24;
                  if ( !v24 || v24 > 15 )
                  {
                    LODWORD(v5) = -1073740627;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_134;
                    v19 = 4524046;
                    goto LABEL_133;
                  }
                  v4 |= 1 << v24;
                  v62 = v4;
                }
              }
              else
              {
                v4 = -2;
                v62 = -2;
              }
              v22 = *(_QWORD *)v60;
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v60 + 11496LL), 1u);
              v57 = 1;
              ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 10768), 1u);
              v55 = 1;
              if ( (*(_DWORD *)(v22 + 4) & 1) != 0 )
              {
                *((_QWORD *)a2 + 7) = 0LL;
                v72 = *(_QWORD *)(v22 + 10984);
                v25 = 1;
                if ( v72 )
                {
                  for ( j = 1; ; ++j )
                  {
                    v61 = j;
                    if ( j > 15 )
                      break;
                    if ( *(_QWORD *)(v22 + 8LL * j + 10984) )
                    {
                      v27 = v4;
                      if ( _bittest(&v27, j) )
                        v25 = 0;
                    }
                  }
                }
                if ( v25 )
                  goto LABEL_136;
                memset((void *)(v22 + 11600), 0, 0x90uLL);
                *(_WORD *)(v22 + 11604) = v4;
                *(_QWORD *)(v22 + 11608) = 16LL;
                *(_DWORD *)(v22 + 10976) |= 2u;
                v58 = 1;
                ExReleaseResourceLite((PERESOURCE)(v22 + 10768));
                v55 = 0;
                *(_QWORD *)&v69 = v18;
                DWORD2(v69) = v17;
                LODWORD(v5) = NtfsIterateMft(
                                (__int64)a1,
                                v22,
                                (_QWORD *)(v22 + 11608),
                                0,
                                (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsRepairStorageReserveWorker,
                                (__int64)&v69);
                if ( (_DWORD)v5 == -1073741807 )
                  LODWORD(v5) = 0;
                v59 = (unsigned int)v5;
                if ( (int)v5 < 0 )
                  goto LABEL_136;
                ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 10768), 1u);
                v55 = 1;
                v28 = *(_DWORD *)(v22 + 11600);
                if ( v28 < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v28 < 0xFFFFFFED
                    && v28 != -1073741802
                    && v28 != -1073741807
                    && (unsigned int)(v28 + 2147483643) > 1
                    && v28 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v28, 0x45089Au);
                  }
                  v22 = *(_QWORD *)v60;
                  LODWORD(v5) = *(_DWORD *)(*(_QWORD *)v60 + 11600LL);
                  v59 = (unsigned int)v5;
                  goto LABEL_136;
                }
                v29 = 1;
                for ( k = 1; ; ++k )
                {
                  v61 = k;
                  if ( k > 15 )
                    break;
                  if ( *(_QWORD *)(v22 + 8LL * k + 10984) )
                  {
                    v31 = v4;
                    if ( _bittest(&v31, k) )
                    {
                      if ( **(_DWORD **)(v22 + 8LL * k + 11112) != *(_QWORD *)(v22 + 8LL * k + 11616) )
                        v29 = 0;
                    }
                  }
                }
                if ( v29 )
                  goto LABEL_136;
                v32 = NtfsAddStructToRollbackList((__int64)a1, 1864, v22, 1);
                if ( (*((_DWORD *)v32 + 1) & 1) == 0 )
                {
                  v33 = *(_DWORD *)(v22 + 10980);
                  if ( v33 )
                  {
                    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v33, 0x7253744Eu);
                    *((_QWORD *)v32 + 5) = PoolWithTag;
                    memmove(PoolWithTag, *(const void **)(v22 + 10984), *(unsigned int *)(v22 + 10980));
                  }
                  *((_DWORD *)v32 + 8) = *(_DWORD *)(v22 + 10980);
                  *((_DWORD *)v32 + 1) |= 1u;
                  if ( (a1[1] & 0x20000) == 0 )
                  {
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 10768), 1u);
                    a1[1] |= 0x20000u;
                  }
                }
                a1[2] |= 1u;
                ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 10872), 1u);
                v56 = 1;
                for ( m = 1; ; ++m )
                {
                  v61 = m;
                  if ( m > 15 )
                    break;
                  if ( *(_QWORD *)(v22 + 8LL * m + 10984) )
                  {
                    v36 = v4;
                    if ( _bittest(&v36, m) )
                    {
                      v37 = *(_QWORD *)(v22 + 8LL * m + 11616);
                      v38 = v37;
                      if ( v37 <= 0 )
                        v38 = 0LL;
                      if ( v38 >= 0xFFFFFFFFLL )
                      {
                        LODWORD(v37) = -1;
                      }
                      else if ( v37 <= 0 )
                      {
                        LODWORD(v37) = 0;
                      }
                      **(_DWORD **)(v22 + 8LL * m + 11112) = v37;
                    }
                  }
                }
                v73 = *(_QWORD *)(v22 + 11368);
                v39 = v73;
                NtfsCalculateVcbStorageReserveFields((_QWORD *)v22);
                v70 = *(_QWORD *)(v22 + 11368) - v39;
                v40 = v70;
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v22 + 720));
                v41 = v40 + *(_QWORD *)(v22 + 328);
                *(_QWORD *)(v22 + 328) = v41;
                if ( v40 <= 0 )
                {
                  if ( v41 < *(_QWORD *)(v22 + 8392) )
                    *(_QWORD *)(v22 + 8392) = v41;
                  v48 = *(_QWORD *)(v22 + 304) - (v41 >> 8) - *(_QWORD *)(v22 + 6448) - v41;
                  if ( v48 <= 0 )
                    v48 = 0LL;
                  do
                  {
                    v49 = *(_QWORD *)(v22 + 8424);
                    v50 = v49;
                    if ( v48 < v49 )
                      v50 = _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 8424), v48, v49);
                  }
                  while ( v50 != v49 );
                  v51 = *(_QWORD *)v60;
                  do
                  {
                    v52 = *(_QWORD *)(v51 + 8432);
                    v53 = v52;
                    if ( v48 > v52 )
                      v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(v51 + 8432), v48, v52);
                  }
                  while ( v53 != v52 );
                }
                else
                {
                  if ( v41 > *(_QWORD *)(v22 + 8400) )
                    *(_QWORD *)(v22 + 8400) = v41;
                  v42 = *(_QWORD *)(v22 + 304) - (v41 >> 8) - *(_QWORD *)(v22 + 6448) - v41;
                  if ( v42 <= 0 )
                    v42 = 0LL;
                  do
                  {
                    v43 = *(_QWORD *)(v22 + 8424);
                    v44 = v43;
                    if ( v42 < v43 )
                      v44 = _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 8424), v42, v43);
                  }
                  while ( v44 != v43 );
                  v45 = *(_QWORD *)v60;
                  do
                  {
                    v46 = *(_QWORD *)(v45 + 8432);
                    v47 = v46;
                    if ( v42 > v46 )
                      v47 = _InterlockedCompareExchange64((volatile signed __int64 *)(v45 + 8432), v42, v46);
                  }
                  while ( v47 != v46 );
                }
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v22 + 720));
                LODWORD(v5) = v59;
LABEL_135:
                v22 = *(_QWORD *)v60;
LABEL_136:
                if ( v56 )
                  ExReleaseResourceLite((PERESOURCE)(v22 + 10872));
                if ( v57 )
                {
                  if ( v58 )
                  {
                    if ( !v55 )
                    {
                      ExAcquireResourceExclusiveLite((PERESOURCE)(v22 + 10768), 1u);
                      v55 = 1;
                    }
                    *(_DWORD *)(v22 + 10976) &= ~2u;
                  }
                  ExReleaseResourceLite((PERESOURCE)(v22 + 11496));
                }
                if ( v55 )
                  ExReleaseResourceLite((PERESOURCE)(v22 + 10768));
                NtfsTelemetryStorageReserveFsctl(a2, (unsigned int)v5);
                v10 = v59;
                if ( NtfsStatusDebugFlags
                  && v59 != 294
                  && v59
                  && v59 - 298 > 1
                  && v59 < 0xFFFFFFED
                  && v59 != -1073741608
                  && v59 != -1073741802
                  && v59 != -1073741807
                  && v59 + 2147483643 > 1
                  && v59 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal((__int64)a1, v59, 0x450911u);
                }
                LOBYTE(v54) = a2 != 0LL;
                NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v59, v54, (v59 & 0x80000000) == 0);
                return v10;
              }
              LODWORD(v5) = -1073741202;
              if ( NtfsStatusDebugFlags )
              {
                v19 = 4524076;
                goto LABEL_133;
              }
            }
            else
            {
              LODWORD(v5) = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                v19 = 4524022;
                goto LABEL_133;
              }
            }
          }
          else
          {
            LODWORD(v5) = -1073741789;
            if ( NtfsStatusDebugFlags )
            {
              v19 = 4524012;
              goto LABEL_133;
            }
          }
        }
        else
        {
          LODWORD(v5) = -1073741637;
          if ( NtfsStatusDebugFlags )
          {
            v19 = 4524002;
            goto LABEL_133;
          }
        }
      }
      else
      {
        LODWORD(v5) = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v19 = 4523996;
          goto LABEL_133;
        }
      }
    }
    else
    {
      LODWORD(v5) = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4523971;
LABEL_133:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v19);
      }
    }
LABEL_134:
    v59 = (unsigned int)v5;
    goto LABEL_135;
  }
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
  {
    if ( v65 )
      v14 = *(_WORD *)(v65 + 104);
    else
      LOBYTE(v14) = 0;
    if ( v65 )
      v5 = (unsigned __int16 *)(v65 + 16);
    v15 = *(_QWORD *)(*(_QWORD *)v60 + 248LL);
    v16 = *(_WORD *)(v15 + 6);
    if ( v16 > 0x40u || (v16 & 1) != 0 )
      v16 = 0;
    v71 = v15 + 32;
    McTemplateU0pdpwwpiwd_EtwWriteTransfer(
      *v5 >> 1,
      &srsup_c1950,
      (__int64)KeGetCurrentThread(),
      v9,
      v60[0],
      *(_WORD *)(*(_QWORD *)v60 + 7952LL) >> 1,
      *(_QWORD *)(*(_QWORD *)v60 + 7960LL),
      v16 >> 1,
      v15 + 32,
      v67,
      *(_QWORD *)(*(_QWORD *)(v66 + 176) + 8LL),
      *v5 >> 1,
      *((_QWORD *)v5 + 1),
      v14);
  }
  v10 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x4507AEu);
  LOBYTE(v13) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, v13, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 4523951;
    goto LABEL_7;
  }
  return v10;
}
