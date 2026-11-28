/*
 * XREFs of NtfsDefineStorageReserve @ 0x1C026B880
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsCheckForAvailableSpace @ 0x1C001F148 (NtfsCheckForAvailableSpace.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x1C00544E0 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01C3434 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C026B7E4 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C027530C (NtfsTelemetryStorageReserveFsctl.c)
 */

__int64 __fastcall NtfsDefineStorageReserve(_DWORD *a1, _IRP *a2)
{
  _IRP *v2; // r13
  int v4; // edi
  __int64 v5; // rbx
  int v6; // esi
  __int64 v7; // r9
  __int64 v9; // r9
  unsigned __int16 *v10; // rbx
  __int64 v11; // rax
  unsigned __int16 v12; // r9
  unsigned int v13; // ecx
  _DWORD *v14; // r15
  unsigned int v15; // r8d
  __int64 v16; // rdx
  unsigned int v17; // eax
  char *v18; // r13
  unsigned int v19; // edx
  __int64 v20; // rsi
  int v21; // r8d
  unsigned int v22; // r8d
  unsigned int i; // ecx
  int v24; // ecx
  int v25; // eax
  __int64 v26; // rax
  char v27; // r8
  int v28; // r12d
  unsigned int v29; // r9d
  __int64 v30; // r10
  unsigned int v31; // r13d
  char *PoolWithTag; // rdi
  __int16 v33; // cx
  char *v34; // rdx
  char *v35; // r9
  int v36; // r8d
  char *v37; // r10
  unsigned int j; // eax
  unsigned int v39; // ebx
  __int64 v40; // r12
  __int64 v41; // rax
  __int64 v42; // rbx
  unsigned int v43; // edx
  _WORD *v44; // rax
  __int64 v45; // rcx
  signed __int64 v46; // rdx
  signed __int64 v47; // rcx
  signed __int64 v48; // rax
  __int64 v49; // r8
  signed __int64 v50; // rcx
  signed __int64 v51; // rax
  signed __int64 v52; // rdx
  signed __int64 v53; // rcx
  signed __int64 v54; // rax
  __int64 v55; // r9
  signed __int64 v56; // r8
  signed __int64 v57; // rax
  __int64 v58; // r9
  char v59; // [rsp+70h] [rbp-D8h]
  char v60; // [rsp+71h] [rbp-D7h]
  char v61; // [rsp+74h] [rbp-D4h]
  unsigned int v62; // [rsp+78h] [rbp-D0h]
  __int64 v63; // [rsp+80h] [rbp-C8h] BYREF
  int v64; // [rsp+88h] [rbp-C0h]
  int v65; // [rsp+8Ch] [rbp-BCh]
  PVOID P; // [rsp+90h] [rbp-B8h]
  unsigned int v67; // [rsp+98h] [rbp-B0h]
  __int64 v68; // [rsp+A0h] [rbp-A8h]
  __int64 v69; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v70; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v71; // [rsp+B8h] [rbp-90h] BYREF
  unsigned int v72; // [rsp+C0h] [rbp-88h]
  int v73; // [rsp+C4h] [rbp-84h]
  unsigned int v74; // [rsp+C8h] [rbp-80h]
  char *v75; // [rsp+D0h] [rbp-78h]
  char *v76; // [rsp+D8h] [rbp-70h]
  char *v77; // [rsp+E0h] [rbp-68h]
  __int64 v78; // [rsp+E8h] [rbp-60h]
  __int64 v79; // [rsp+F0h] [rbp-58h]
  _DWORD *v80; // [rsp+F8h] [rbp-50h]
  __int64 v81; // [rsp+100h] [rbp-48h]
  __int64 v82; // [rsp+108h] [rbp-40h]
  unsigned int v84; // [rsp+160h] [rbp+18h]
  unsigned int v85; // [rsp+168h] [rbp+20h]

  v2 = a2;
  v63 = 0LL;
  v71 = 0LL;
  v70 = 0LL;
  v69 = 0LL;
  v61 = 0;
  v59 = 0;
  v60 = 0;
  v4 = 0;
  v62 = 0;
  v5 = *((_QWORD *)a2 + 23);
  P = 0LL;
  v6 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v5 + 48), (__int64)&v63, &v71, (__int64)&v70, (__int64)&v69, 1);
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x450276u);
    LOBYTE(v7) = v2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x450277u);
    return 3221225485LL;
  }
  if ( NtfsEffectiveMode((__int64)v2) && (!v69 || !_bittest16((const signed __int16 *)(v69 + 104), 9u)) )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      if ( v69 )
        LOWORD(v4) = *(_WORD *)(v69 + 104);
      v10 = (unsigned __int16 *)(v69 + 16);
      if ( !v69 )
        v10 = 0LL;
      v11 = *(_QWORD *)(v63 + 248);
      v12 = *(_WORD *)(v11 + 6);
      if ( v12 > 0x40u || (v12 & 1) != 0 )
        v12 = 0;
      v79 = v11 + 32;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *v10 >> 1,
        &srsup_c643,
        (__int64)KeGetCurrentThread(),
        v6,
        v63,
        *(_WORD *)(v63 + 7952) >> 1,
        *(_QWORD *)(v63 + 7960),
        v12 >> 1,
        v11 + 32,
        v71,
        *(_QWORD *)(*(_QWORD *)(v70 + 176) + 8LL),
        *v10 >> 1,
        *((_QWORD *)v10 + 1),
        v4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x450293u);
    LOBYTE(v9) = v2 != 0LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741790, v9, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x450294u);
    return 3221225506LL;
  }
  v13 = *(_DWORD *)(v5 + 16);
  v72 = v13;
  v14 = (_DWORD *)*((_QWORD *)v2 + 3);
  v80 = v14;
  if ( v13 - 1 <= 2 )
  {
    v4 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v15 = 4522664;
LABEL_160:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v15);
      goto LABEL_161;
    }
    goto LABEL_161;
  }
  if ( !*v14 )
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v15 = 4522674;
      goto LABEL_160;
    }
LABEL_161:
    v62 = v4;
    goto LABEL_162;
  }
  if ( *v14 != 1 )
  {
    v4 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      v15 = 4522680;
      goto LABEL_160;
    }
    goto LABEL_161;
  }
  if ( v13 < 0x10 )
  {
    v4 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v15 = 4522690;
      goto LABEL_160;
    }
    goto LABEL_161;
  }
  v16 = (unsigned int)v14[2];
  if ( v16 != ((v16 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
    || (unsigned int)v16 < 0x10
    || (unsigned int)v16 > v13
    || (v17 = v14[3], (v13 - (unsigned int)v16) >> 4 < v17)
    || v17 > 0xF )
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v15 = 4522700;
      goto LABEL_160;
    }
    goto LABEL_161;
  }
  if ( !v17 )
  {
LABEL_162:
    v20 = v63;
    goto LABEL_163;
  }
  v18 = (char *)v14 + v16;
  v75 = (char *)v14 + v16;
  v19 = 0;
  v64 = 0;
  v20 = v63;
LABEL_46:
  if ( v19 < v14[3] )
  {
    v21 = *(_DWORD *)&v18[16 * v19];
    v65 = v21;
    if ( v21 && v21 <= 15 )
    {
      if ( (__int64)(*(_QWORD *)&v18[16 * v19 + 8] + *(unsigned int *)(v63 + 480)) >> *(_BYTE *)(v63 + 488) <= 0xFFFFFFFFLL )
      {
        for ( i = 0; ; ++i )
        {
          v67 = i;
          if ( i >= v19 )
          {
            v64 = ++v19;
            goto LABEL_46;
          }
          if ( v21 == *(_DWORD *)&v18[16 * i] )
            break;
        }
        v4 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_53;
        v22 = 4522736;
      }
      else
      {
        v4 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_53:
          v62 = v4;
LABEL_54:
          v2 = a2;
          goto LABEL_162;
        }
        v22 = 4522728;
      }
    }
    else
    {
      v4 = -1073740627;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_53;
      v22 = 4522722;
    }
LABEL_52:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v22);
    goto LABEL_53;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v63 + 11496), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10768), 1u);
  v61 = 1;
  ExReleaseResourceLite((PERESOURCE)(v20 + 11496));
  v24 = *(_DWORD *)(v20 + 4);
  if ( (v24 & 0x8000823) != 1 )
  {
    v4 = -1073741431;
    if ( (v24 & 0x20) != 0 )
      v84 = (v24 & 2) != 0 ? -1073741202 : -1073741790;
    else
      v84 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v84, 0x45030Fu);
    v20 = v63;
    v25 = *(_DWORD *)(v63 + 4);
    if ( (v25 & 0x20) != 0 )
      v4 = (v25 & 2) != 0 ? -1073741202 : -1073741790;
    v62 = v4;
LABEL_73:
    v2 = a2;
    goto LABEL_163;
  }
  if ( (v24 & 0x2000000) != 0 )
  {
    v4 = -1073741662;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_53;
    v22 = 4522773;
    goto LABEL_52;
  }
  v26 = *(_QWORD *)(v20 + 10984);
  v68 = v26;
  v81 = v26;
  v27 = 1;
  if ( !v26 )
  {
    v28 = v14[3];
LABEL_91:
    v73 = 16;
    v31 = (12 * v28 + 23) & 0xFFFFFFF8;
    v74 = v31;
    v85 = v31 + 4 * v28;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v85, 0x7253744Eu);
    P = PoolWithTag;
    memset(PoolWithTag, 0, v85);
    *((_WORD *)PoolWithTag + 2) = v31;
    PoolWithTag[6] = 1;
    PoolWithTag[7] = v28;
    *((_DWORD *)PoolWithTag + 2) = 786448;
    *((_WORD *)PoolWithTag + 6) = 4;
    if ( v68 )
      v33 = *(_WORD *)(v68 + 14);
    else
      v33 = 0;
    *((_WORD *)PoolWithTag + 7) = v33;
    v34 = PoolWithTag + 16;
    v76 = PoolWithTag + 16;
    v35 = &PoolWithTag[(unsigned __int16)v31];
    v77 = v35;
    v36 = 1;
    v65 = 1;
    while ( v36 <= 15 )
    {
      v37 = (char *)v14 + (unsigned int)v14[2];
      v75 = v37;
      for ( j = 0; ; ++j )
      {
        v64 = j;
        v39 = v14[3];
        if ( j >= v39 || *(_DWORD *)&v37[16 * j] == v36 )
          break;
      }
      if ( j < v39 || *(_QWORD *)(v20 + 8LL * v36 + 10984) )
      {
        v40 = v36 + 1373LL;
        if ( j >= v39 )
        {
          v41 = *(_QWORD *)(v20 + 8 * v40);
          *(_QWORD *)v34 = *(_QWORD *)v41;
          LODWORD(v41) = *(_DWORD *)(v41 + 8);
        }
        else
        {
          *v34 = v37[16 * j];
          v34[1] = 0;
          *((_WORD *)v34 + 1) = 0;
          *((_DWORD *)v34 + 1) = *(_DWORD *)&v37[16 * j + 4];
          v41 = (__int64)(*(_QWORD *)&v37[16 * j + 8] + *(unsigned int *)(v20 + 480)) >> *(_BYTE *)(v20 + 488);
        }
        *((_DWORD *)v34 + 2) = v41;
        if ( *(_QWORD *)(v20 + 8 * v40) )
          *(_DWORD *)v35 = **(_DWORD **)(v20 + 8LL * v36 + 11112);
        v34 += *((unsigned __int16 *)PoolWithTag + 5);
        v76 = v34;
        v35 += *((unsigned __int16 *)PoolWithTag + 6);
        v77 = v35;
      }
      v65 = ++v36;
    }
    while ( 1 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10872), 1u);
      v60 = 1;
      v78 = NtfsCalculateVcbStorageReserveTotalReserved(v20, (__int64)PoolWithTag);
      v42 = v78 - *(_QWORD *)(v20 + 11368);
      v68 = v42;
      if ( v42 <= 0 )
        break;
      if ( v59 )
        goto LABEL_115;
      v59 = NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v20 + 72) + 176LL), 0LL, 2);
      if ( v59 )
        goto LABEL_115;
      ExReleaseResourceLite((PERESOURCE)(v20 + 10872));
      NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v20 + 72) + 176LL), 0LL, 0);
      v59 = 1;
    }
    if ( v59 )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v20 + 72) + 176LL), 0);
      v59 = 0;
    }
LABEL_115:
    if ( v42 > 0 )
    {
      v43 = NtfsCheckForAvailableSpace((__int64)a1, v20, 0LL, v42, 0);
      if ( NtfsStatusDebugFlags
        && v43 != 294
        && v43
        && v43 - 298 > 1
        && v43 < 0xFFFFFFED
        && v43 != -1073741608
        && v43 != -1073741802
        && v43 != -1073741807
        && v43 + 2147483643 > 1
        && v43 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v43, 0x4503CFu);
      }
      v42 = v68;
      v20 = v63;
      v4 = NtfsCheckForAvailableSpace((__int64)a1, v63, 0LL, v68, 0);
      v62 = v4;
      if ( v4 < 0 )
        goto LABEL_73;
      PoolWithTag = (char *)P;
    }
    v44 = NtfsAddStructToRollbackList((__int64)a1, 1864, v20, 1);
    if ( (*((_DWORD *)v44 + 1) & 1) == 0 )
    {
      *((_QWORD *)v44 + 5) = *(_QWORD *)(v20 + 10984);
      *(_QWORD *)(v20 + 10984) = 0LL;
      *((_DWORD *)v44 + 8) = *(_DWORD *)(v20 + 10980);
      *((_DWORD *)v44 + 1) |= 1u;
      if ( (a1[1] & 0x20000) == 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v20 + 10768), 1u);
        a1[1] |= 0x20000u;
      }
    }
    a1[2] |= 1u;
    *(_DWORD *)(v20 + 10980) = v85;
    *(_QWORD *)(v20 + 10984) = PoolWithTag;
    P = 0LL;
    NtfsCalculateVcbStorageReserveFields((_QWORD *)v20);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v20 + 720));
    v45 = v42 + *(_QWORD *)(v20 + 328);
    *(_QWORD *)(v20 + 328) = v45;
    if ( v42 <= 0 )
    {
      if ( v45 < *(_QWORD *)(v20 + 8392) )
        *(_QWORD *)(v20 + 8392) = v45;
      v52 = *(_QWORD *)(v20 + 304) - (v45 >> 8) - *(_QWORD *)(v20 + 6448) - v45;
      if ( v52 <= 0 )
        v52 = 0LL;
      do
      {
        v53 = *(_QWORD *)(v20 + 8424);
        v54 = v53;
        if ( v52 < v53 )
          v54 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 8424), v52, v53);
      }
      while ( v54 != v53 );
      v55 = v63;
      do
      {
        v56 = *(_QWORD *)(v55 + 8432);
        v57 = v56;
        if ( v52 > v56 )
          v57 = _InterlockedCompareExchange64((volatile signed __int64 *)(v55 + 8432), v52, v56);
      }
      while ( v57 != v56 );
    }
    else
    {
      if ( v45 > *(_QWORD *)(v20 + 8400) )
        *(_QWORD *)(v20 + 8400) = v45;
      v46 = *(_QWORD *)(v20 + 304) - (v45 >> 8) - *(_QWORD *)(v20 + 6448) - v45;
      if ( v46 <= 0 )
        v46 = 0LL;
      do
      {
        v47 = *(_QWORD *)(v20 + 8424);
        v48 = v47;
        if ( v46 < v47 )
          v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 8424), v46, v47);
      }
      while ( v48 != v47 );
      v49 = v63;
      do
      {
        v50 = *(_QWORD *)(v49 + 8432);
        v51 = v50;
        if ( v46 > v50 )
          v51 = _InterlockedCompareExchange64((volatile signed __int64 *)(v49 + 8432), v46, v50);
      }
      while ( v51 != v50 );
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v20 + 720));
    v4 = v62;
    goto LABEL_54;
  }
  v28 = *(unsigned __int8 *)(v26 + 7);
  v29 = 0;
  v64 = 0;
  while ( v29 < v14[3] )
  {
    v65 = *(_DWORD *)&v18[16 * v29];
    v30 = *(_QWORD *)(v20 + 8LL * v65 + 10984);
    v82 = v30;
    if ( !v30 )
    {
      ++v28;
LABEL_88:
      v27 = 0;
      goto LABEL_89;
    }
    if ( (v14[1] & 1) == 0 )
    {
      v4 = -1073740625;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_53;
      v22 = 4522812;
      goto LABEL_52;
    }
    if ( *(_DWORD *)&v18[16 * v29 + 4] != *(_DWORD *)(v30 + 4)
      || (__int64)(*(_QWORD *)&v18[16 * v29 + 8] + *(unsigned int *)(v20 + 480)) >> *(_BYTE *)(v20 + 488) != *(_DWORD *)(v30 + 8) )
    {
      goto LABEL_88;
    }
LABEL_89:
    v64 = ++v29;
  }
  if ( !v27 )
    goto LABEL_91;
  v2 = a2;
LABEL_163:
  if ( v60 )
    ExReleaseResourceLite((PERESOURCE)(v20 + 10872));
  if ( v59 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v20 + 72) + 176LL), 0);
  if ( v61 )
    ExReleaseResourceLite((PERESOURCE)(v20 + 10768));
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsTelemetryStorageReserveFsctl(v2, (unsigned int)v4);
  if ( NtfsStatusDebugFlags
    && v62 != 294
    && v62
    && v62 - 298 > 1
    && v62 < 0xFFFFFFED
    && v62 != -1073741608
    && v62 != -1073741802
    && v62 != -1073741807
    && v62 + 2147483643 > 1
    && v62 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, v62, 0x450404u);
  }
  LOBYTE(v58) = v2 != 0LL;
  NtfsExtendedCompleteRequestInternal((__int64)a1, v2, v62, v58, (v62 & 0x80000000) == 0);
  return v62;
}
