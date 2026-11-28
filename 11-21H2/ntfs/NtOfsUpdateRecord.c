/*
 * XREFs of NtOfsUpdateRecord @ 0x1C02946CC
 * Callers:
 *     NtfsGetOwnerId @ 0x1C01A31BC (NtfsGetOwnerId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C024751C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0248944 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C0249704 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C024A890 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C024AEFC (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C024C244 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C024CC38 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsCleanupIndexContext @ 0x1C00E7FB4 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00EF440 (ReadIndexBuffer.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsReinitializeIndexContext @ 0x1C0132228 (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsUpdateRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  __int64 v10; // r12
  void *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  unsigned __int16 *v14; // rcx
  __int64 *v15; // rbx
  __int64 v16; // r12
  unsigned __int16 *v17; // r13
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r9
  const void **v22; // rbx
  int v23; // [rsp+70h] [rbp-208h]
  unsigned __int16 *v24; // [rsp+78h] [rbp-200h]
  __int64 *v25; // [rsp+78h] [rbp-200h]
  __int64 v26; // [rsp+88h] [rbp-1F0h]
  __int64 v27; // [rsp+A0h] [rbp-1D8h]
  __int64 v28[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v23 = 1;
  v27 = *(_QWORD *)(a2 + 184);
  memset(v28, 0, sizeof(v28));
  v28[12] = (__int64)&v28[14];
  LOWORD(v28[41]) = 3;
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 660) )
  {
    if ( a7 )
    {
      v10 = *(_QWORD *)(a7 + 16);
      v11 = *(void **)(a7 + 24);
      v28[14] = (__int64)v11;
      *(_QWORD *)(a7 + 24) = 0LL;
      v12 = *(_QWORD *)(a6 + 8);
      v28[19] = v12;
      v13 = v12;
    }
    else
    {
      v28[19] = *(_QWORD *)(a6 + 8);
      ReadIndexBuffer((__int64)a1, a2, *(PVOID *)(a6 + 16), 2, 0LL, (PVOID *)&v28[14]);
      v10 = v28[15];
      v13 = *(_QWORD *)(a6 + 8);
      v12 = v28[19];
      v11 = (void *)v28[14];
    }
    if ( v13 == v12 )
    {
      v14 = (unsigned __int16 *)(v10 + *(unsigned int *)(a6 + 4));
      v24 = v14;
      if ( (unsigned int)v14[1] < *(_DWORD *)(a4 + 16) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000004, 0x2D0583u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950531LL);
      }
      v15 = (__int64 *)((char *)v14 + *v14);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 725)),
        *(_DWORD *)(a2 + 720),
        (PVOID *)&v28[14]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        (void *)v28[14],
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v15,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 725),
        0,
        *(_DWORD *)(a6 + 4),
        *(_DWORD *)(a2 + 720));
      memmove((char *)v24 + *v24, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
      if ( a7 )
      {
        *(_QWORD *)(a7 + 24) = v28[14];
        v28[14] = 0LL;
      }
      goto LABEL_35;
    }
    if ( v11 )
    {
      CcUnpinData(v11);
      v28[14] = 0LL;
    }
  }
  do
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v28);
    if ( !FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v28, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000272, 0x2D06B8u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741198, 0, 0, 2950840LL);
    }
    v16 = v28[38];
    v17 = *(unsigned __int16 **)(v28[38] + 24);
    if ( (unsigned int)v17[1] < *(_DWORD *)(a4 + 16) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000004, 0x2D060Du);
      NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950669LL);
    }
    v25 = (__int64 *)((char *)v17 + *v17);
    if ( v28[38] == v28[12] )
    {
      v18 = *(_QWORD *)(a2 + 176);
      if ( v28[6] )
        v19 = *(unsigned int *)(v28[4] + 16);
      else
        v19 = *(unsigned int *)(v18 + 8);
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(v18 + 96) + 48LL),
        (LARGE_INTEGER)(v19 << *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL)),
        *(_DWORD *)(*(_QWORD *)(v18 + 96) + 360LL),
        (PVOID *)&v28[2]);
      v20 = *(_QWORD *)(a2 + 176);
      if ( v28[6] )
        v21 = *(unsigned int *)(v28[4] + 16);
      else
        v21 = *(unsigned int *)(v20 + 8);
      v22 = (const void **)(a4 + 24);
      NtfsWriteLog(
        (__int64)a1,
        *(_QWORD *)(v27 + 48),
        (void *)v28[2],
        33,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        33,
        v25,
        *(_DWORD *)(a4 + 16),
        v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
        LOWORD(v28[0]) - LOWORD(v28[1]),
        (_WORD)v17 - LOWORD(v28[0]),
        *(_DWORD *)(v27 + 360));
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      v26 = *(_QWORD *)(v28[38] + 8);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v26 + 16) << *(_BYTE *)(a2 + 725)),
        *(_DWORD *)(a2 + 720),
        (PVOID *)v28[38]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        *(void **)v16,
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v25,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v26 + 16) << *(_BYTE *)(a2 + 725),
        0,
        *(_WORD *)(v16 + 24) - v26,
        *(_DWORD *)(a2 + 720));
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 660);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v16 + 24) - *(_DWORD *)(v16 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 16LL);
      }
      v22 = (const void **)(a4 + 24);
    }
    memmove((char *)v17 + *v17, *v22, *(unsigned int *)(a4 + 16));
    NtfsReinitializeIndexContext((__int64)a1, (__int64)v28);
    a4 += 32LL;
    --v23;
  }
  while ( v23 );
LABEL_35:
  NtfsCleanupIndexContext((__int64)a1, (__int64)v28);
}
