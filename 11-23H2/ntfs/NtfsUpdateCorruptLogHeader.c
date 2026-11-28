/*
 * XREFs of NtfsUpdateCorruptLogHeader @ 0x1C020EE8C
 * Callers:
 *     NtfsCorruptLogDeleteRecords @ 0x1C020D2C8 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C020DC48 (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushDiskCache @ 0x1C00277F0 (NtfsFlushDiskCache.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C0182B60 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsCorruptLogHeaderOffset @ 0x1C0182D90 (NtfsCorruptLogHeaderOffset.c)
 *     NtfsComputeCorruptLogChecksum @ 0x1C020CC7C (NtfsComputeCorruptLogChecksum.c)
 */

__int64 __fastcall NtfsUpdateCorruptLogHeader(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4, unsigned int a5)
{
  _QWORD *v9; // rbx
  char v10; // r13
  unsigned int v11; // r14d
  unsigned int Status; // ebx
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  int v15; // eax
  int v16; // eax
  size_t v17; // rbx
  SIZE_T v18; // rdx
  int v19; // eax
  unsigned int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __m128i v24; // xmm1
  int v26; // [rsp+30h] [rbp-A8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-A0h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-90h] BYREF
  UCHAR *v29; // [rsp+58h] [rbp-80h]
  UCHAR Buffer[16]; // [rsp+60h] [rbp-78h] BYREF
  __int128 v31; // [rsp+70h] [rbp-68h]
  __int64 v32; // [rsp+80h] [rbp-58h]
  __int128 v33; // [rsp+88h] [rbp-50h] BYREF

  v33 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  IoStatus = 0LL;
  *(_OWORD *)P = 0LL;
  v29 = 0LL;
  v9 = *(_QWORD **)(*(_QWORD *)(a2[22] + 96LL) + 176LL);
  v10 = a2 == v9;
  v11 = (unsigned int)(*(_DWORD *)(a3 + 8) + 1) % *(_DWORD *)(a3 + 4);
  CcFlushCache((PSECTION_OBJECT_POINTERS)(a2[35] + 16LL), 0LL, 0, &IoStatus);
  if ( IoStatus.Status < 0 )
  {
    Status = IoStatus.Status;
    if ( NtfsStatusDebugFlags
      && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
      && IoStatus.Status < 0xFFFFFFED
      && IoStatus.Status != -1073741608
      && IoStatus.Status != -1073741802
      && IoStatus.Status != -1073741807
      && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
    {
      v13 = 4394799;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, Status, v13);
      Status = IoStatus.Status;
      goto LABEL_64;
    }
    goto LABEL_64;
  }
  if ( *(_DWORD *)(a3 + 12) == v11 )
  {
    v26 = NtfsFlushDiskCache(a2[34]);
    if ( v26 < 0 )
    {
      Status = v26;
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v26 >= 0xFFFFFFED
        || v26 == -1073741802
        || v26 == -1073741807
        || (unsigned int)(v26 + 2147483643) <= 1
        || v26 == -1073741608 )
      {
        goto LABEL_64;
      }
      v14 = 4394818;
      goto LABEL_21;
    }
    *(_DWORD *)(a3 + 12) = (v11 + 6) % *(_DWORD *)(a3 + 4);
  }
  v33 = NtfsCorruptLogChecksumHeaderTmpl;
  v15 = 1682466390;
  if ( a2 != v9 )
    v15 = 1682469443;
  LODWORD(v33) = v15;
  P[0] = &v33;
  v16 = *(_DWORD *)(a3 + 16);
  v17 = 4LL;
  if ( v16 )
  {
    v18 = 4LL;
    if ( v16 != 2 )
      v18 = 0LL;
  }
  else
  {
    v18 = 0LL;
  }
  P[1] = ExAllocatePoolWithTag(PoolType, v18, 0x6C46744Eu);
  if ( !P[1] )
  {
    Status = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x430F5Fu);
    goto LABEL_64;
  }
  v19 = *(_DWORD *)(a3 + 16);
  if ( v19 )
  {
    if ( v19 != 2 )
      v17 = 0LL;
  }
  else
  {
    v17 = 0LL;
  }
  memset(P[1], 0, v17);
  *(_OWORD *)Buffer = *(_OWORD *)(a3 + 32);
  v31 = *(_OWORD *)(a3 + 48);
  v32 = *(_QWORD *)(a3 + 64);
  v20 = _mm_cvtsi128_si32(*(__m128i *)Buffer);
  if ( a5 <= v20 )
  {
    if ( a5 )
    {
      *(_QWORD *)&Buffer[8] = *a4;
    }
    else
    {
      *(_QWORD *)&v31 = ((*((_QWORD *)&v31 + 1) & 0xFFFF000000000000uLL) + 0x1000000000000LL) & 0xFFFF000000000000uLL;
      *(_QWORD *)&Buffer[8] = v31;
      *((_QWORD *)&v31 + 1) = v31 | 0x5000;
    }
    *(_DWORD *)Buffer = a5;
  }
  else
  {
    v21 = *((_QWORD *)&v31 + 1);
    *(_QWORD *)&v31 = *((_QWORD *)&v31 + 1);
    *((_QWORD *)&v31 + 1) = *a4;
    v22 = *(_QWORD *)&Buffer[8];
    if ( !v20 )
      v22 = v21;
    *(_QWORD *)&Buffer[8] = v22;
    *(_DWORD *)Buffer = v20 + 1;
  }
  *(_DWORD *)&Buffer[4] = *(_DWORD *)(*(_QWORD *)(a2[22] + 96LL) + 7128LL) + 1;
  v29 = Buffer;
  NtfsComputeCorruptLogChecksum(Buffer, 0x28u, *(_DWORD *)(a3 + 16), (ULONG *)P[1]);
  v23 = NtfsCorruptLogHeaderOffset(*(_QWORD *)(a2[22] + 96LL), v10, v11);
  Status = NtfsWriteCorruptLogHeaderUnit(a1, (__int64)a2, (__int128 **)P, (LARGE_INTEGER)v23, *(_DWORD *)a3);
  if ( (Status & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags
      || Status >= 0xFFFFFFED
      || Status == -1073741802
      || Status == -1073741807
      || Status + 2147483643 <= 1
      || Status == -1073741608 )
    {
      goto LABEL_64;
    }
    v14 = 4394966;
LABEL_21:
    NtfsStatusTraceAndDebugInternal(0LL, Status, v14);
    goto LABEL_64;
  }
  IoStatus = 0LL;
  CcFlushCache((PSECTION_OBJECT_POINTERS)(a2[35] + 16LL), 0LL, 0, &IoStatus);
  if ( IoStatus.Status >= 0 )
  {
    v24 = *(__m128i *)Buffer;
    *(_OWORD *)(a3 + 32) = *(_OWORD *)Buffer;
    *(_OWORD *)(a3 + 48) = v31;
    *(_QWORD *)(a3 + 64) = v32;
    *(_DWORD *)(a3 + 8) = v11;
    *(_DWORD *)(*(_QWORD *)(a2[22] + 96LL) + 7128LL) = _mm_cvtsi128_si32(_mm_srli_si128(v24, 4));
    goto LABEL_64;
  }
  Status = IoStatus.Status;
  if ( NtfsStatusDebugFlags
    && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
    && IoStatus.Status < 0xFFFFFFED
    && IoStatus.Status != -1073741608
    && IoStatus.Status != -1073741802
    && IoStatus.Status != -1073741807
    && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
  {
    v13 = 4394984;
    goto LABEL_10;
  }
LABEL_64:
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
  return Status;
}
