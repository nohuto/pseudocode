/*
 * XREFs of NtfsCommonSetQuota @ 0x1C02512C0
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsPostRequest @ 0x1C00254E8 (NtfsPostRequest.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     McTemplateU0pdpwwpiwdd_EtwWriteTransfer @ 0x1C005462C (McTemplateU0pdpwwpiwdd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsFsQuotaSetInfo @ 0x1C0253174 (NtfsFsQuotaSetInfo.c)
 */

__int64 __fastcall NtfsCommonSetQuota(_DWORD *a1, __int64 a2)
{
  PVOID PoolWithTag; // rdi
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  SIZE_T v8; // rsi
  __int64 v9; // rbx
  unsigned int v10; // ebx
  PVOID v12; // rbx
  __int64 v13; // r9
  __int64 v14; // rax
  unsigned __int16 v15; // dx
  __int64 v16; // [rsp+88h] [rbp-60h] BYREF
  _QWORD v17[2]; // [rsp+90h] [rbp-58h] BYREF
  _QWORD v18[9]; // [rsp+A0h] [rbp-48h] BYREF
  int v19; // [rsp+100h] [rbp+18h]
  unsigned int v20; // [rsp+100h] [rbp+18h]
  unsigned int v21; // [rsp+100h] [rbp+18h]
  __int64 v22; // [rsp+108h] [rbp+20h] BYREF

  v22 = 0LL;
  v17[0] = 0LL;
  v18[0] = 0LL;
  v16 = 0LL;
  PoolWithTag = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v5 + 48), (__int64)&v22, v17, (__int64)v18, (__int64)&v16, 1);
  v19 = v6;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = 0;
  v8 = *(unsigned int *)(v5 + 8);
  if ( !v16
    || !_bittest16((const signed __int16 *)(v16 + 104), 9u)
    && (v6 != 6 || v17[0] != *(_QWORD *)(*(_QWORD *)(v22 + 136) + 176LL)) )
  {
    goto LABEL_37;
  }
  if ( !(_DWORD)v8 )
    goto LABEL_48;
  if ( (*(_DWORD *)(v16 + 4) & 2) == 0 )
  {
LABEL_37:
    if ( (_DWORD)v8 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        v14 = *(_QWORD *)(v22 + 248);
        v15 = *(_WORD *)(v14 + 6);
        if ( v15 > 0x40u || (v15 & 1) != 0 )
          v15 = 0;
        v17[1] = v14 + 32;
        McTemplateU0pdpwwpiwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v16 + 16) >> 1,
          &quota_c415,
          (__int64)KeGetCurrentThread(),
          v19,
          v22,
          *(_WORD *)(v22 + 7952) >> 1,
          *(_QWORD *)(v22 + 7960),
          v15 >> 1,
          v14 + 32,
          *(_QWORD *)(v18[0] + 176LL),
          *(_QWORD *)(*(_QWORD *)(v18[0] + 176LL) + 8LL),
          *(_WORD *)(v16 + 16) >> 1,
          *(_QWORD *)(v16 + 24),
          *(_WORD *)(v16 + 104),
          *(_DWORD *)(v16 + 4));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3E01B0u);
      v21 = -1073741790;
LABEL_51:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v21, 0x3E01B7u);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v21, v7, 0);
      return v21;
    }
LABEL_48:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3E01B4u);
    v21 = -1073741811;
    goto LABEL_51;
  }
  v9 = v22;
  if ( (*(_DWORD *)(v22 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3E01C1u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x3E01C2u);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741662, v7, 0);
    return v10;
  }
  if ( (a1[3] & 1) != 0 )
  {
    NtfsAcquireSharedVcb((__int64)a1, v22, 1);
    if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
    {
      v12 = NtfsMapUserBuffer(a2, 16);
      if ( *(_BYTE *)(a2 + 64) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 0x5146744Eu);
        memmove(PoolWithTag, v12, v8);
      }
      *(_QWORD *)(a2 + 56) = 0LL;
      v20 = NtfsFsQuotaSetInfo((int)a1);
      NtfsCleanupTransaction((__int64)a1, v20, 0);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3E01DEu);
      v20 = -1073741202;
      PoolWithTag = 0LL;
    }
    NtfsReleaseVcb((__int64)a1, v22);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    v10 = v20;
    if ( NtfsStatusDebugFlags
      && v20 != 294
      && v20
      && v20 - 298 > 1
      && v20 < 0xFFFFFFED
      && v20 != -1073741608
      && v20 != -1073741802
      && v20 != -1073741807
      && v20 + 2147483643 > 1
      && v20 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v20, 0x3E0224u);
    }
    LOBYTE(v13) = a2 != 0;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v20, v13, (v20 & 0x80000000) == 0);
    return v10;
  }
  return NtfsPostRequest(a1, (_IRP *)a2, 1, 0);
}
