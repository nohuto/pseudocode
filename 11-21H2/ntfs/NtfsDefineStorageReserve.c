/*
 * XREFs of NtfsDefineStorageReserve @ 0x1C017F5DC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsCheckForAvailableSpace @ 0x1C0006044 (NtfsCheckForAvailableSpace.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x1C0051A30 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C010A61C (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01800E0 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C01801B0 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 */

__int64 __fastcall NtfsDefineStorageReserve(_DWORD *a1, __int64 a2)
{
  __int64 v2; // r13
  unsigned __int16 *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r9
  int v7; // r15d
  __int64 v8; // r9
  unsigned int v9; // ecx
  _DWORD *v10; // r15
  __int64 v11; // rdx
  unsigned int v12; // r8d
  char *v13; // r13
  unsigned int v14; // edx
  __int64 v15; // rsi
  int v16; // ecx
  __int64 v17; // rax
  char v18; // r9
  int v19; // r12d
  unsigned int j; // r8d
  __int64 v21; // r10
  unsigned int v22; // edi
  char *PoolWithTag; // r13
  __int16 v24; // cx
  char *v25; // rdx
  char *v26; // r9
  int v27; // r8d
  char *v28; // r10
  unsigned int k; // ecx
  unsigned int v30; // edi
  __int64 v31; // rax
  __int64 v32; // rbx
  PSLIST_ENTRY v33; // rax
  __int64 v34; // rcx
  signed __int64 v35; // rdx
  signed __int64 v36; // rcx
  signed __int64 v37; // rax
  __int64 v38; // r9
  signed __int64 v39; // r8
  signed __int64 v40; // rax
  int v41; // r9d
  unsigned int i; // ecx
  unsigned int v43; // edi
  unsigned int v44; // r8d
  unsigned int v45; // edi
  unsigned int v46; // r8d
  int v47; // eax
  unsigned int v48; // edx
  __int64 v49; // rdx
  signed __int64 v50; // rcx
  signed __int64 v51; // rdx
  signed __int64 v52; // rax
  __int64 v53; // r8
  signed __int64 v54; // rdx
  signed __int64 v55; // rax
  __int64 v56; // r9
  __int16 v58; // si
  __int64 v59; // r11
  unsigned __int16 v60; // dx
  char v61; // [rsp+70h] [rbp-D8h]
  char v62; // [rsp+71h] [rbp-D7h]
  char v63; // [rsp+74h] [rbp-D4h]
  int v64; // [rsp+78h] [rbp-D0h]
  __int64 v65; // [rsp+80h] [rbp-C8h] BYREF
  unsigned int v66; // [rsp+88h] [rbp-C0h]
  int v67; // [rsp+8Ch] [rbp-BCh]
  PVOID P; // [rsp+90h] [rbp-B8h]
  unsigned int v69; // [rsp+98h] [rbp-B0h]
  __int64 v70; // [rsp+A0h] [rbp-A8h]
  __int64 v71; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v72; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v73; // [rsp+B8h] [rbp-90h] BYREF
  unsigned int v74; // [rsp+C0h] [rbp-88h]
  int v75; // [rsp+C4h] [rbp-84h]
  unsigned int v76; // [rsp+C8h] [rbp-80h]
  char *v77; // [rsp+D0h] [rbp-78h]
  char *v78; // [rsp+D8h] [rbp-70h]
  char *v79; // [rsp+E0h] [rbp-68h]
  _DWORD *v80; // [rsp+E8h] [rbp-60h]
  __int64 v81; // [rsp+F0h] [rbp-58h]
  __int64 v82; // [rsp+F8h] [rbp-50h]
  __int64 v83; // [rsp+100h] [rbp-48h]
  unsigned int v85; // [rsp+160h] [rbp+18h]
  unsigned int v86; // [rsp+168h] [rbp+20h]

  v2 = a2;
  v65 = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  v71 = 0LL;
  v63 = 0;
  v61 = 0;
  v62 = 0;
  v4 = 0LL;
  v64 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  P = 0LL;
  v7 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v5 + 48), (__int64)&v65, &v73, (__int64)&v72, (__int64)&v71, 1);
  if ( (unsigned int)(v7 - 2) > 2 && v7 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x450276u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x450277u);
    return 3221225485LL;
  }
  if ( NtfsEffectiveMode(v2) && (!v71 || !_bittest16((const signed __int16 *)(v71 + 104), 9u)) )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      if ( v71 )
        v58 = *(_WORD *)(v71 + 104);
      else
        LOBYTE(v58) = 0;
      if ( v71 )
        v4 = (unsigned __int16 *)(v71 + 16);
      v59 = *(_QWORD *)(v65 + 248);
      v60 = *(_WORD *)(v59 + 6);
      if ( v60 > 0x40u || (v60 & 1) != 0 )
        v60 = 0;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *v4 >> 1,
        &srsup_c643,
        (__int64)KeGetCurrentThread(),
        v7,
        v65,
        *(_WORD *)(v65 + 7936) >> 1,
        *(_QWORD *)(v65 + 7944),
        v60 >> 1,
        v59 + 32,
        v73,
        *(_QWORD *)(*(_QWORD *)(v72 + 176) + 8LL),
        *v4 >> 1,
        *((_QWORD *)v4 + 1),
        v58);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x450293u);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741790, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x450294u);
    return 3221225506LL;
  }
  v9 = *(_DWORD *)(v5 + 16);
  v74 = v9;
  v10 = *(_DWORD **)(v2 + 24);
  v80 = v10;
  if ( v9 - 1 <= 2 )
  {
    v43 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_140;
    v44 = 4522664;
LABEL_139:
    NtfsStatusTraceAndDebugInternal(0LL, v43, v44);
    goto LABEL_140;
  }
  if ( !*v10 )
  {
    v43 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_140;
    v44 = 4522674;
    goto LABEL_139;
  }
  if ( *v10 != 1 )
  {
    v43 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_140;
    v44 = 4522680;
    goto LABEL_139;
  }
  if ( v9 < 0x10 )
  {
    v43 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_140;
    v44 = 4522690;
    goto LABEL_139;
  }
  v11 = (unsigned int)v10[2];
  if ( v11 != ((v11 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
    || (unsigned int)v11 < 0x10
    || (unsigned int)v11 > v9
    || (v12 = v10[3], (v9 - (unsigned int)v11) >> 4 < v12)
    || v12 > 0xF )
  {
    v43 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v44 = 4522700;
      goto LABEL_139;
    }
LABEL_140:
    v64 = v43;
    goto LABEL_63;
  }
  if ( !v12 )
    goto LABEL_63;
  v13 = (char *)v10 + v11;
  v77 = (char *)v10 + v11;
  v14 = 0;
  v66 = 0;
  v15 = v65;
  while ( v14 < v12 )
  {
    v41 = *(_DWORD *)&v13[16 * v14];
    v67 = v41;
    if ( !v41 || v41 > 15 )
    {
      v45 = -1073740627;
      if ( NtfsStatusDebugFlags )
      {
        v46 = 4522722;
        goto LABEL_84;
      }
      goto LABEL_85;
    }
    if ( (__int64)(*(_QWORD *)&v13[16 * v14 + 8] + *(unsigned int *)(v65 + 480)) >> *(_BYTE *)(v65 + 488) > 0xFFFFFFFFLL )
    {
      v45 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v46 = 4522728;
        goto LABEL_84;
      }
      goto LABEL_85;
    }
    for ( i = 0; ; ++i )
    {
      v69 = i;
      if ( i >= v14 )
        break;
      if ( v41 == *(_DWORD *)&v13[16 * i] )
      {
        v45 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v46 = 4522736;
          goto LABEL_84;
        }
        goto LABEL_85;
      }
    }
    v66 = ++v14;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v65 + 11240), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 10512), 1u);
  v63 = 1;
  ExReleaseResourceLite((PERESOURCE)(v15 + 11240));
  v16 = *(_DWORD *)(v15 + 4);
  if ( (v16 & 0x8000823) != 1 )
  {
    v45 = -1073741431;
    if ( (v16 & 0x20) != 0 )
      v85 = (v16 & 2) != 0 ? -1073741202 : -1073741790;
    else
      v85 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v85, 0x45030Fu);
    v47 = *(_DWORD *)(v15 + 4);
    if ( (v47 & 0x20) != 0 )
      v45 = (v47 & 2) != 0 ? -1073741202 : -1073741790;
    goto LABEL_85;
  }
  if ( (v16 & 0x2000000) != 0 )
  {
    v45 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      v46 = 4522773;
      goto LABEL_84;
    }
LABEL_85:
    v64 = v45;
    goto LABEL_62;
  }
  v17 = *(_QWORD *)(v15 + 10728);
  v70 = v17;
  v81 = v17;
  v18 = 1;
  if ( !v17 )
  {
    v19 = v10[3];
    goto LABEL_27;
  }
  v19 = *(unsigned __int8 *)(v17 + 7);
  for ( j = 0; ; ++j )
  {
    v66 = j;
    if ( j >= v10[3] )
      break;
    v67 = *(_DWORD *)&v13[16 * j];
    v21 = *(_QWORD *)(v15 + 8LL * v67 + 10728);
    v82 = v21;
    if ( !v21 )
    {
      ++v19;
LABEL_24:
      v18 = 0;
      continue;
    }
    if ( (v10[1] & 1) == 0 )
    {
      v45 = -1073740625;
      if ( NtfsStatusDebugFlags )
      {
        v46 = 4522812;
LABEL_84:
        NtfsStatusTraceAndDebugInternal(0LL, v45, v46);
      }
      goto LABEL_85;
    }
    if ( *(_DWORD *)&v13[16 * j + 4] != *(_DWORD *)(v21 + 4)
      || (__int64)(*(_QWORD *)&v13[16 * j + 8] + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488) != *(_DWORD *)(v21 + 8) )
    {
      goto LABEL_24;
    }
  }
  if ( v18 )
  {
    v2 = a2;
    goto LABEL_141;
  }
LABEL_27:
  v75 = 16;
  v22 = (12 * v19 + 23) & 0xFFFFFFF8;
  v76 = v22;
  v86 = v22 + 4 * v19;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v86, 0x7253744Eu);
  P = PoolWithTag;
  memset(PoolWithTag, 0, v86);
  *((_WORD *)PoolWithTag + 2) = v22;
  PoolWithTag[6] = 1;
  PoolWithTag[7] = v19;
  *((_DWORD *)PoolWithTag + 2) = 786448;
  *((_WORD *)PoolWithTag + 6) = 4;
  if ( v70 )
    v24 = *(_WORD *)(v70 + 14);
  else
    v24 = 0;
  *((_WORD *)PoolWithTag + 7) = v24;
  v25 = PoolWithTag + 16;
  v78 = PoolWithTag + 16;
  v26 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 2)];
  v79 = v26;
  v27 = 1;
  while ( 2 )
  {
    v67 = v27;
    if ( v27 <= 15 )
    {
      v28 = (char *)v10 + (unsigned int)v10[2];
      v77 = v28;
      for ( k = 0; ; ++k )
      {
        v66 = k;
        v30 = v10[3];
        if ( k >= v30 || *(_DWORD *)&v28[16 * k] == v27 )
          break;
      }
      if ( k < v30 )
        goto LABEL_38;
      if ( !*(_QWORD *)(v15 + 8LL * v27 + 10728) )
      {
LABEL_37:
        ++v27;
        continue;
      }
      if ( k < v30 )
      {
LABEL_38:
        *v25 = v28[16 * k];
        v25[1] = 0;
        *((_WORD *)v25 + 1) = 0;
        *((_DWORD *)v25 + 1) = *(_DWORD *)&v28[16 * k + 4];
        v31 = (__int64)(*(_QWORD *)&v28[16 * k + 8] + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488);
      }
      else
      {
        v31 = *(_QWORD *)(v15 + 8LL * v27 + 10728);
        *(_QWORD *)v25 = *(_QWORD *)v31;
        LODWORD(v31) = *(_DWORD *)(v31 + 8);
      }
      *((_DWORD *)v25 + 2) = v31;
      if ( *(_QWORD *)(v15 + 8LL * v27 + 10728) )
        *(_DWORD *)v26 = **(_DWORD **)(v15 + 8LL * v27 + 10856);
      v25 += *((unsigned __int16 *)PoolWithTag + 5);
      v78 = v25;
      v26 += *((unsigned __int16 *)PoolWithTag + 6);
      v79 = v26;
      goto LABEL_37;
    }
    break;
  }
  while ( 1 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 10616), 1u);
    v62 = 1;
    v83 = NtfsCalculateVcbStorageReserveTotalReserved(v15);
    v32 = v83 - *(_QWORD *)(v15 + 11112);
    v70 = v32;
    if ( v32 <= 0 )
      break;
    if ( v61 )
      goto LABEL_45;
    v61 = NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 176LL), 0LL, 2);
    if ( v61 )
      goto LABEL_45;
    ExReleaseResourceLite((PERESOURCE)(v15 + 10616));
    NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 176LL), 0LL, 0);
    v61 = 1;
  }
  if ( v61 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 176LL), 0);
    v61 = 0;
  }
LABEL_45:
  if ( v32 > 0 )
  {
    v48 = NtfsCheckForAvailableSpace((__int64)a1, v15, 0LL, v32, 0);
    if ( NtfsStatusDebugFlags
      && v48 != 294
      && v48
      && v48 - 298 > 1
      && v48 < 0xFFFFFFED
      && v48 != -1073741608
      && v48 != -1073741802
      && v48 != -1073741807
      && v48 + 2147483643 > 1
      && v48 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v48, 0x4503CFu);
    }
    v32 = v70;
    v15 = v65;
    v64 = NtfsCheckForAvailableSpace((__int64)a1, v65, 0LL, v70, 0);
    if ( v64 >= 0 )
    {
      PoolWithTag = (char *)P;
      goto LABEL_46;
    }
    v2 = a2;
  }
  else
  {
LABEL_46:
    v33 = NtfsAddStructToRollbackList((__int64)a1, 1864, (_SLIST_ENTRY *)v15, 1);
    if ( (HIDWORD(v33->Next) & 1) == 0 )
    {
      *((_QWORD *)&v33[2].Next + 1) = *(_QWORD *)(v15 + 10728);
      *(_QWORD *)(v15 + 10728) = 0LL;
      LODWORD(v33[2].Next) = *(_DWORD *)(v15 + 10724);
      HIDWORD(v33->Next) |= 1u;
      if ( (a1[1] & 0x20000) == 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 10512), 1u);
        a1[1] |= 0x20000u;
      }
    }
    a1[2] |= 1u;
    *(_DWORD *)(v15 + 10724) = v86;
    *(_QWORD *)(v15 + 10728) = PoolWithTag;
    P = 0LL;
    NtfsCalculateVcbStorageReserveFields(v15);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 720));
    *(_QWORD *)(v15 + 328) += v32;
    if ( v32 > 0 )
    {
      v49 = *(_QWORD *)(v15 + 328);
      if ( v49 > *(_QWORD *)(v15 + 8384) )
        *(_QWORD *)(v15 + 8384) = v49;
      v50 = *(_QWORD *)(v15 + 304) - (v49 >> 8) - *(_QWORD *)(v15 + 6432) - v49;
      if ( v50 <= 0 )
        v50 = 0LL;
      do
      {
        v51 = *(_QWORD *)(v15 + 8408);
        v52 = v51;
        if ( v50 < v51 )
          v52 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 8408), v50, v51);
      }
      while ( v52 != v51 );
      v53 = v65;
      do
      {
        v54 = *(_QWORD *)(v53 + 8416);
        v55 = v54;
        if ( v50 > v54 )
          v55 = _InterlockedCompareExchange64((volatile signed __int64 *)(v53 + 8416), v50, v54);
      }
      while ( v55 != v54 );
    }
    else
    {
      v34 = *(_QWORD *)(v15 + 328);
      if ( v34 < *(_QWORD *)(v15 + 8376) )
        *(_QWORD *)(v15 + 8376) = v34;
      v35 = *(_QWORD *)(v15 + 304) - (v34 >> 8) - *(_QWORD *)(v15 + 6432) - v34;
      if ( v35 <= 0 )
        v35 = 0LL;
      do
      {
        v36 = *(_QWORD *)(v15 + 8408);
        v37 = v36;
        if ( v35 < v36 )
          v37 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 8408), v35, v36);
      }
      while ( v37 != v36 );
      v38 = v65;
      do
      {
        v39 = *(_QWORD *)(v38 + 8416);
        v40 = v39;
        if ( v35 > v39 )
          v40 = _InterlockedCompareExchange64((volatile signed __int64 *)(v38 + 8416), v35, v39);
      }
      while ( v40 != v39 );
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 720));
LABEL_62:
    v2 = a2;
LABEL_63:
    v15 = v65;
  }
LABEL_141:
  if ( v62 )
    ExReleaseResourceLite((PERESOURCE)(v15 + 10616));
  if ( v61 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v15 + 72) + 176LL), 0);
  if ( v63 )
    ExReleaseResourceLite((PERESOURCE)(v15 + 10512));
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsTelemetryStorageReserveFsctl();
  if ( NtfsStatusDebugFlags
    && v64
    && v64 != 294
    && (unsigned int)(v64 - 298) > 1
    && (unsigned int)v64 < 0xFFFFFFED
    && v64 != -1073741608
    && v64 != -1073741802
    && v64 != -1073741807
    && (unsigned int)(v64 + 2147483643) > 1
    && v64 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, v64, 0x450404u);
  }
  LOBYTE(v56) = v2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)a1, v2, v64, v56, v64 >= 0);
  return (unsigned int)v64;
}
