/*
 * XREFs of NtfsRepairStorageReserve
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsCalculateVcbStorageReserveFields
 *     NtfsDecodeFileObject
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIterateMft
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryStorageReserveFsctl
 */

__int64 __fastcall NtfsRepairStorageReserve(__int64 a1, _IRP *a2)
{
  unsigned __int16 v4; // r12
  unsigned __int16 *v5; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  int v7; // eax
  int v8; // esi
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int16 v12; // di
  __int64 v13; // rax
  unsigned __int16 v14; // r9
  unsigned int Options; // esi
  _IRP *MasterIrp; // r14
  unsigned int v17; // r8d
  __int64 MdlAddress_low; // rcx
  unsigned int MdlAddress_high; // edx
  __int64 v20; // rdi
  unsigned int i; // ecx
  int v22; // r8d
  char v23; // dl
  signed int j; // ecx
  int v25; // eax
  signed int v26; // edx
  char v27; // r8
  signed int k; // edx
  int v29; // eax
  _WORD *v30; // rbx
  unsigned int v31; // eax
  PVOID PoolWithTag; // rax
  signed int m; // ecx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rsi
  __int64 v39; // rcx
  signed __int64 v40; // rdx
  signed __int64 v41; // rcx
  signed __int64 v42; // rax
  __int64 v43; // r8
  signed __int64 v44; // rcx
  signed __int64 v45; // rax
  signed __int64 v46; // rdx
  signed __int64 v47; // rcx
  signed __int64 v48; // rax
  __int64 v49; // r9
  signed __int64 v50; // r8
  signed __int64 v51; // rax
  char v52; // [rsp+70h] [rbp-C8h]
  char v53; // [rsp+72h] [rbp-C6h]
  char v54; // [rsp+73h] [rbp-C5h]
  char v55; // [rsp+74h] [rbp-C4h]
  unsigned int v56; // [rsp+78h] [rbp-C0h]
  int v57[2]; // [rsp+80h] [rbp-B8h] BYREF
  int v58; // [rsp+88h] [rbp-B0h]
  __int16 v59; // [rsp+8Ch] [rbp-ACh]
  int v60; // [rsp+90h] [rbp-A8h]
  unsigned int v61; // [rsp+94h] [rbp-A4h]
  __int64 v62; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-90h] BYREF
  _IRP *v65; // [rsp+B0h] [rbp-88h]
  __int128 v66; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v67; // [rsp+C8h] [rbp-70h]
  __int64 v68; // [rsp+D0h] [rbp-68h]
  __int64 v69; // [rsp+D8h] [rbp-60h]
  __int64 v70; // [rsp+E0h] [rbp-58h]
  __int128 v71; // [rsp+E8h] [rbp-50h] BYREF
  int v72; // [rsp+F8h] [rbp-40h]

  v4 = 0;
  *(_QWORD *)v57 = 0LL;
  v64 = 0LL;
  v63 = 0LL;
  v62 = 0LL;
  v71 = 0LL;
  v72 = 0;
  v54 = 0;
  v52 = 0;
  v53 = 0;
  v55 = 0;
  v5 = 0LL;
  v56 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v66 = 0LL;
  v7 = NtfsDecodeFileObject(
         a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)v57,
         &v64,
         (__int64)&v63,
         (__int64)&v62,
         1);
  v8 = v7;
  if ( (unsigned int)(v7 - 2) > 2 && v7 != 6 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x450791u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4523922;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
    return v9;
  }
  if ( !NtfsEffectiveMode((__int64)a2) || v62 && _bittest16((const signed __int16 *)(v62 + 104), 9u) )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    v60 = Options;
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    v65 = MasterIrp;
    if ( Options - 1 > 2 )
    {
      if ( !Options )
      {
        *(_QWORD *)&v71 = 1LL;
        *((_QWORD *)&v71 + 1) = 16LL;
        Options = 16;
        v60 = 16;
        MasterIrp = (_IRP *)&v71;
        v65 = (_IRP *)&v71;
      }
      if ( *(_DWORD *)&MasterIrp->Type )
      {
        if ( *(_DWORD *)&MasterIrp->Type == 1 )
        {
          if ( Options >= 0x10 )
          {
            MdlAddress_low = LODWORD(MasterIrp->MdlAddress);
            if ( MdlAddress_low == ((MdlAddress_low + 3) & 0xFFFFFFFFFFFFFFFCuLL)
              && (unsigned int)MdlAddress_low >= 0x10
              && (unsigned int)MdlAddress_low <= Options
              && (MdlAddress_high = HIDWORD(MasterIrp->MdlAddress),
                  MdlAddress_high <= (Options - (unsigned int)MdlAddress_low) >> 2)
              && MdlAddress_high <= 0xF )
            {
              if ( MdlAddress_high )
              {
                v59 = 0;
                for ( i = 0; ; ++i )
                {
                  v61 = i;
                  if ( i >= MdlAddress_high )
                  {
                    break;
                  }
                  v22 = *(&MasterIrp->Flags + i);
                  v58 = v22;
                  if ( !v22 || v22 > 15 )
                  {
                    LODWORD(v5) = -1073740627;
                    if ( !NtfsStatusDebugFlags )
                    {
                      goto LABEL_134;
                    }
                    v17 = 4524046;
                    goto LABEL_133;
                  }
                  v4 |= 1 << v22;
                  v59 = v4;
                }
              }
              else
              {
                v4 = -2;
                v59 = -2;
              }
              v20 = *(_QWORD *)v57;
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v57 + 11496LL), 1u);
              v54 = 1;
              ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10768), 1u);
              v52 = 1;
              if ( (*(_DWORD *)(v20 + 4) & 1) != 0 )
              {
                a2->IoStatus.Information = 0LL;
                v69 = *(_QWORD *)(v20 + 10984);
                v23 = 1;
                if ( v69 )
                {
                  for ( j = 1; ; ++j )
                  {
                    v58 = j;
                    if ( j > 15 )
                    {
                      break;
                    }
                    if ( *(_QWORD *)(v20 + 8LL * j + 10984) )
                    {
                      v25 = v4;
                      if ( _bittest(&v25, j) )
                      {
                        v23 = 0;
                      }
                    }
                  }
                }
                if ( v23 )
                {
                  goto LABEL_136;
                }
                memset((void *)(v20 + 11600), 0, 0x90uLL);
                *(_WORD *)(v20 + 11604) = v4;
                *(_QWORD *)(v20 + 11608) = 16LL;
                *(_DWORD *)(v20 + 10976) |= 2u;
                v55 = 1;
                ExReleaseResourceLite((PERESOURCE)(v20 + 10768));
                v52 = 0;
                *(_QWORD *)&v66 = MasterIrp;
                DWORD2(v66) = Options;
                LODWORD(v5) = NtfsIterateMft(
                                a1,
                                v20,
                                (_QWORD *)(v20 + 11608),
                                0,
                                (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsRepairStorageReserveWorker,
                                (__int64)&v66);
                if ( (_DWORD)v5 == -1073741807 )
                {
                  LODWORD(v5) = 0;
                }
                v56 = (unsigned int)v5;
                if ( (int)v5 < 0 )
                {
                  goto LABEL_136;
                }
                ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10768), 1u);
                v52 = 1;
                v26 = *(_DWORD *)(v20 + 11600);
                if ( v26 < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v26 < 0xFFFFFFED
                    && v26 != -1073741802
                    && v26 != -1073741807
                    && (unsigned int)(v26 + 2147483643) > 1
                    && v26 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v26, 0x45089Au);
                  }
                  v20 = *(_QWORD *)v57;
                  LODWORD(v5) = *(_DWORD *)(*(_QWORD *)v57 + 11600LL);
                  v56 = (unsigned int)v5;
                  goto LABEL_136;
                }
                v27 = 1;
                for ( k = 1; ; ++k )
                {
                  v58 = k;
                  if ( k > 15 )
                  {
                    break;
                  }
                  if ( *(_QWORD *)(v20 + 8LL * k + 10984) )
                  {
                    v29 = v4;
                    if ( _bittest(&v29, k) )
                    {
                      if ( **(_DWORD **)(v20 + 8LL * k + 11112) != *(_QWORD *)(v20 + 8LL * k + 11616) )
                      {
                        v27 = 0;
                      }
                    }
                  }
                }
                if ( v27 )
                {
                  goto LABEL_136;
                }
                v30 = NtfsAddStructToRollbackList(a1, 1864, v20, 1);
                if ( (*((_DWORD *)v30 + 1) & 1) == 0 )
                {
                  v31 = *(_DWORD *)(v20 + 10980);
                  if ( v31 )
                  {
                    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v31, 'rStN');
                    *((_QWORD *)v30 + 5) = PoolWithTag;
                    memmove(PoolWithTag, *(const void **)(v20 + 10984), *(unsigned int *)(v20 + 10980));
                  }
                  *((_DWORD *)v30 + 8) = *(_DWORD *)(v20 + 10980);
                  *((_DWORD *)v30 + 1) |= 1u;
                  if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                  {
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10768), 1u);
                    *(_DWORD *)(a1 + 4) |= 0x20000u;
                  }
                }
                *(_DWORD *)(a1 + 8) |= 1u;
                ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10872), 1u);
                v53 = 1;
                for ( m = 1; ; ++m )
                {
                  v58 = m;
                  if ( m > 15 )
                  {
                    break;
                  }
                  if ( *(_QWORD *)(v20 + 8LL * m + 10984) )
                  {
                    v34 = v4;
                    if ( _bittest(&v34, m) )
                    {
                      v35 = *(_QWORD *)(v20 + 8LL * m + 11616);
                      v36 = v35;
                      if ( v35 <= 0 )
                      {
                        v36 = 0LL;
                      }
                      if ( v36 >= 0xFFFFFFFFLL )
                      {
                        LODWORD(v35) = -1;
                      }
                      else if ( v35 <= 0 )
                      {
                        LODWORD(v35) = 0;
                      }
                      **(_DWORD **)(v20 + 8LL * m + 11112) = v35;
                    }
                  }
                }
                v70 = *(_QWORD *)(v20 + 11368);
                v37 = v70;
                NtfsCalculateVcbStorageReserveFields((_QWORD *)v20);
                v67 = *(_QWORD *)(v20 + 11368) - v37;
                v38 = v67;
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v20 + 720));
                v39 = v38 + *(_QWORD *)(v20 + 328);
                *(_QWORD *)(v20 + 328) = v39;
                if ( v38 <= 0 )
                {
                  if ( v39 < *(_QWORD *)(v20 + 8392) )
                  {
                    *(_QWORD *)(v20 + 8392) = v39;
                  }
                  v46 = *(_QWORD *)(v20 + 304) - (v39 >> 8) - *(_QWORD *)(v20 + 6448) - v39;
                  if ( v46 <= 0 )
                  {
                    v46 = 0LL;
                  }
                  do
                  {
                    v47 = *(_QWORD *)(v20 + 8424);
                    v48 = v47;
                    if ( v46 < v47 )
                    {
                      v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 8424), v46, v47);
                    }
                  }
                  while ( v48 != v47 );
                  v49 = *(_QWORD *)v57;
                  do
                  {
                    v50 = *(_QWORD *)(v49 + 8432);
                    v51 = v50;
                    if ( v46 > v50 )
                    {
                      v51 = _InterlockedCompareExchange64((volatile signed __int64 *)(v49 + 8432), v46, v50);
                    }
                  }
                  while ( v51 != v50 );
                }
                else
                {
                  if ( v39 > *(_QWORD *)(v20 + 8400) )
                  {
                    *(_QWORD *)(v20 + 8400) = v39;
                  }
                  v40 = *(_QWORD *)(v20 + 304) - (v39 >> 8) - *(_QWORD *)(v20 + 6448) - v39;
                  if ( v40 <= 0 )
                  {
                    v40 = 0LL;
                  }
                  do
                  {
                    v41 = *(_QWORD *)(v20 + 8424);
                    v42 = v41;
                    if ( v40 < v41 )
                    {
                      v42 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 8424), v40, v41);
                    }
                  }
                  while ( v42 != v41 );
                  v43 = *(_QWORD *)v57;
                  do
                  {
                    v44 = *(_QWORD *)(v43 + 8432);
                    v45 = v44;
                    if ( v40 > v44 )
                    {
                      v45 = _InterlockedCompareExchange64((volatile signed __int64 *)(v43 + 8432), v40, v44);
                    }
                  }
                  while ( v45 != v44 );
                }
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v20 + 720));
                LODWORD(v5) = v56;
LABEL_135:
                v20 = *(_QWORD *)v57;
LABEL_136:
                if ( v53 )
                {
                  ExReleaseResourceLite((PERESOURCE)(v20 + 10872));
                }
                if ( v54 )
                {
                  if ( v55 )
                  {
                    if ( !v52 )
                    {
                      ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10768), 1u);
                      v52 = 1;
                    }
                    *(_DWORD *)(v20 + 10976) &= ~2u;
                  }
                  ExReleaseResourceLite((PERESOURCE)(v20 + 11496));
                }
                if ( v52 )
                {
                  ExReleaseResourceLite((PERESOURCE)(v20 + 10768));
                }
                NtfsTelemetryStorageReserveFsctl((__int64)a2, (unsigned int)v5);
                v9 = v56;
                if ( NtfsStatusDebugFlags
                  && v56 != 294
                  && v56
                  && v56 - 298 > 1
                  && v56 < 0xFFFFFFED
                  && v56 != -1073741608
                  && v56 != -1073741802
                  && v56 != -1073741807
                  && v56 + 2147483643 > 1
                  && v56 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v56, 0x450911u);
                }
                NtfsExtendedCompleteRequestInternal(a1, a2, v56, a2 != 0LL, (v56 & 0x80000000) == 0);
                return v9;
              }
              LODWORD(v5) = -1073741202;
              if ( NtfsStatusDebugFlags )
              {
                v17 = 4524076;
                goto LABEL_133;
              }
            }
            else
            {
              LODWORD(v5) = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                v17 = 4524022;
                goto LABEL_133;
              }
            }
          }
          else
          {
            LODWORD(v5) = -1073741789;
            if ( NtfsStatusDebugFlags )
            {
              v17 = 4524012;
              goto LABEL_133;
            }
          }
        }
        else
        {
          LODWORD(v5) = -1073741637;
          if ( NtfsStatusDebugFlags )
          {
            v17 = 4524002;
            goto LABEL_133;
          }
        }
      }
      else
      {
        LODWORD(v5) = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v17 = 4523996;
          goto LABEL_133;
        }
      }
    }
    else
    {
      LODWORD(v5) = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 4523971;
LABEL_133:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v17);
      }
    }
LABEL_134:
    v56 = (unsigned int)v5;
    goto LABEL_135;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
  {
    if ( v62 )
    {
      v12 = *(_WORD *)(v62 + 104);
    }
    else
    {
      LOBYTE(v12) = 0;
    }
    if ( v62 )
    {
      v5 = (unsigned __int16 *)(v62 + 16);
    }
    v13 = *(_QWORD *)(*(_QWORD *)v57 + 248LL);
    v14 = *(_WORD *)(v13 + 6);
    if ( v14 > 0x40u || (v14 & 1) != 0 )
    {
      v14 = 0;
    }
    v68 = v13 + 32;
    McTemplateU0pdpwwpiwd_EtwWriteTransfer(
      *v5 >> 1,
      &srsup_c1950,
      (__int64)KeGetCurrentThread(),
      v8,
      v57[0],
      *(_WORD *)(*(_QWORD *)v57 + 7952LL) >> 1,
      *(_QWORD *)(*(_QWORD *)v57 + 7960LL),
      v14 >> 1,
      v13 + 32,
      v64,
      *(_QWORD *)(*(_QWORD *)(v63 + 176) + 8LL),
      *v5 >> 1,
      *((_QWORD *)v5 + 1),
      v12);
  }
  v9 = -1073741790;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x4507AEu);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 4523951;
    goto LABEL_7;
  }
  return v9;
}
