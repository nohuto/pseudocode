/*
 * XREFs of NtOfsUpdateRecord @ 0x1C02A1FF4
 * Callers:
 *     NtfsGetOwnerId @ 0x1C01A5134 (NtfsGetOwnerId.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0250770 (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0251BD4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C02529C0 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C02536D0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C0253D60 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C02550A4 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C0255440 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0255B14 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsReinitializeIndexContext @ 0x1C00F7B10 (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00FBD60 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00FC830 (ReadIndexBuffer.c)
 *     NtfsCleanupIndexContext @ 0x1C0123AF0 (NtfsCleanupIndexContext.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 */

void __fastcall NtOfsUpdateRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  __int64 v10; // rcx
  void *v11; // rax
  __int64 v12; // rdx
  unsigned __int16 *v13; // r12
  __int64 *v14; // rbx
  __int64 v15; // r13
  unsigned __int16 *v16; // r12
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // r9
  const void **v21; // rbx
  int v22; // [rsp+70h] [rbp-208h]
  __int64 v23; // [rsp+78h] [rbp-200h]
  __int64 v24; // [rsp+78h] [rbp-200h]
  __int64 *v25; // [rsp+80h] [rbp-1F8h]
  __int64 v26; // [rsp+A0h] [rbp-1D8h]
  __int64 v27[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v22 = 1;
  v26 = *(_QWORD *)(a2 + 184);
  memset(v27, 0, sizeof(v27));
  v27[12] = (__int64)&v27[14];
  LOWORD(v27[41]) = 3;
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 660) )
  {
    if ( a7 )
    {
      v10 = *(_QWORD *)(a7 + 16);
      v11 = *(void **)(a7 + 24);
      v27[14] = (__int64)v11;
      *(_QWORD *)(a7 + 24) = 0LL;
      v12 = *(_QWORD *)(a6 + 8);
      v27[19] = v12;
    }
    else
    {
      v27[19] = *(_QWORD *)(a6 + 8);
      ReadIndexBuffer((__int64)a1, a2, *(PVOID *)(a6 + 16), 2, 0LL, (PVOID *)&v27[14]);
      v10 = v27[15];
      v12 = v27[19];
      v11 = (void *)v27[14];
    }
    v23 = v10;
    if ( *(_QWORD *)(a6 + 8) == v12 )
    {
      v13 = (unsigned __int16 *)(v10 + *(unsigned int *)(a6 + 4));
      if ( (unsigned int)v13[1] < *(_DWORD *)(a4 + 16) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000004, 0x2D0583u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950531LL);
      }
      v14 = (__int64 *)((char *)v13 + *v13);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v10 + 16) << *(_BYTE *)(a2 + 725)),
        *(_DWORD *)(a2 + 720),
        (PVOID *)&v27[14]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        (void *)v27[14],
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v14,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v23 + 16) << *(_BYTE *)(a2 + 725),
        0,
        *(_DWORD *)(a6 + 4),
        *(_DWORD *)(a2 + 720));
      memmove((char *)v13 + *v13, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
      if ( a7 )
      {
        *(_QWORD *)(a7 + 24) = v27[14];
        v27[14] = 0LL;
      }
      goto LABEL_35;
    }
    if ( v11 )
    {
      CcUnpinData(v11);
      v27[14] = 0LL;
    }
  }
  do
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v27);
    if ( !FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v27, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000272, 0x2D06B8u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741198, 0, 0, 2950840LL);
    }
    v15 = v27[38];
    v16 = *(unsigned __int16 **)(v27[38] + 24);
    if ( (unsigned int)v16[1] < *(_DWORD *)(a4 + 16) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000004, 0x2D060Du);
      NtfsRaiseStatusInternal((__int64)a1, -1073741820, 0, 0, 2950669LL);
    }
    v25 = (__int64 *)((char *)v16 + *v16);
    if ( v27[38] == v27[12] )
    {
      v17 = *(_QWORD *)(a2 + 176);
      if ( v27[6] )
        v18 = *(unsigned int *)(v27[4] + 16);
      else
        v18 = *(unsigned int *)(v17 + 8);
      NtfsPinMappedData(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(v17 + 96) + 48LL),
        (LARGE_INTEGER)(v18 << *(_BYTE *)(*(_QWORD *)(v17 + 96) + 492LL)),
        *(_DWORD *)(*(_QWORD *)(v17 + 96) + 360LL),
        (PVOID *)&v27[2]);
      v19 = *(_QWORD *)(a2 + 176);
      if ( v27[6] )
        v20 = *(unsigned int *)(v27[4] + 16);
      else
        v20 = *(unsigned int *)(v19 + 8);
      v21 = (const void **)(a4 + 24);
      NtfsWriteLog(
        (__int64)a1,
        *(_QWORD *)(v26 + 48),
        (void *)v27[2],
        33,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        33,
        v25,
        *(_DWORD *)(a4 + 16),
        v20 << *(_BYTE *)(*(_QWORD *)(v19 + 96) + 492LL),
        LOWORD(v27[0]) - LOWORD(v27[1]),
        (_WORD)v16 - LOWORD(v27[0]),
        *(_DWORD *)(v26 + 360));
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      v24 = *(_QWORD *)(v27[38] + 8);
      NtfsPinMappedData(
        (__int64)a1,
        a2,
        (LARGE_INTEGER)(*(_QWORD *)(v24 + 16) << *(_BYTE *)(a2 + 725)),
        *(_DWORD *)(a2 + 720),
        (PVOID *)v27[38]);
      NtfsWriteLog(
        (__int64)a1,
        a2,
        *(void **)v15,
        34,
        *(__int64 **)(a4 + 24),
        *(_DWORD *)(a4 + 16),
        34,
        v25,
        *(_DWORD *)(a4 + 16),
        *(_QWORD *)(v24 + 16) << *(_BYTE *)(a2 + 725),
        0,
        *(_WORD *)(v15 + 24) - v24,
        *(_DWORD *)(a2 + 720));
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 660);
        *(_DWORD *)(a6 + 4) = *(_DWORD *)(v15 + 24) - *(_DWORD *)(v15 + 8);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 16LL);
      }
      v21 = (const void **)(a4 + 24);
    }
    memmove((char *)v16 + *v16, *v21, *(unsigned int *)(a4 + 16));
    NtfsReinitializeIndexContext((__int64)a1, (__int64)v27);
    a4 += 32LL;
    --v22;
  }
  while ( v22 );
LABEL_35:
  NtfsCleanupIndexContext((__int64)a1, (__int64)v27);
}
