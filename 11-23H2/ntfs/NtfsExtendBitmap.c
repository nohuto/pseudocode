/*
 * XREFs of NtfsExtendBitmap @ 0x1C018716C
 * Callers:
 *     NtfsAllocateRecord @ 0x1C0112BB0 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1C01B2580 (NtfsReserveMftRecord.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsPinStream @ 0x1C0115334 (NtfsPinStream.c)
 *     NtfsCheckRecordStackUsage @ 0x1C011A85C (NtfsCheckRecordStackUsage.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C024F2F4 (NtfsRaiseFsLimitationStatusInternal.c)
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
  unsigned int v33; // [rsp+B8h] [rbp+10h]
  _BYTE *v34; // [rsp+C0h] [rbp+18h] BYREF
  _DWORD *v35; // [rsp+C8h] [rbp+20h]

  v35 = a4;
  v34 = 0LL;
  v6 = -64;
  v8 = *(_QWORD *)(a2 + 184);
  *a6 = 0LL;
  if ( *(_DWORD *)(a3 + 16) >= 0xFFFFFFC0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x42969u);
    NtfsRaiseFsLimitationStatusInternal(7, a1, *(_QWORD *)(a2 + 176), *(_DWORD *)(a3 + 16), 272745LL);
    __debugbreak();
  }
  NtfsSnapshotScb(a1, a2);
  v11 = *(_DWORD *)(a3 + 16);
  v33 = v11;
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
    NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v28 = v14;
    if ( *(_QWORD *)(a2 + 32) < (__int64)v14 )
    {
      if ( v14 >= *(__int64 *)(a2 + 448) )
        v28 = *(_QWORD *)(a2 + 448);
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
                *(_QWORD *)(a2 + 448) = v30;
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
  NtfsSetCcFileSizes(v18, a2, (struct _CC_FILE_SIZES *)(a2 + 24));
  v20 = a6;
  v21 = v14 - v12 - v17;
  v22 = v17 + v12;
  NtfsPinStream(a1, a2, (LARGE_INTEGER)v21, v17 + v12, a6, (PVOID *)&v34);
  for ( i = 0; i < v17; *(_DWORD *)&v34[v24] = *(_DWORD *)&v34[v24] )
  {
    v24 = i + v12;
    i += 4096;
  }
  v34[v22 - 1] = v34[v22 - 1];
  CcSetDirtyPinnedData(*v20, 0LL);
  *(_DWORD *)(a2 + 192) = *(_DWORD *)(a2 + 192);
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v31 = *(_QWORD *)(a2 + 448);
    if ( v31 < v19 )
      goto LABEL_38;
    if ( *(_QWORD *)(a2 + 40) <= v19 )
      goto LABEL_14;
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
    {
LABEL_38:
      *(_QWORD *)(a2 + 448) = v19;
      goto LABEL_14;
    }
    v32 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v32 < v31 )
      *(_QWORD *)(a2 + 448) = v32;
  }
LABEL_14:
  *(_QWORD *)(a2 + 40) = v19;
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 1);
  v25 = v35;
  *v35 = 8 * v22;
  *((_QWORD *)v25 + 1) = v34;
  result = v33;
  *a5 = v21;
  return result;
}
