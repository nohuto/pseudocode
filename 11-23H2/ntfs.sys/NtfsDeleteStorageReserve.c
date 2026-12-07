/*
 * XREFs of NtfsDeleteStorageReserve
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsCalculateVcbStorageReserveFields
 *     NtfsCalculateVcbStorageReserveTotalReserved
 *     NtfsDecodeFileObject
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIterateMft
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryStorageReserveFsctl
 */

__int64 __fastcall NtfsDeleteStorageReserve(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r13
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
  unsigned int Options; // edi
  _IRP *MasterIrp; // r15
  unsigned int v17; // r8d
  __int64 MdlAddress_low; // rcx
  unsigned int MdlAddress_high; // edx
  __int64 v20; // rsi
  unsigned int i; // ecx
  int v22; // r8d
  __int64 v23; // rax
  char v24; // r8
  int v25; // edx
  signed int j; // ecx
  int v27; // eax
  unsigned int v28; // edi
  signed int v29; // edx
  unsigned int v30; // edi
  unsigned int v31; // ebx
  char *PoolWithTag; // r15
  char *v33; // r8
  char *v34; // r9
  signed int v35; // edx
  __int64 v36; // rcx
  int v37; // eax
  _WORD *v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rbx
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
  char v54; // [rsp+70h] [rbp-F8h]
  char v55; // [rsp+71h] [rbp-F7h]
  char v56; // [rsp+72h] [rbp-F6h]
  char v57; // [rsp+73h] [rbp-F5h]
  unsigned int v58; // [rsp+74h] [rbp-F4h]
  int v59[2]; // [rsp+78h] [rbp-F0h] BYREF
  char v60; // [rsp+80h] [rbp-E8h]
  __int16 v61; // [rsp+84h] [rbp-E4h]
  _IRP *v62; // [rsp+88h] [rbp-E0h]
  int v63; // [rsp+90h] [rbp-D8h]
  int v64; // [rsp+94h] [rbp-D4h]
  unsigned int v65; // [rsp+98h] [rbp-D0h]
  int v66; // [rsp+9Ch] [rbp-CCh]
  unsigned int v67; // [rsp+A0h] [rbp-C8h]
  __int64 v68; // [rsp+A8h] [rbp-C0h]
  __int64 v69; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v70; // [rsp+B8h] [rbp-B0h] BYREF
  __int64 v71; // [rsp+C0h] [rbp-A8h] BYREF
  int v72; // [rsp+C8h] [rbp-A0h]
  unsigned int v73; // [rsp+CCh] [rbp-9Ch]
  _IRP *v74; // [rsp+D0h] [rbp-98h]
  char *v75; // [rsp+D8h] [rbp-90h]
  char *v76; // [rsp+E0h] [rbp-88h]
  char *v77; // [rsp+E8h] [rbp-80h]
  __int64 v78[5]; // [rsp+F0h] [rbp-78h] BYREF
  __int128 v79; // [rsp+118h] [rbp-50h] BYREF
  int v80; // [rsp+128h] [rbp-40h]

  v2 = a2;
  v62 = a2;
  v4 = 0;
  *(_QWORD *)v59 = 0LL;
  v71 = 0LL;
  v70 = 0LL;
  v69 = 0LL;
  v79 = 0LL;
  v80 = 0;
  v56 = 0;
  v54 = 0;
  v55 = 0;
  v57 = 0;
  v5 = 0LL;
  v58 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)v78 = 0LL;
  v63 = 0;
  v7 = NtfsDecodeFileObject(
         a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)v59,
         &v71,
         (__int64)&v70,
         (__int64)&v69,
         1);
  v8 = v7;
  if ( (unsigned int)(v7 - 2) > 2 && v7 != 6 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x45055Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 4523358;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
    return v9;
  }
  if ( !NtfsEffectiveMode((__int64)v2) || v69 && _bittest16((const signed __int16 *)(v69 + 104), 9u) )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    v66 = Options;
    MasterIrp = v2->AssociatedIrp.MasterIrp;
    v74 = MasterIrp;
    if ( Options - 1 <= 2 )
    {
      LODWORD(v5) = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x45058Fu);
      }
      goto LABEL_124;
    }
    if ( !Options )
    {
      *(_QWORD *)&v79 = 1LL;
      *((_QWORD *)&v79 + 1) = 16LL;
      Options = 16;
      v66 = 16;
      MasterIrp = (_IRP *)&v79;
      v74 = (_IRP *)&v79;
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
            && (unsigned int)MdlAddress_low <= Options )
          {
            MdlAddress_high = HIDWORD(MasterIrp->MdlAddress);
            if ( MdlAddress_high <= (Options - (unsigned int)MdlAddress_low) >> 2 && MdlAddress_high <= 0xF )
            {
              if ( MdlAddress_high )
              {
                v61 = 0;
                for ( i = 0; ; ++i )
                {
                  v67 = i;
                  if ( i >= MdlAddress_high )
                  {
                    break;
                  }
                  v22 = *(&MasterIrp->Flags + i);
                  v64 = v22;
                  if ( !v22 || v22 > 15 )
                  {
                    LODWORD(v5) = -1073740627;
                    if ( !NtfsStatusDebugFlags )
                    {
                      goto LABEL_123;
                    }
                    v17 = 4523482;
                    goto LABEL_122;
                  }
                  v4 |= 1 << v22;
                  v61 = v4;
                }
              }
              else
              {
                v4 = -2;
                v61 = -2;
              }
              v20 = *(_QWORD *)v59;
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v59 + 11496LL), 1u);
              v56 = 1;
              ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10768), 1u);
              v54 = 1;
              if ( (*(_DWORD *)(v20 + 4) & 1) != 0 )
              {
                v62->IoStatus.Information = 0LL;
                v23 = *(_QWORD *)(v20 + 10984);
                v24 = 1;
                v60 = 1;
                if ( v23 )
                {
                  v25 = *(unsigned __int8 *)(v23 + 7);
                  v63 = v25;
                  for ( j = 1; ; ++j )
                  {
                    v64 = j;
                    if ( j > 15 )
                    {
                      break;
                    }
                    if ( *(_QWORD *)(v20 + 8LL * j + 10984) )
                    {
                      v27 = v4;
                      if ( _bittest(&v27, j) )
                      {
                        v63 = --v25;
                        v24 = 0;
                        v60 = 0;
                      }
                    }
                  }
                }
                if ( v24 )
                {
                  goto LABEL_119;
                }
                *(_OWORD *)(v20 + 11600) = 0LL;
                *(_WORD *)(v20 + 11604) = v4;
                *(_QWORD *)(v20 + 11608) = 16LL;
                *(_DWORD *)(v20 + 10976) |= 1u;
                v57 = 1;
                ExReleaseResourceLite((PERESOURCE)(v20 + 10768));
                v54 = 0;
                v78[0] = (__int64)MasterIrp;
                LODWORD(v78[1]) = Options;
                LODWORD(v5) = NtfsIterateMft(
                                a1,
                                v20,
                                (_QWORD *)(v20 + 11608),
                                0,
                                (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsDeleteStorageReserveWorker,
                                (__int64)v78);
                v28 = 0;
                if ( (_DWORD)v5 == -1073741807 )
                {
                  LODWORD(v5) = 0;
                }
                v58 = (unsigned int)v5;
                if ( (int)v5 < 0 )
                {
LABEL_119:
                  v2 = v62;
LABEL_126:
                  if ( v55 )
                  {
                    ExReleaseResourceLite((PERESOURCE)(v20 + 10872));
                  }
                  if ( v56 )
                  {
                    if ( v57 )
                    {
                      if ( !v54 )
                      {
                        ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10768), 1u);
                        v54 = 1;
                      }
                      *(_DWORD *)(v20 + 10976) &= ~1u;
                    }
                    ExReleaseResourceLite((PERESOURCE)(v20 + 11496));
                  }
                  if ( v54 )
                  {
                    ExReleaseResourceLite((PERESOURCE)(v20 + 10768));
                  }
                  NtfsTelemetryStorageReserveFsctl((__int64)v2, (unsigned int)v5);
                  v9 = v58;
                  if ( NtfsStatusDebugFlags
                    && v58 != 294
                    && v58
                    && v58 - 298 > 1
                    && v58 < 0xFFFFFFED
                    && v58 != -1073741608
                    && v58 != -1073741802
                    && v58 != -1073741807
                    && v58 + 2147483643 > 1
                    && v58 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v58, 0x4506E5u);
                  }
                  NtfsExtendedCompleteRequestInternal(a1, v2, v58, v2 != 0LL, (v58 & 0x80000000) == 0);
                  return v9;
                }
                ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10768), 1u);
                v54 = 1;
                v68 = *(_QWORD *)(v20 + 10984);
                v78[4] = v68;
                v29 = *(_DWORD *)(v20 + 11600);
                if ( v29 < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v29 < 0xFFFFFFED
                    && v29 != -1073741802
                    && v29 != -1073741807
                    && (unsigned int)(v29 + 2147483643) > 1
                    && v29 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v29, 0x45066Du);
                  }
                  v20 = *(_QWORD *)v59;
                  LODWORD(v5) = *(_DWORD *)(*(_QWORD *)v59 + 11600LL);
                  v58 = (unsigned int)v5;
                  v2 = v62;
                  goto LABEL_126;
                }
                if ( v63 )
                {
                  v72 = 16;
                  v30 = (12 * v63 + 23) & 0xFFFFFFF8;
                  v73 = v30;
                  v65 = v30 + 4 * v63;
                  v31 = v65;
                  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v65, 'rStN');
                  v77 = PoolWithTag;
                  memset(PoolWithTag, 0, v31);
                  *((_WORD *)PoolWithTag + 2) = v30;
                  PoolWithTag[6] = 1;
                  PoolWithTag[7] = v63;
                  *((_DWORD *)PoolWithTag + 2) = 786448;
                  *((_WORD *)PoolWithTag + 6) = 4;
                  *((_WORD *)PoolWithTag + 7) = *(_WORD *)(v68 + 14);
                  v33 = PoolWithTag + 16;
                  v75 = PoolWithTag + 16;
                  v34 = &PoolWithTag[(unsigned __int16)v30];
                  v76 = v34;
                  v35 = 1;
                  v64 = 1;
                  while ( v35 <= 15 )
                  {
                    v36 = *(_QWORD *)(v20 + 8LL * v35 + 10984);
                    if ( v36 )
                    {
                      v37 = v4;
                      if ( !_bittest(&v37, v35) )
                      {
                        *(_QWORD *)v33 = *(_QWORD *)v36;
                        *((_DWORD *)v33 + 2) = *(_DWORD *)(v36 + 8);
                        *(_DWORD *)v34 = **(_DWORD **)(v20 + 8LL * v35 + 11112);
                        v33 += *((unsigned __int16 *)PoolWithTag + 5);
                        v75 = v33;
                        v34 += *((unsigned __int16 *)PoolWithTag + 6);
                        v76 = v34;
                      }
                    }
                    v64 = ++v35;
                  }
                  v28 = v65;
                }
                else
                {
                  v65 = 0;
                  PoolWithTag = 0LL;
                  v77 = 0LL;
                }
                v38 = NtfsAddStructToRollbackList(a1, 1864, v20, 1);
                if ( (*((_DWORD *)v38 + 1) & 1) == 0 )
                {
                  *((_QWORD *)v38 + 5) = *(_QWORD *)(v20 + 10984);
                  *(_QWORD *)(v20 + 10984) = 0LL;
                  *((_DWORD *)v38 + 8) = *(_DWORD *)(v20 + 10980);
                  *((_DWORD *)v38 + 1) |= 1u;
                  if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                  {
                    ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10768), 1u);
                    *(_DWORD *)(a1 + 4) |= 0x20000u;
                  }
                }
                *(_DWORD *)(a1 + 8) |= 1u;
                ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10872), 1u);
                v55 = 1;
                if ( PoolWithTag )
                {
                  v39 = NtfsCalculateVcbStorageReserveTotalReserved(v20, (__int64)PoolWithTag);
                  v68 = v39;
                }
                else
                {
                  v39 = 0LL;
                  v68 = 0LL;
                }
                v40 = v39 - *(_QWORD *)(v20 + 11368);
                v78[2] = v40;
                *(_DWORD *)(v20 + 10980) = v28;
                *(_QWORD *)(v20 + 10984) = PoolWithTag;
                NtfsCalculateVcbStorageReserveFields((_QWORD *)v20);
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v20 + 720));
                v41 = v40 + *(_QWORD *)(v20 + 328);
                *(_QWORD *)(v20 + 328) = v41;
                if ( v40 <= 0 )
                {
                  if ( v41 < *(_QWORD *)(v20 + 8392) )
                  {
                    *(_QWORD *)(v20 + 8392) = v41;
                  }
                  v48 = *(_QWORD *)(v20 + 304) - (v41 >> 8) - *(_QWORD *)(v20 + 6448) - v41;
                  if ( v48 <= 0 )
                  {
                    v48 = 0LL;
                  }
                  do
                  {
                    v49 = *(_QWORD *)(v20 + 8424);
                    v50 = v49;
                    if ( v48 < v49 )
                    {
                      v50 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 8424), v48, v49);
                    }
                  }
                  while ( v50 != v49 );
                  v51 = *(_QWORD *)v59;
                  do
                  {
                    v52 = *(_QWORD *)(v51 + 8432);
                    v53 = v52;
                    if ( v48 > v52 )
                    {
                      v53 = _InterlockedCompareExchange64((volatile signed __int64 *)(v51 + 8432), v48, v52);
                    }
                  }
                  while ( v53 != v52 );
                }
                else
                {
                  if ( v41 > *(_QWORD *)(v20 + 8400) )
                  {
                    *(_QWORD *)(v20 + 8400) = v41;
                  }
                  v42 = *(_QWORD *)(v20 + 304) - (v41 >> 8) - *(_QWORD *)(v20 + 6448) - v41;
                  if ( v42 <= 0 )
                  {
                    v42 = 0LL;
                  }
                  do
                  {
                    v43 = *(_QWORD *)(v20 + 8424);
                    v44 = v43;
                    if ( v42 < v43 )
                    {
                      v44 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 8424), v42, v43);
                    }
                  }
                  while ( v44 != v43 );
                  v45 = *(_QWORD *)v59;
                  do
                  {
                    v46 = *(_QWORD *)(v45 + 8432);
                    v47 = v46;
                    if ( v42 > v46 )
                    {
                      v47 = _InterlockedCompareExchange64((volatile signed __int64 *)(v45 + 8432), v42, v46);
                    }
                  }
                  while ( v47 != v46 );
                }
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v20 + 720));
                LODWORD(v5) = v58;
                v2 = v62;
LABEL_125:
                v20 = *(_QWORD *)v59;
                goto LABEL_126;
              }
              LODWORD(v5) = -1073741202;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_123;
              }
              v17 = 4523512;
              goto LABEL_122;
            }
          }
          LODWORD(v5) = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v17 = 4523458;
            goto LABEL_122;
          }
        }
        else
        {
          LODWORD(v5) = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v17 = 4523448;
            goto LABEL_122;
          }
        }
      }
      else
      {
        LODWORD(v5) = -1073741637;
        if ( NtfsStatusDebugFlags )
        {
          v17 = 4523438;
          goto LABEL_122;
        }
      }
    }
    else
    {
      LODWORD(v5) = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v17 = 4523432;
LABEL_122:
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v17);
      }
    }
LABEL_123:
    v2 = v62;
LABEL_124:
    v58 = (unsigned int)v5;
    goto LABEL_125;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
  {
    if ( v69 )
    {
      v12 = *(_WORD *)(v69 + 104);
    }
    else
    {
      LOBYTE(v12) = 0;
    }
    if ( v69 )
    {
      v5 = (unsigned __int16 *)(v69 + 16);
    }
    v13 = *(_QWORD *)(*(_QWORD *)v59 + 248LL);
    v14 = *(_WORD *)(v13 + 6);
    if ( v14 > 0x40u || (v14 & 1) != 0 )
    {
      v14 = 0;
    }
    v78[3] = v13 + 32;
    McTemplateU0pdpwwpiwd_EtwWriteTransfer(
      *v5 >> 1,
      &srsup_c1386,
      (__int64)KeGetCurrentThread(),
      v8,
      v59[0],
      *(_WORD *)(*(_QWORD *)v59 + 7952LL) >> 1,
      *(_QWORD *)(*(_QWORD *)v59 + 7960LL),
      v14 >> 1,
      v13 + 32,
      v71,
      *(_QWORD *)(*(_QWORD *)(v70 + 176) + 8LL),
      *v5 >> 1,
      *((_QWORD *)v5 + 1),
      v12);
  }
  v9 = -1073741790;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x45057Au);
  }
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 4523387;
    goto LABEL_7;
  }
  return v9;
}
