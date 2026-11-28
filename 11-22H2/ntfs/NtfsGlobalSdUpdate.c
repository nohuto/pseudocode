/*
 * XREFs of NtfsGlobalSdUpdate @ 0x1C0258F74
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x1C0053550 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsAcquireAllFiles @ 0x1C01837A8 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01865C0 (NtfsReleaseAllFiles.c)
 *     NtfsPurgeSharedSecurity @ 0x1C02599AC (NtfsPurgeSharedSecurity.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C025A520 (NtfsWalkAndUpdateSecurityStream.c)
 */

__int64 __fastcall NtfsGlobalSdUpdate(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v7; // rcx
  unsigned int v8; // r8d
  __int64 v9; // r9
  unsigned int v10; // r8d
  __int64 v11; // rbx
  __int64 v12; // rax
  unsigned int v13; // r8d
  __int64 v14; // rbx
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // ebx
  unsigned int v23; // r8d
  unsigned __int16 *v24; // r14
  int updated; // [rsp+74h] [rbp-E4h]
  __int64 v26; // [rsp+80h] [rbp-D8h] BYREF
  _OWORD v27[8]; // [rsp+90h] [rbp-C8h] BYREF
  _QWORD v28[9]; // [rsp+110h] [rbp-48h] BYREF
  __int64 v29; // [rsp+170h] [rbp+18h] BYREF
  __int64 v30; // [rsp+178h] [rbp+20h] BYREF

  v29 = 0LL;
  v26 = 0LL;
  v30 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v29, v28, (__int64)&v26, (__int64)&v30, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F1A85u);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x1F1A86u);
    return 3221225485LL;
  }
  if ( !v30 || !_bittest16((const signed __int16 *)(v30 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      v24 = (unsigned __int16 *)(v30 + 16);
      if ( !v30 )
        v24 = 0LL;
      v28[1] = *(_QWORD *)(v29 + 248) + 32LL;
      McTemplateU0ppwwpiwd_EtwWriteTransfer(*v24 >> 1, &secursup_c6799, KeGetCurrentThread());
    }
    v22 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1F1A9Eu);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v22;
    v23 = 2038431;
    goto LABEL_88;
  }
  memset(v27, 0, 0x78uLL);
  v7 = *((_QWORD *)a2 + 3);
  *((_QWORD *)&v27[0] + 1) = v7;
  *(_QWORD *)&v27[1] = v7;
  v8 = *(_DWORD *)(v4 + 16);
  LODWORD(v27[0]) = v8;
  v9 = *(unsigned int *)(v4 + 8);
  DWORD1(v27[0]) = *(_DWORD *)(v4 + 8);
  if ( v8 >= 8 )
  {
    switch ( *(_DWORD *)(v7 + 4) )
    {
      case 1:
        if ( v8 >= 0x10 && (unsigned int)(v9 - 1) > 0x3E )
        {
          v9 = *(unsigned __int16 *)(v7 + 8);
          if ( (unsigned int)v9 + *(unsigned __int16 *)(v7 + 10) <= v8 )
          {
            v17 = *(unsigned __int16 *)(v7 + 12);
            if ( (unsigned int)v17 + *(unsigned __int16 *)(v7 + 14) <= v8 )
            {
              *(_QWORD *)&v27[2] = v7 + v9;
              *((_QWORD *)&v27[2] + 1) = v7 + v17;
              *(_QWORD *)&v27[3] = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x40000uLL, 0x5346744Eu);
              DWORD2(v27[3]) = 0x40000;
              v18 = v29;
              NtfsAcquireAllFiles(a1, v29, 7);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
              NtfsPurgeSharedSecurity(v19, v18);
              updated = NtfsWalkAndUpdateSecurityStream(a1, v18, v27);
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v18 + 664));
              NtfsReleaseAllFiles(a1, v18, 6);
              if ( updated >= 0 && DWORD1(v27[0]) )
              {
                v20 = *(_QWORD *)&v27[1];
                **(_DWORD **)&v27[1] = 0;
                *(_DWORD *)(v20 + 4) = 1;
                *(_OWORD *)(v20 + 8) = v27[4];
                *(_OWORD *)(v20 + 24) = v27[5];
                *(_OWORD *)(v20 + 40) = v27[6];
                *(_QWORD *)(v20 + 56) = *(_QWORD *)&v27[7];
                v21 = 64LL;
              }
              else
              {
                v21 = 0LL;
              }
              *((_QWORD *)a2 + 7) = v21;
              if ( *(_QWORD *)&v27[3] )
                ExFreePoolWithTag(*(PVOID *)&v27[3], 0);
              goto LABEL_56;
            }
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_51;
          v10 = 2038501;
          goto LABEL_50;
        }
        if ( NtfsStatusDebugFlags )
        {
          v13 = 2038490;
          goto LABEL_54;
        }
        break;
      case 0x10000:
        if ( v8 >= 0xC )
        {
          v14 = 72LL;
          if ( (unsigned int)v9 >= 0x48 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
            v15 = v29;
            updated = NtfsWalkAndUpdateSecurityStream(a1, v29, v27);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 664));
            if ( updated < 0 )
            {
              v14 = 0LL;
            }
            else
            {
              v16 = *(_QWORD *)&v27[1];
              **(_DWORD **)&v27[1] = 0;
              *(_DWORD *)(v16 + 4) = 0x10000;
              *(_QWORD *)(v16 + 8) = *(_QWORD *)(*(_QWORD *)(v15 + 104) + 32LL);
              *(_QWORD *)(v16 + 16) = *(_QWORD *)(*(_QWORD *)(v15 + 104) + 24LL);
              *(_QWORD *)(v16 + 24) = *(_QWORD *)(*(_QWORD *)(v15 + 112) + 32LL);
              *(_QWORD *)(v16 + 32) = *(_QWORD *)(*(_QWORD *)(v15 + 112) + 24LL);
              *(_QWORD *)(v16 + 40) = *(_QWORD *)(*(_QWORD *)(v15 + 120) + 32LL);
              *(_QWORD *)(v16 + 48) = *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL);
              *(_QWORD *)(v16 + 56) = *((_QWORD *)&v27[5] + 1);
              *(_QWORD *)(v16 + 64) = *(_QWORD *)&v27[5];
            }
            *((_QWORD *)a2 + 7) = v14;
            goto LABEL_56;
          }
        }
        if ( !NtfsStatusDebugFlags )
          break;
        v13 = 2038673;
        goto LABEL_54;
      case 0x20000:
        if ( v8 >= 0x18 && (unsigned int)v9 >= 0x20 )
        {
          if ( (*(_BYTE *)(v7 + 8) & 0xF) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
            v11 = v29;
            updated = NtfsWalkAndUpdateSecurityStream(a1, v29, v27);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v11 + 664));
            v12 = DWORD2(v27[1]);
            if ( updated < 0 )
              v12 = 0LL;
            *((_QWORD *)a2 + 7) = v12;
            goto LABEL_56;
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_51;
          v10 = 2038770;
          goto LABEL_50;
        }
        if ( NtfsStatusDebugFlags )
        {
          v13 = 2038760;
LABEL_54:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v13);
        }
        break;
      default:
        if ( !NtfsStatusDebugFlags )
        {
LABEL_51:
          updated = -1073741811;
          goto LABEL_56;
        }
        v10 = 2038834;
LABEL_50:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
        goto LABEL_51;
    }
    updated = -1073741789;
LABEL_56:
    if ( NtfsStatusDebugFlags
      && updated
      && updated != 294
      && (unsigned int)(updated - 298) > 1
      && (unsigned int)updated < 0xFFFFFFED
      && updated != -1073741802
      && (unsigned int)(updated + 2147483643) > 1
      && updated != -1073741807
      && updated != 259
      && updated != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, updated, 0x1F1C3Au);
    }
    LOBYTE(v9) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, updated, v9, updated >= 0);
    v22 = updated;
    if ( !NtfsStatusDebugFlags
      || !updated
      || updated == 294
      || (unsigned int)(updated - 298) <= 1
      || (unsigned int)updated >= 0xFFFFFFED
      || updated == -1073741802
      || (unsigned int)(updated + 2147483643) <= 1
      || updated == -1073741807
      || updated == 259
      || updated == -1073741608 )
    {
      return v22;
    }
    v23 = 2038843;
LABEL_88:
    NtfsStatusTraceAndDebugInternal(0LL, v22, v23);
    return v22;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1F1ABCu);
  LOBYTE(v9) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v9, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x1F1ABDu);
  return 3221225507LL;
}
