/*
 * XREFs of NtOfsUpdateRecord
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsDeleteUnusedIds
 *     NtfsGetOwnerId
 *     NtfsMarkUserLimit
 *     NtfsPrepareForDelete
 *     NtfsSaveQuotaFlags
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsUpdateFileQuota
 *     NtfsUpdateQuotaDefaults
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     memmove
 *     memset
 *     NtfsCleanupIndexContext
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     ReadIndexBuffer
 */

void __fastcall NtOfsUpdateRecord(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  __int64 v10; // rcx
  void *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int16 *v14; // r12
  unsigned __int64 *v15; // rbx
  __int64 v16; // r13
  unsigned __int16 *v17; // r12
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // r9
  const void **v22; // rbx
  __int64 v23; // rdx
  int v24; // [rsp+70h] [rbp-208h]
  __int64 v25; // [rsp+78h] [rbp-200h]
  __int64 v26; // [rsp+78h] [rbp-200h]
  unsigned __int64 *v27; // [rsp+80h] [rbp-1F8h]
  __int64 v28; // [rsp+A0h] [rbp-1D8h]
  __int64 v29[46]; // [rsp+C0h] [rbp-1B8h] BYREF

  v24 = 1;
  v28 = *(_QWORD *)(a2 + 184);
  memset(v29, 0, sizeof(v29));
  v29[12] = (__int64)&v29[14];
  LOWORD(v29[41]) = 3;
  if ( !a6 || !*(_DWORD *)(a6 + 4) || *(_DWORD *)a6 != *(_DWORD *)(a2 + 660) )
  {
    goto LABEL_16;
  }
  if ( a7 )
  {
    v10 = *(_QWORD *)(a7 + 16);
    v11 = *(void **)(a7 + 24);
    v29[14] = (__int64)v11;
    *(_QWORD *)(a7 + 24) = 0LL;
    v12 = *(_QWORD *)(a6 + 8);
    v29[19] = v12;
  }
  else
  {
    v29[19] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer(a1, a2, *(PVOID *)(a6 + 16), 2LL, 0LL, (PVOID *)&v29[14]);
    v10 = v29[15];
    v12 = v29[19];
    v11 = (void *)v29[14];
  }
  v25 = v10;
  v13 = v10;
  if ( *(_QWORD *)(a6 + 8) == v12 )
  {
    v14 = (unsigned __int16 *)(v10 + *(unsigned int *)(a6 + 4));
    if ( (unsigned int)v14[1] < *(_DWORD *)(a4 + 16) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000004, 0x2D0583u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741820, 0, 0, 2950531LL);
    }
    v15 = (unsigned __int64 *)((char *)v14 + *v14);
    NtfsPinMappedData(
      (__int64)a1,
      a2,
      (LARGE_INTEGER)(*(_QWORD *)(v13 + 16) << *(_BYTE *)(a2 + 725)),
      *(unsigned int *)(a2 + 720),
      (PVOID *)&v29[14]);
    NtfsWriteLog(
      (__int64)a1,
      a2,
      (void *)v29[14],
      34,
      *(unsigned __int64 **)(a4 + 24),
      *(_DWORD *)(a4 + 16),
      34,
      v15,
      *(_DWORD *)(a4 + 16),
      *(_QWORD *)(v25 + 16) << *(_BYTE *)(a2 + 725),
      0,
      *(_DWORD *)(a6 + 4),
      *(_DWORD *)(a2 + 720));
    memmove((char *)v14 + *v14, *(const void **)(a4 + 24), *(unsigned int *)(a4 + 16));
    if ( a7 )
    {
      *(_QWORD *)(a7 + 24) = v29[14];
      v29[14] = 0LL;
    }
LABEL_35:
    NtfsCleanupIndexContext((__int64)a1, (__int64)v29);
  }
  else
  {
    if ( v11 )
    {
      CcUnpinData(v11);
      v29[14] = 0LL;
    }
LABEL_16:
    while ( 1 )
    {
      FindFirstIndexEntry((__int64)a1, a2, a4, (__int64)v29);
      if ( !FindNextIndexEntry(a1, a2, a4, 0LL, 0, (__int64)v29, 0, 0LL) )
      {
        break;
      }
      v16 = v29[38];
      v17 = *(unsigned __int16 **)(v29[38] + 24);
      if ( (unsigned int)v17[1] < *(_DWORD *)(a4 + 16) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000004, 0x2D060Du);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741820, 0, 0, 2950669LL);
      }
      v27 = (unsigned __int64 *)((char *)v17 + *v17);
      if ( v16 == v29[12] )
      {
        v18 = *(_QWORD *)(a2 + 176);
        if ( v29[6] )
        {
          v19 = *(unsigned int *)(v29[4] + 16);
        }
        else
        {
          v19 = *(unsigned int *)(v18 + 8);
        }
        NtfsPinMappedData(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(v18 + 96) + 48LL),
          (LARGE_INTEGER)(v19 << *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL)),
          *(unsigned int *)(*(_QWORD *)(v18 + 96) + 360LL),
          (PVOID *)&v29[2]);
        v20 = *(_QWORD *)(a2 + 176);
        if ( v29[6] )
        {
          v21 = *(unsigned int *)(v29[4] + 16);
        }
        else
        {
          v21 = *(unsigned int *)(v20 + 8);
        }
        v22 = (const void **)(a4 + 24);
        NtfsWriteLog(
          (__int64)a1,
          *(_QWORD *)(v28 + 48),
          (void *)v29[2],
          33,
          *(unsigned __int64 **)(a4 + 24),
          *(_DWORD *)(a4 + 16),
          33,
          v27,
          *(_DWORD *)(a4 + 16),
          v21 << *(_BYTE *)(*(_QWORD *)(v20 + 96) + 492LL),
          LOWORD(v29[0]) - LOWORD(v29[1]),
          (_WORD)v17 - LOWORD(v29[0]),
          *(_DWORD *)(v28 + 360));
        if ( a6 )
        {
          *(_DWORD *)(a6 + 4) = 0;
        }
      }
      else
      {
        v26 = *(_QWORD *)(v16 + 8);
        NtfsPinMappedData(
          (__int64)a1,
          a2,
          (LARGE_INTEGER)(*(_QWORD *)(v26 + 16) << *(_BYTE *)(a2 + 725)),
          *(unsigned int *)(a2 + 720),
          (PVOID *)v16);
        NtfsWriteLog(
          (__int64)a1,
          a2,
          *(void **)v16,
          34,
          *(unsigned __int64 **)(a4 + 24),
          *(_DWORD *)(a4 + 16),
          34,
          v27,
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
      NtfsReinitializeIndexContext((__int64)a1, (__int64)v29);
      a4 += 32LL;
      if ( !--v24 )
      {
        goto LABEL_35;
      }
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000272, 0x2D06B8u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741198, 0, 0, 2950840LL);
    __debugbreak();
    NtfsCleanupIndexContext(*(_QWORD *)(v23 + 168), v23 + 192);
  }
}
