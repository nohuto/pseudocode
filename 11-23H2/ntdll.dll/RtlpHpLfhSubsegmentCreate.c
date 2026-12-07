/*
 * XREFs of RtlpHpLfhSubsegmentCreate
 * Callers:
 *     RtlpHpLfhSlotAllocate
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockShared
 *     RtlpCalculateSubsegmentSizeIndex
 *     RtlpGetSubSegmentBlockCount
 *     RtlpHpLfhBucketSubsegmentStatsUpdate
 *     RtlpHpLfhSubsegmentInitialize
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall RtlpHpLfhSubsegmentCreate(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rax
  char v4; // bl
  unsigned int v8; // edi
  BOOL v9; // r12d
  unsigned int v10; // ecx
  unsigned __int64 v11; // rax
  int SubSegmentBlockCount; // eax
  unsigned int v13; // r8d
  int v14; // edx
  unsigned int v15; // r9d
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // eax
  char v19; // cl
  unsigned int v20; // edi
  unsigned int v21; // eax
  unsigned int v22; // edx
  unsigned int v23; // eax
  int v24; // r15d
  __int64 v25; // r14
  unsigned int v26; // r12d
  unsigned int v27; // ebx
  unsigned int v28; // ecx
  __int64 v29; // rbx
  BOOL v31; // eax
  char v32[88]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v33; // [rsp+90h] [rbp+8h]
  char v34; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v35; // [rsp+A0h] [rbp+18h]
  unsigned int v36; // [rsp+A8h] [rbp+20h]

  v35 = a3;
  v3 = *(unsigned __int8 *)(a2 + 1);
  v4 = RtlpHpLfhPerfFlags;
  v8 = (unsigned __int16)RtlpBucketBlockSizes[v3];
  v33 = v8;
  if ( (RtlpHpLfhPerfFlags & 1) != 0 )
  {
    v31 = RtlpHpLfhBucketSubsegmentStatsUpdate((volatile signed __int64 *)(a1 + 64), v3);
    v4 = RtlpHpLfhPerfFlags;
    v9 = v31;
  }
  else
  {
    v9 = 0;
  }
  v10 = *(unsigned __int8 *)(a2 + 2);
  v11 = *(unsigned int *)(a2 + 56);
  if ( !v9 )
  {
    v11 = ((unsigned int)v11 >> 3) / v10;
  }
  if ( v11 >= 0xFFFFFFFF )
  {
    LODWORD(v11) = -1;
  }
  SubSegmentBlockCount = RtlpGetSubSegmentBlockCount(
                           (unsigned __int16)RtlpBucketBlockSizes[*(unsigned __int8 *)(a2 + 1)],
                           v11,
                           v10 > 1,
                           *(_QWORD *)(a2 + 64) != 0LL);
  v13 = v8 * SubSegmentBlockCount;
  v14 = (8 * (((unsigned __int64)(unsigned int)(2 * SubSegmentBlockCount) + 63) >> 6) + 63) & 0xFFFFFFF0;
  v15 = v14 + 2 * ((v14 + v8 * SubSegmentBlockCount + 4095) >> 12);
  v16 = v15 + v8 * SubSegmentBlockCount;
  if ( v16 >= 0xF0000 )
  {
    v16 = 983040;
  }
  _BitScanReverse(&v17, v16 - 1);
  v36 = v17;
  v18 = v17 + 1;
  if ( v17 + 1 <= 7 )
  {
    v18 = 7;
  }
  else
  {
    v19 = 18;
    if ( v18 >= 0x12 )
    {
      goto LABEL_13;
    }
  }
  v19 = v18;
  if ( v18 <= 0xC )
  {
    v19 = 12;
  }
LABEL_13:
  v20 = 1 << v19;
  if ( (v4 & 8) != 0 && v15 <= v13 >> 6 )
  {
    v21 = RtlpCalculateSubsegmentSizeIndex(v13, 12LL);
    if ( v21 <= v22 )
    {
      LOBYTE(v21) = v22;
    }
    v23 = 1 << v21;
    if ( v20 > v23 )
    {
      v20 = v23;
    }
  }
  v24 = a3 & 1;
  if ( (a3 & 1) == 0 )
  {
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 72));
  }
  v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, char *, char *))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 8)))(
          *(_QWORD *)a1,
          v20,
          a3,
          &v34,
          v32);
  if ( v25 )
  {
    if ( v9 && (RtlpHpLfhPerfFlags & 2) != 0 || (v34 & 1) != 0 )
    {
      v26 = v33;
      v27 = v20;
    }
    else
    {
      v26 = v33;
      if ( (RtlpHpAppCompatFlags & 4) != 0 )
      {
        v27 = v20;
      }
      else
      {
        v27 = 2 * v33;
        if ( ((v27 - 1) & v27) != 0 )
        {
          _BitScanReverse(&v28, v27);
          v27 = 1 << (v28 + 1);
        }
        if ( v27 <= 0x1000 )
        {
          v27 = 4096;
        }
        if ( v27 >= v20 )
        {
          v27 = v20;
        }
      }
    }
    if ( ((int (__fastcall *)(_QWORD, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24)))(
           *(_QWORD *)a1,
           v25,
           v27) < 0 )
    {
      v29 = 0LL;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 16)))(
        *(_QWORD *)a1,
        v25,
        v20,
        v35);
    }
    else
    {
      RtlpHpLfhSubsegmentInitialize(v25, v20, v27, v26, a1);
      _InterlockedIncrement64((volatile signed __int64 *)(a2 + 64));
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 56), *(unsigned __int16 *)(v25 + 34));
      v29 = v25;
    }
  }
  else
  {
    v29 = 0LL;
  }
  if ( !v24 )
  {
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a1 + 72));
  }
  return v29;
}
