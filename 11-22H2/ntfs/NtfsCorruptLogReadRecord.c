/*
 * XREFs of NtfsCorruptLogReadRecord @ 0x1C020E1E0
 * Callers:
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C020D100 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C020D734 (NtfsCorruptLogPeekRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsValidateCorruptLogChecksumSplit @ 0x1C0033908 (NtfsValidateCorruptLogChecksumSplit.c)
 *     _local_unwind_0 @ 0x1C00378A2 (_local_unwind_0.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsDetermineCorruptLogRecordSegments @ 0x1C020ED08 (NtfsDetermineCorruptLogRecordSegments.c)
 *     NtfsProcessCorruptLogRecord @ 0x1C020EEFC (NtfsProcessCorruptLogRecord.c)
 *     NtfsValidateCorruptLogRecordMinimal @ 0x1C020F5FC (NtfsValidateCorruptLogRecordMinimal.c)
 */

__int64 __fastcall NtfsCorruptLogReadRecord(
        __int64 a1,
        _QWORD *a2,
        int *a3,
        __int64 a4,
        PUCHAR Buffer,
        size_t Size,
        unsigned int *a7,
        _QWORD *a8)
{
  bool v11; // di
  unsigned int v12; // r9d
  int v13; // ecx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  int v16; // ecx
  unsigned int v17; // esi
  _DWORD *PoolWithTag; // rbx
  __int64 v19; // r9
  __int64 v20; // rcx
  unsigned int v21; // ecx
  unsigned int v22; // edi
  unsigned __int64 v23; // rcx
  size_t v24; // r12
  __int64 v25; // rax
  PUCHAR v26; // rsi
  int v27; // ecx
  int v29; // eax
  int v30; // r9d
  __int64 v31; // [rsp+0h] [rbp-98h] BYREF
  _DWORD *v32; // [rsp+40h] [rbp-58h]
  __int64 *v33; // [rsp+48h] [rbp-50h]
  __int128 v34[4]; // [rsp+50h] [rbp-48h] BYREF
  unsigned int v35; // [rsp+A0h] [rbp+8h]
  int v36; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v37; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v38; // [rsp+B8h] [rbp+20h] BYREF

  v33 = &v31;
  v34[0] = 0LL;
  v36 = 0;
  v32 = 0LL;
  v11 = a2 == *(_QWORD **)(*(_QWORD *)(a2[22] + 96LL) + 176LL);
  v37 = a4;
  v12 = a3[1];
  v13 = *a3;
  v14 = *a3 * (((v12 + 1) >> 1) + 1);
  v15 = a2[4] - v13 * (v12 >> 1);
  v16 = a3[4];
  if ( v16 )
  {
    v17 = 44;
    if ( v16 != 2 )
      v17 = 40;
  }
  else
  {
    v17 = 40;
  }
  v38 = a4 & 0xFFFFFFFFFFFFLL;
  if ( (a4 & 0xFFFFFFFFFFFFuLL) < v14 || (a4 & 0xFFFFFFFFFFFFuLL) >= v15 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x4310D0u);
    v35 = -1073741811;
    goto LABEL_59;
  }
  if ( (unsigned int)Size < 0x19 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x4310DBu);
    v35 = -1073741789;
    goto LABEL_59;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v17, 0x6C46744Eu);
  v32 = PoolWithTag;
  LOBYTE(v19) = 1;
  CcCopyReadEx(a2[34], &v38, v17, v19, PoolWithTag, v34, 0LL);
  if ( SLODWORD(v34[0]) < 0 )
  {
    v21 = v34[0];
    if ( NtfsStatusDebugFlags
      && ((LODWORD(v34[0]) - 294) & 0xFFFFFFFA) != 0
      && LODWORD(v34[0]) < 0xFFFFFFED
      && LODWORD(v34[0]) != -1073741608
      && LODWORD(v34[0]) != -1073741802
      && LODWORD(v34[0]) != -1073741807
      && (unsigned int)(LODWORD(v34[0]) + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v34[0], 0x4310F8u);
      v21 = v34[0];
    }
    v35 = v21;
    goto LABEL_59;
  }
  LOBYTE(v20) = v11;
  if ( !(unsigned __int8)NtfsValidateCorruptLogRecordMinimal(v20, PoolWithTag, (unsigned int)a3[4], a4) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 0x431105u);
    v35 = -1073741275;
    goto LABEL_59;
  }
  v22 = PoolWithTag[1] - v17;
  v23 = v22 + 24LL;
  v24 = (unsigned int)Size;
  if ( (unsigned int)Size < v23 )
  {
    *a7 = v23;
    v35 = -2147483643;
LABEL_59:
    PoolWithTag = v32;
    goto LABEL_60;
  }
  v25 = (unsigned int)PoolWithTag[2];
  v26 = Buffer;
  *(_OWORD *)Buffer = *(_OWORD *)((char *)PoolWithTag + v25);
  *((_QWORD *)v26 + 2) = *(_QWORD *)((char *)PoolWithTag + v25 + 16);
  v35 = NtfsDetermineCorruptLogRecordSegments((_DWORD)a2, (_DWORD)a3, a4, v22, (__int64)&v36, (__int64)&v37);
  if ( (v35 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v35 < 0xFFFFFFED
      && v35 != -1073741802
      && v35 != -1073741807
      && v35 + 2147483643 > 1
      && v35 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v35, 0x431135u);
    }
LABEL_36:
    local_unwind_0();
    return v35;
  }
  v35 = NtfsProcessCorruptLogRecord(v27, (_DWORD)a2, (_DWORD)a3, a4, v22, (__int64)(v26 + 24), v36, 0);
  if ( (v35 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v35 < 0xFFFFFFED
      && v35 != -1073741802
      && v35 != -1073741807
      && v35 + 2147483643 > 1
      && v35 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v35, 0x431147u);
    }
    goto LABEL_36;
  }
  v29 = a3[4];
  if ( v29 )
  {
    v30 = 4;
    if ( v29 != 2 )
      v30 = 0;
  }
  else
  {
    v30 = 0;
  }
  if ( !NtfsValidateCorruptLogChecksumSplit(v26, v22 + 24, PoolWithTag + 4, v30, a3[4]) )
  {
    memset(v26, 0, v24);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080A, 0x43115Cu);
    v35 = -1073739766;
    goto LABEL_59;
  }
  *a8 = v37;
  *a7 = v22;
LABEL_60:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( NtfsStatusDebugFlags
    && v35 != 294
    && v35
    && v35 - 298 > 1
    && v35 < 0xFFFFFFED
    && v35 != -1073741608
    && v35 != -1073741802
    && v35 != -1073741807
    && v35 + 2147483643 > 1
    && v35 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v35, 0x431176u);
  }
  return v35;
}
