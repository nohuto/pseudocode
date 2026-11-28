/*
 * XREFs of NtfsCommonSetQuota @ 0x1C0248050
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRequest @ 0x1C0008B40 (NtfsPostRequest.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0pdpwwpiwdd_EtwWriteTransfer @ 0x1C0051B7C (McTemplateU0pdpwwpiwdd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsFsQuotaSetInfo @ 0x1C024A0E0 (NtfsFsQuotaSetInfo.c)
 */

__int64 __fastcall NtfsCommonSetQuota(_DWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  PVOID PoolWithTag; // rsi
  __int64 v5; // rbx
  int v6; // eax
  int v7; // r8d
  __int64 v8; // r9
  SIZE_T v9; // r14
  __int64 v10; // rbx
  unsigned int v11; // ebx
  __int64 v13; // rcx
  PVOID v14; // rbx
  __int64 v15; // r9
  __int64 v16; // r15
  unsigned __int16 v17; // dx
  __int64 v18; // [rsp+88h] [rbp-50h] BYREF
  __int64 v19; // [rsp+90h] [rbp-48h] BYREF
  _QWORD v20[8]; // [rsp+98h] [rbp-40h] BYREF
  unsigned int v22; // [rsp+F0h] [rbp+18h]
  unsigned int v23; // [rsp+F0h] [rbp+18h]
  __int64 v24; // [rsp+F8h] [rbp+20h] BYREF

  v2 = a2;
  v24 = 0LL;
  v19 = 0LL;
  v20[0] = 0LL;
  v18 = 0LL;
  PoolWithTag = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject((int)a1, *(_QWORD *)(v5 + 48), (__int64)&v24, &v19, (__int64)v20, (__int64)&v18, 1);
  *(_QWORD *)(v2 + 56) = 0LL;
  *(_DWORD *)(v2 + 48) = 0;
  v9 = *(unsigned int *)(v5 + 8);
  if ( !v18
    || !_bittest16((const signed __int16 *)(v18 + 104), 9u)
    && (v6 != 6 || v19 != *(_QWORD *)(*(_QWORD *)(v24 + 136) + 176LL)) )
  {
    goto LABEL_37;
  }
  if ( !(_DWORD)v9 )
    goto LABEL_48;
  if ( (*(_DWORD *)(v18 + 4) & 2) == 0 )
  {
LABEL_37:
    if ( (_DWORD)v9 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v16 = *(_QWORD *)(v24 + 248);
        v17 = *(_WORD *)(v16 + 6);
        if ( v17 > 0x40u || (v17 & 1) != 0 )
          v17 = 0;
        McTemplateU0pdpwwpiwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v18 + 16) >> 1,
          &quota_c415,
          (__int64)KeGetCurrentThread(),
          v6,
          v24,
          *(_WORD *)(v24 + 7936) >> 1,
          *(_QWORD *)(v24 + 7944),
          v17 >> 1,
          v16 + 32,
          *(_QWORD *)(v20[0] + 176LL),
          *(_QWORD *)(*(_QWORD *)(v20[0] + 176LL) + 8LL),
          *(_WORD *)(v18 + 16) >> 1,
          *(_QWORD *)(v18 + 24),
          *(_WORD *)(v18 + 104),
          *(_DWORD *)(v18 + 4));
        v2 = a2;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3E01B0u);
      v23 = -1073741790;
LABEL_51:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v23, 0x3E01B7u);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)a1, v2, v23, v8, 0);
      return v23;
    }
LABEL_48:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3E01B4u);
    v23 = -1073741811;
    goto LABEL_51;
  }
  v10 = v24;
  if ( (*(_DWORD *)(v24 + 4) & 0x2000000) != 0 )
  {
    v11 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3E01C1u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x3E01C2u);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741662, v8, 0);
    return v11;
  }
  LOBYTE(v7) = 1;
  if ( (a1[3] & 1) != 0 )
  {
    NtfsAcquireSharedVcb((__int64)a1, v24, 1);
    if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
    {
      v14 = NtfsMapUserBuffer(v2, 16);
      if ( *(_BYTE *)(v2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v9, 0x5146744Eu);
        memmove(PoolWithTag, v14, v9);
      }
      *(_QWORD *)(v2 + 56) = 0LL;
      v22 = NtfsFsQuotaSetInfo((int)a1);
      NtfsCleanupTransaction((__int64)a1, v22, 0);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3E01DEu);
      v22 = -1073741202;
      PoolWithTag = 0LL;
    }
    NtfsReleaseVcb(v13, v24);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    v11 = v22;
    if ( NtfsStatusDebugFlags
      && v22 != 294
      && v22
      && v22 - 298 > 1
      && v22 < 0xFFFFFFED
      && v22 != -1073741608
      && v22 != -1073741802
      && v22 != -1073741807
      && v22 + 2147483643 > 1
      && v22 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v22, 0x3E0224u);
    }
    LOBYTE(v15) = v2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, v22, v15, (v22 & 0x80000000) == 0);
    return v11;
  }
  return NtfsPostRequest(a1, v2, v7, 0);
}
