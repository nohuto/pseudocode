/*
 * XREFs of NtfsPerformVerifyOperation @ 0x1C02A139C
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C00506C8 (NtfsFixDataError.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B828 (NtfsVerifyVolumeRequest.c)
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0026078 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x1C0029794 (NtfsGetTrueSectorsPerCluster.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C006B3D0 (NtfsPerformVerifyDiskRead.c)
 *     NtfsCheckFileRecord @ 0x1C00FF6C0 (NtfsCheckFileRecord.c)
 *     NtfsDeviceIoControlAsync @ 0x1C02A0D44 (NtfsDeviceIoControlAsync.c)
 *     LfsVerifyLogFile @ 0x1C02A2B10 (LfsVerifyLogFile.c)
 */

__int64 __fastcall NtfsPerformVerifyOperation(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // r13
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  int TrueSectorsPerCluster; // edx
  __int64 v10; // r8
  int v11; // ecx
  __int64 v12; // rbx
  char *v13; // rcx
  char *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // esi
  char *v20; // r12
  char v21; // cl
  __int64 v22; // rdx
  signed int v23; // eax
  char v25[8]; // [rsp+20h] [rbp-98h]
  char v26[8]; // [rsp+20h] [rbp-98h]
  char v27[8]; // [rsp+20h] [rbp-98h]
  signed int v28; // [rsp+40h] [rbp-78h]
  signed int v29; // [rsp+40h] [rbp-78h]
  signed int v30; // [rsp+40h] [rbp-78h]
  unsigned int v31; // [rsp+40h] [rbp-78h]
  unsigned __int16 *PoolWithTag; // [rsp+48h] [rbp-70h]
  unsigned __int8 *P; // [rsp+50h] [rbp-68h]
  char *v34; // [rsp+58h] [rbp-60h]
  __int64 v35; // [rsp+68h] [rbp-50h] BYREF
  __int64 v36; // [rsp+70h] [rbp-48h]
  char *v37; // [rsp+78h] [rbp-40h]
  __int64 v38; // [rsp+80h] [rbp-38h]
  __int64 v39; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v40; // [rsp+D8h] [rbp+20h] BYREF

  v6 = 0LL;
  v35 = 0LL;
  v40 = 0LL;
  v34 = 0LL;
  LODWORD(v39) = 0;
  P = 0LL;
  PoolWithTag = 0LL;
  *a3 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
  {
    v7 = -1073741806;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v8 = 2294271;
    goto LABEL_104;
  }
  P = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)512, (*(_DWORD *)(a2 + 364) + 4095) & 0xFFFFF000, 0x5646744Eu);
  if ( !P )
  {
    v7 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v8 = 2294285;
    goto LABEL_104;
  }
  v28 = NtfsPerformVerifyDiskRead(a1, a2, P, 0LL, *(_DWORD *)(a2 + 364));
  if ( v28 < 0 )
  {
    v7 = v28;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v28 < 0xFFFFFFED
      && v28 != -1073741802
      && v28 != -1073741807
      && (unsigned int)(v28 + 2147483643) > 1
      && v28 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v28, 0x230214u);
    }
    *a3 = 1;
    goto LABEL_105;
  }
  TrueSectorsPerCluster = NtfsGetTrueSectorsPerCluster(P[13]);
  if ( *(_QWORD *)(v10 + 72) != *(_QWORD *)(a2 + 440)
    || *(_QWORD *)(v10 + 48) != *(_QWORD *)(a2 + 408)
    || *(_QWORD *)(v10 + 56) != *(_QWORD *)(a2 + 416)
    || *(_QWORD *)(v10 + 40) != *(_QWORD *)(a2 + 424)
    || *(_BYTE *)(v10 + 11)
    || (v11 = *(_DWORD *)(a2 + 364), *(unsigned __int8 *)(v10 + 12) << 8 != v11)
    || TrueSectorsPerCluster * v11 != *(_DWORD *)(a2 + 356) )
  {
    v7 = -1073741806;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v8 = 2294313;
    goto LABEL_104;
  }
  PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                      (POOL_TYPE)516,
                                      (*(_DWORD *)(a2 + 360) + 4095) & 0xFFFFF000,
                                      0x5646744Eu);
  if ( !PoolWithTag )
  {
    *a3 = 5;
    v7 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v8 = 2294331;
    goto LABEL_104;
  }
  v12 = (unsigned int)(3 * *(_DWORD *)(a2 + 360)) + (*(_QWORD *)(a2 + 408) << *(_BYTE *)(a2 + 488));
  *(_DWORD *)v25 = *(_DWORD *)(a2 + 360);
  v29 = NtfsPerformVerifyDiskRead(a1, a2, PoolWithTag, v12, *(_QWORD *)v25);
  if ( v29 < 0 )
  {
    v7 = v29;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v29 < 0xFFFFFFED
      && v29 != -1073741802
      && v29 != -1073741807
      && (unsigned int)(v29 + 2147483643) > 1
      && v29 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v29, 0x230245u);
    }
    *a3 = 2;
    goto LABEL_105;
  }
  if ( !NtfsCheckFileRecord(a1, (__int64)PoolWithTag, 0LL, 0LL, 0, &v39) )
  {
    *(_DWORD *)v26 = *(_DWORD *)(a2 + 360);
    v30 = NtfsPerformVerifyDiskRead(a1, a2, PoolWithTag, v12, *(_QWORD *)v26);
    if ( v30 < 0 )
    {
      v7 = v30;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v30 < 0xFFFFFFED
        && v30 != -1073741802
        && v30 != -1073741807
        && (unsigned int)(v30 + 2147483643) > 1
        && v30 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v30, 0x230257u);
      }
      *a3 = 3;
      goto LABEL_105;
    }
    if ( !NtfsCheckFileRecord(a1, (__int64)PoolWithTag, 0LL, 0LL, 0, &v39) )
    {
      v7 = -1073741806;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_105;
      v8 = 2294371;
      goto LABEL_104;
    }
  }
  v13 = (char *)PoolWithTag + PoolWithTag[10];
  if ( *(_DWORD *)v13 != 16 )
  {
    v7 = -1073741806;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v8 = 2294388;
    goto LABEL_104;
  }
  v14 = &v13[*((unsigned __int16 *)v13 + 10)];
  v15 = *(_QWORD *)(a2 + 448);
  if ( v15 && *(_QWORD *)v14 != v15
    || (v16 = *(_QWORD *)(a2 + 456)) != 0 && *((_QWORD *)v14 + 1) != v16
    || (v17 = *(_QWORD *)(a2 + 464)) != 0 && *((_QWORD *)v14 + 2) != v17
    || (v18 = *(_QWORD *)(a2 + 472)) != 0 && *((_QWORD *)v14 + 3) != v18 )
  {
    v7 = -1073741806;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v8 = 2294410;
    goto LABEL_104;
  }
  v31 = NtfsDeviceIoControlAsync(a1, *(_DEVICE_OBJECT **)(a2 + 224), 458788, 0LL, 0);
  if ( v31 == -1073741662 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    {
LABEL_80:
      if ( (*(_DWORD *)(a2 + 4) & 0x10000000) == 0 )
        goto LABEL_81;
      v34 = (char *)ExAllocatePoolWithTag((POOL_TYPE)516, 0x2000uLL, 0x5646744Eu);
      if ( !v34 )
      {
        *a3 = 6;
        v7 = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_105;
        v8 = 2294462;
        goto LABEL_104;
      }
      v19 = 0x2000;
      v20 = v34;
      v37 = v34;
      v38 = 0LL;
      do
      {
        NtfsLookupRealAllocationInternal(a1, *(_QWORD *)(a2 + 64), 0, v6, &v35, &v40, 0LL, 0LL);
        v21 = *(_BYTE *)(a2 + 488);
        v22 = v40 << v21;
        v39 = v40 << v21;
        if ( v40 << v21 > v19 )
          v22 = v19;
        v36 = v22;
        v39 = v22;
        *(_DWORD *)v27 = v22;
        v23 = NtfsPerformVerifyDiskRead(a1, a2, v20, v35 << v21, *(_QWORD *)v27);
        v7 = v23;
        if ( v23 < 0 )
        {
          v7 = v23;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v23 < 0xFFFFFFED
            && v23 != -1073741802
            && v23 != -1073741807
            && (unsigned int)(v23 + 2147483643) > 1
            && v23 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v23, 0x2302E9u);
          }
          *a3 = 4;
          goto LABEL_105;
        }
        v19 -= v36;
        v20 += (unsigned int)v36;
        v37 = v20;
        v6 += v40;
        v38 = v6;
      }
      while ( v19 );
      if ( !NtfsVerifyAndRevertUsaBlock(a1, *(_QWORD *)(a2 + 64), 0LL, v34, 0, 0x2000u, 0LL) )
        goto LABEL_105;
      if ( (unsigned __int8)LfsVerifyLogFile(*(_QWORD *)(a2 + 232), v34) )
      {
LABEL_81:
        v7 = 0;
        goto LABEL_105;
      }
      v7 = -1073741806;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_105;
      v8 = 2294542;
LABEL_104:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      goto LABEL_105;
    }
  }
  else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    goto LABEL_80;
  }
  if ( NtfsStatusDebugFlags
    && v31 != 294
    && v31
    && v31 - 298 > 1
    && v31 < 0xFFFFFFED
    && v31 != -1073741608
    && v31 != -1073741802
    && v31 != -1073741807
    && v31 + 2147483643 > 1
    && v31 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v31, 0x2302A4u);
  }
  if ( v31 == -1073741662 )
    *a3 = 8;
  v7 = -1073741806;
  if ( NtfsStatusDebugFlags )
  {
    v8 = 2294440;
    goto LABEL_104;
  }
LABEL_105:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v34 )
    ExFreePoolWithTag(v34, 0);
  return v7;
}
