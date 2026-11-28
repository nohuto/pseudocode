/*
 * XREFs of NtfsRepairStorageReserve @ 0x1C0264688
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x1C0051A30 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C010A61C (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01800E0 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsIterateMft @ 0x1C01D1D62 (NtfsIterateMft.c)
 */

__int64 __fastcall NtfsRepairStorageReserve(_DWORD *a1, __int64 a2)
{
  __int64 v2; // r12
  unsigned __int16 v4; // r15
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // r9
  int v8; // r14d
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v12; // r9
  __int16 v13; // si
  unsigned __int16 *v14; // rdi
  __int64 v15; // r11
  unsigned __int16 v16; // dx
  unsigned int v17; // esi
  __int128 *v18; // r14
  unsigned int v19; // ebx
  unsigned int v20; // r8d
  __int64 v21; // rcx
  unsigned int v22; // edx
  __int64 v23; // rdi
  unsigned int i; // ecx
  int v25; // r8d
  char v26; // dl
  signed int j; // ecx
  int v28; // eax
  unsigned int *v29; // r12
  int v30; // ebx
  unsigned int v31; // edx
  char v32; // r8
  signed int k; // edx
  int v34; // eax
  PSLIST_ENTRY v35; // rbx
  int Next_high; // ecx
  unsigned int v37; // eax
  PVOID PoolWithTag; // rax
  signed int m; // ecx
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rsi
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
  char v60; // [rsp+70h] [rbp-C8h]
  char v61; // [rsp+72h] [rbp-C6h]
  char v62; // [rsp+73h] [rbp-C5h]
  char v63; // [rsp+74h] [rbp-C4h]
  unsigned int v64; // [rsp+78h] [rbp-C0h]
  int v65[2]; // [rsp+80h] [rbp-B8h] BYREF
  int v66; // [rsp+88h] [rbp-B0h]
  __int16 v67; // [rsp+8Ch] [rbp-ACh]
  int v68; // [rsp+90h] [rbp-A8h]
  unsigned int v69; // [rsp+94h] [rbp-A4h]
  __int64 v70; // [rsp+98h] [rbp-A0h]
  __int64 v71; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v73; // [rsp+B0h] [rbp-88h] BYREF
  __int128 *v74; // [rsp+B8h] [rbp-80h]
  __int128 v75; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v76; // [rsp+D0h] [rbp-68h]
  __int64 v77; // [rsp+D8h] [rbp-60h]
  __int64 v78; // [rsp+E0h] [rbp-58h]
  __int128 v79; // [rsp+E8h] [rbp-50h] BYREF
  int v80; // [rsp+F8h] [rbp-40h]

  v2 = a2;
  v70 = a2;
  v4 = 0;
  *(_QWORD *)v65 = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  v71 = 0LL;
  v79 = 0LL;
  v80 = 0;
  v62 = 0;
  v60 = 0;
  v61 = 0;
  v63 = 0;
  v64 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v75 = 0LL;
  v6 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v5 + 48), (__int64)v65, &v73, (__int64)&v72, (__int64)&v71, 1);
  v8 = v6;
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x450791u);
    LOBYTE(v7) = v2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4523922;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
    return v9;
  }
  if ( !NtfsEffectiveMode(v2) || v71 && _bittest16((const signed __int16 *)(v71 + 104), 9u) )
  {
    v17 = *(_DWORD *)(v5 + 16);
    v68 = v17;
    v18 = *(__int128 **)(v2 + 24);
    v74 = v18;
    if ( v17 - 1 > 2 )
    {
      if ( !v17 )
      {
        *(_QWORD *)&v79 = 1LL;
        *((_QWORD *)&v79 + 1) = 16LL;
        v17 = 16;
        v68 = 16;
        v18 = &v79;
        v74 = &v79;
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
                  v69 = i;
                  if ( i >= v22 )
                    break;
                  v25 = *((_DWORD *)v18 + i + 4);
                  v66 = v25;
                  if ( !v25 || v25 > 15 )
                  {
                    v19 = -1073740627;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_135;
                    v20 = 4524046;
                    goto LABEL_134;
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
                *(_QWORD *)(v2 + 56) = 0LL;
                v76 = *(_QWORD *)(v23 + 10728);
                v26 = 1;
                if ( v76 )
                {
                  for ( j = 1; ; ++j )
                  {
                    v66 = j;
                    if ( j > 15 )
                      break;
                    if ( *(_QWORD *)(v23 + 8LL * j + 10728) )
                    {
                      v28 = v4;
                      if ( _bittest(&v28, j) )
                        v26 = 0;
                    }
                  }
                }
                if ( v26 )
                  goto LABEL_137;
                v29 = (unsigned int *)(v23 + 11344);
                memset((void *)(v23 + 11344), 0, 0x90uLL);
                *(_WORD *)(v23 + 11348) = v4;
                *(_QWORD *)(v23 + 11352) = 16LL;
                *(_DWORD *)(v23 + 10720) |= 2u;
                v63 = 1;
                ExReleaseResourceLite((PERESOURCE)(v23 + 10512));
                v60 = 0;
                *(_QWORD *)&v75 = v18;
                DWORD2(v75) = v17;
                v30 = NtfsIterateMft(
                        (__int64)a1,
                        v23,
                        (_QWORD *)(v23 + 11352),
                        0,
                        (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsRepairStorageReserveWorker,
                        (__int64)&v75);
                if ( v30 == -1073741807 )
                  v30 = 0;
                v64 = v30;
                if ( v30 >= 0 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 10512), 1u);
                  v60 = 1;
                  v31 = *v29;
                  if ( (*v29 & 0x80000000) != 0 )
                  {
                    if ( NtfsStatusDebugFlags
                      && v31 < 0xFFFFFFED
                      && v31 != -1073741802
                      && v31 != -1073741807
                      && v31 + 2147483643 > 1
                      && v31 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v31, 0x45089Au);
                    }
                    v19 = *v29;
                    v2 = v70;
                    goto LABEL_135;
                  }
                  v32 = 1;
                  for ( k = 1; ; ++k )
                  {
                    v66 = k;
                    if ( k > 15 )
                      break;
                    if ( *(_QWORD *)(v23 + 8LL * k + 10728) )
                    {
                      v34 = v4;
                      if ( _bittest(&v34, k) )
                      {
                        if ( **(_DWORD **)(v23 + 8LL * k + 10856) != *(_QWORD *)(v23 + 8LL * k + 11360) )
                          v32 = 0;
                      }
                    }
                  }
                  if ( !v32 )
                  {
                    v35 = NtfsAddStructToRollbackList((__int64)a1, 1864, (_SLIST_ENTRY *)v23, 1);
                    Next_high = HIDWORD(v35->Next);
                    if ( (Next_high & 1) == 0 )
                    {
                      v37 = *(_DWORD *)(v23 + 10724);
                      if ( v37 )
                      {
                        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v37, 0x7253744Eu);
                        *((_QWORD *)&v35[2].Next + 1) = PoolWithTag;
                        memmove(PoolWithTag, *(const void **)(v23 + 10728), *(unsigned int *)(v23 + 10724));
                        Next_high = HIDWORD(v35->Next);
                        v37 = *(_DWORD *)(v23 + 10724);
                      }
                      LODWORD(v35[2].Next) = v37;
                      HIDWORD(v35->Next) = Next_high | 1;
                      if ( (a1[1] & 0x20000) == 0 )
                      {
                        ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 10512), 1u);
                        a1[1] |= 0x20000u;
                      }
                    }
                    a1[2] |= 1u;
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v23 + 10616), 1u);
                    v61 = 1;
                    for ( m = 1; ; ++m )
                    {
                      v66 = m;
                      if ( m > 15 )
                        break;
                      if ( *(_QWORD *)(v23 + 8LL * m + 10728) )
                      {
                        v40 = v4;
                        if ( _bittest(&v40, m) )
                        {
                          v41 = *(_QWORD *)(v23 + 8LL * m + 11360);
                          v42 = v41;
                          if ( v41 <= 0 )
                            v42 = 0LL;
                          if ( v42 >= 0xFFFFFFFFLL )
                          {
                            LODWORD(v41) = -1;
                          }
                          else if ( v41 <= 0 )
                          {
                            LODWORD(v41) = 0;
                          }
                          **(_DWORD **)(v23 + 8LL * m + 10856) = v41;
                        }
                      }
                    }
                    v77 = *(_QWORD *)(v23 + 11112);
                    v43 = v77;
                    NtfsCalculateVcbStorageReserveFields((_QWORD *)v23);
                    v78 = *(_QWORD *)(v23 + 11112) - v43;
                    v44 = v78;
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
                      v46 = *(_QWORD *)(v23 + 304) - *(_QWORD *)(v23 + 6432) - (v45 >> 8) - v45;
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
                    v2 = v70;
                    goto LABEL_136;
                  }
                }
                v2 = v70;
                goto LABEL_137;
              }
              v19 = -1073741202;
              if ( NtfsStatusDebugFlags )
              {
                v20 = 4524076;
                goto LABEL_134;
              }
            }
            else
            {
              v19 = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                v20 = 4524022;
                goto LABEL_134;
              }
            }
          }
          else
          {
            v19 = -1073741789;
            if ( NtfsStatusDebugFlags )
            {
              v20 = 4524012;
              goto LABEL_134;
            }
          }
        }
        else
        {
          v19 = -1073741637;
          if ( NtfsStatusDebugFlags )
          {
            v20 = 4524002;
            goto LABEL_134;
          }
        }
      }
      else
      {
        v19 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 4523996;
          goto LABEL_134;
        }
      }
    }
    else
    {
      v19 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v20 = 4523971;
LABEL_134:
        NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
      }
    }
LABEL_135:
    v64 = v19;
LABEL_136:
    v23 = *(_QWORD *)v65;
LABEL_137:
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
        *(_DWORD *)(v23 + 10720) &= ~2u;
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
      NtfsStatusTraceAndDebugInternal((__int64)a1, v64, 0x450911u);
    }
    LOBYTE(v59) = v2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, v64, v59, (v64 & 0x80000000) == 0);
    return v9;
  }
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
  {
    if ( v71 )
      v13 = *(_WORD *)(v71 + 104);
    else
      LOBYTE(v13) = 0;
    v14 = (unsigned __int16 *)(v71 + 16);
    if ( !v71 )
      v14 = 0LL;
    v15 = *(_QWORD *)(*(_QWORD *)v65 + 248LL);
    v16 = *(_WORD *)(v15 + 6);
    if ( v16 > 0x40u || (v16 & 1) != 0 )
      v16 = 0;
    McTemplateU0pdpwwpiwd_EtwWriteTransfer(
      *v14 >> 1,
      &srsup_c1950,
      (__int64)KeGetCurrentThread(),
      v8,
      v65[0],
      *(_WORD *)(*(_QWORD *)v65 + 7936LL) >> 1,
      *(_QWORD *)(*(_QWORD *)v65 + 7944LL),
      v16 >> 1,
      v15 + 32,
      v73,
      *(_QWORD *)(*(_QWORD *)(v72 + 176) + 8LL),
      *v14 >> 1,
      *((_QWORD *)v14 + 1),
      v13);
  }
  v9 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x4507AEu);
  LOBYTE(v12) = v2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741790, v12, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 4523951;
    goto LABEL_7;
  }
  return v9;
}
