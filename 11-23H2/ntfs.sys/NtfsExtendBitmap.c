/*
 * XREFs of NtfsExtendBitmap
 * Callers:
 *     NtfsAllocateRecord
 *     NtfsReserveMftRecord
 * Callees:
 *     NtfsAddAllocation
 *     NtfsCheckRecordStackUsage
 *     NtfsPinStream
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsSetCcFileSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 */

__int64 __fastcall NtfsExtendBitmap(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, unsigned int *a5, PVOID *a6)
{
  unsigned int v6; // esi
  __int64 v8; // r15
  unsigned int v11; // r8d
  int v12; // r13d
  int v13; // ecx
  unsigned int v14; // ebp
  unsigned int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // esi
  _FILE_OBJECT *v18; // rcx
  signed __int64 v19; // rbx
  PVOID *v20; // r12
  unsigned int v21; // ebp
  unsigned int v22; // r15d
  unsigned int i; // r9d
  __int64 v24; // rax
  _DWORD *v25; // rax
  __int64 result; // rax
  int v27; // eax
  signed __int64 v28; // rcx
  signed __int64 v29; // r9
  signed __int64 v30; // r8
  signed __int64 v31; // r8
  signed __int64 v32; // rcx
  int v33; // [rsp+28h] [rbp-80h]
  char v34; // [rsp+30h] [rbp-78h]
  unsigned int v35; // [rsp+B8h] [rbp+10h]
  _BYTE *v36; // [rsp+C0h] [rbp+18h] BYREF
  _DWORD *v37; // [rsp+C8h] [rbp+20h]

  v37 = a4;
  v36 = 0LL;
  v6 = -64;
  v8 = *(_QWORD *)(a2 + 184);
  *a6 = 0LL;
  if ( *(_DWORD *)(a3 + 16) >= 0xFFFFFFC0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000427, 0x42969u);
    }
    NtfsRaiseFsLimitationStatusInternal(7, a1, *(_QWORD *)(a2 + 176), *(unsigned int *)(a3 + 16), 272745LL, v33, v34);
  }
  NtfsSnapshotScb((_QWORD *)a1, a2);
  v11 = *(_DWORD *)(a3 + 16);
  v35 = v11;
  v12 = (v11 >> 3) & 0xFFF;
  if ( v11 > 0xFFFF7FC0 )
  {
    *(_DWORD *)(a3 + 20) = -64;
    v13 = -64;
  }
  else
  {
    v6 = v11 + 0x8000;
    v13 = *(_DWORD *)(a3 + 20) + 0x8000;
    *(_DWORD *)(a3 + 20) = v13;
  }
  *(_DWORD *)(a3 + 16) = v6;
  v14 = v6 >> 3;
  if ( (((v11 >> 3) ^ ((v6 >> 3) - 1)) & 0xFFFC0000) != 0 )
  {
    v27 = 8 * (v14 & 0x3FFFF);
    *(_DWORD *)(a3 + 16) = v6 - v27;
    v14 &= 0xFFFC0000;
    *(_DWORD *)(a3 + 20) = v13 - v27;
  }
  v15 = *(_DWORD *)(a2 + 24);
  if ( v15 < v14 )
  {
    v16 = (*(_DWORD *)(v8 + 480) + ((v14 + 4095) & 0xFFFFF000) - v15) >> *(_DWORD *)(v8 + 488);
    NtfsCheckRecordStackUsage(a1);
    NtfsAddAllocation(
      a1,
      *(_FILE_OBJECT **)(a2 + 272),
      a2,
      (__int64)(*(_QWORD *)(a2 + 24) + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488),
      v16,
      0,
      0LL);
  }
  v17 = v14 - *(_DWORD *)(a2 + 32);
  if ( !*(_DWORD *)(a1 + 24) )
  {
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  }
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v28 = v14;
    if ( *(_QWORD *)(a2 + 32) < (__int64)v14 )
    {
      if ( v14 >= *(__int64 *)(a2 + 448) )
      {
        v28 = *(_QWORD *)(a2 + 448);
      }
      if ( v28 > *(_QWORD *)(a2 + 40) )
      {
        if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
        {
          v29 = *(_QWORD *)(a2 + 448);
          if ( v29 < v28 )
          {
LABEL_31:
            *(_QWORD *)(a2 + 448) = v28;
            goto LABEL_32;
          }
          if ( *(_QWORD *)(a2 + 40) > v28 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) && v28 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v30 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v30 < v29 )
              {
                *(_QWORD *)(a2 + 448) = v30;
              }
              goto LABEL_32;
            }
            goto LABEL_31;
          }
        }
LABEL_32:
        *(_QWORD *)(a2 + 40) = v28;
      }
    }
  }
  v18 = *(_FILE_OBJECT **)(a2 + 272);
  v19 = v14;
  *(_QWORD *)(a2 + 32) = v14;
  NtfsSetCcFileSizes(v18, a2, (_CC_FILE_SIZES *)(a2 + 24));
  v20 = a6;
  v21 = v14 - v12 - v17;
  v22 = v17 + v12;
  NtfsPinStream(a1, a2, (LARGE_INTEGER)v21, v17 + v12, a6, (PVOID *)&v36);
  for ( i = 0; i < v17; *(_DWORD *)&v36[v24] = *(_DWORD *)&v36[v24] )
  {
    v24 = i + v12;
    i += 4096;
  }
  v36[v22 - 1] = v36[v22 - 1];
  CcSetDirtyPinnedData(*v20, 0LL);
  *(_DWORD *)(a2 + 192) = *(_DWORD *)(a2 + 192);
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v31 = *(_QWORD *)(a2 + 448);
    if ( v31 < v19 )
    {
      goto LABEL_38;
    }
    if ( *(_QWORD *)(a2 + 40) <= v19 )
    {
      goto LABEL_14;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
    {
LABEL_38:
      *(_QWORD *)(a2 + 448) = v19;
      goto LABEL_14;
    }
    v32 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v32 < v31 )
    {
      *(_QWORD *)(a2 + 448) = v32;
    }
  }
LABEL_14:
  *(_QWORD *)(a2 + 40) = v19;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  v25 = v37;
  *v37 = 8 * v22;
  *((_QWORD *)v25 + 1) = v36;
  result = v35;
  *a5 = v21;
  return result;
}
