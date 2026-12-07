/*
 * XREFs of NtfsCommonSetQuota
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     McTemplateU0pdpwwpiwdd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireSharedVcb
 *     NtfsCleanupTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFsQuotaSetInfo
 *     NtfsMapUserBuffer
 *     NtfsPostRequest
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCommonSetQuota(__int64 a1, _IRP *a2)
{
  _FILE_QUOTA_INFORMATION *PoolWithTag; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v6; // eax
  SIZE_T Length; // rsi
  __int64 v8; // rbx
  unsigned int v9; // ebx
  _FILE_QUOTA_INFORMATION *v11; // rbx
  __int64 v12; // rax
  unsigned __int16 v13; // dx
  __int64 v14; // [rsp+88h] [rbp-60h] BYREF
  _QWORD v15[2]; // [rsp+90h] [rbp-58h] BYREF
  _QWORD v16[9]; // [rsp+A0h] [rbp-48h] BYREF
  int v17; // [rsp+100h] [rbp+18h]
  unsigned int v18; // [rsp+100h] [rbp+18h]
  unsigned int v19; // [rsp+100h] [rbp+18h]
  __int64 v20; // [rsp+108h] [rbp+20h] BYREF

  v20 = 0LL;
  v15[0] = 0LL;
  v16[0] = 0LL;
  v14 = 0LL;
  PoolWithTag = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = NtfsDecodeFileObject(
         a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)&v20,
         v15,
         (__int64)v16,
         (__int64)&v14,
         1);
  v17 = v6;
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = 0;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( !v14
    || !_bittest16((const signed __int16 *)(v14 + 104), 9u)
    && (v6 != 6 || v15[0] != *(_QWORD *)(*(_QWORD *)(v20 + 136) + 176LL)) )
  {
    goto LABEL_37;
  }
  if ( !(_DWORD)Length )
  {
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(v14 + 4) & 2) == 0 )
  {
LABEL_37:
    if ( (_DWORD)Length )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v12 = *(_QWORD *)(v20 + 248);
        v13 = *(_WORD *)(v12 + 6);
        if ( v13 > 0x40u || (v13 & 1) != 0 )
        {
          v13 = 0;
        }
        v15[1] = v12 + 32;
        McTemplateU0pdpwwpiwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v14 + 16) >> 1,
          &quota_c415,
          (__int64)KeGetCurrentThread(),
          v17,
          v20,
          *(_WORD *)(v20 + 7952) >> 1,
          *(_QWORD *)(v20 + 7960),
          v13 >> 1,
          v12 + 32,
          *(_QWORD *)(v16[0] + 176LL),
          *(_QWORD *)(*(_QWORD *)(v16[0] + 176LL) + 8LL),
          *(_WORD *)(v14 + 16) >> 1,
          *(_QWORD *)(v14 + 24),
          *(_WORD *)(v14 + 104),
          *(_DWORD *)(v14 + 4));
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3E01B0u);
      }
      v19 = -1073741790;
LABEL_51:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v19, 0x3E01B7u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v19, a2 != 0LL, 0);
      return v19;
    }
LABEL_48:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3E01B4u);
    }
    v19 = -1073741811;
    goto LABEL_51;
  }
  v8 = v20;
  if ( (*(_DWORD *)(v20 + 4) & 0x2000000) != 0 )
  {
    v9 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3E01C1u);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x3E01C2u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
    return v9;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
  {
    NtfsAcquireSharedVcb(a1, v20, 1);
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      v11 = (_FILE_QUOTA_INFORMATION *)NtfsMapUserBuffer((__int64)a2, 16);
      if ( a2->RequestorMode )
      {
        PoolWithTag = (_FILE_QUOTA_INFORMATION *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 'QFtN');
        memmove(PoolWithTag, v11, Length);
        v11 = PoolWithTag;
      }
      a2->IoStatus.Information = 0LL;
      v18 = NtfsFsQuotaSetInfo(a1, v20, v11, Length);
      NtfsCleanupTransaction(a1, v18, 0);
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x3E01DEu);
      }
      v18 = -1073741202;
      PoolWithTag = 0LL;
    }
    NtfsReleaseVcb(a1, v20);
    if ( PoolWithTag )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    v9 = v18;
    if ( NtfsStatusDebugFlags
      && v18 != 294
      && v18
      && v18 - 298 > 1
      && v18 < 0xFFFFFFED
      && v18 != -1073741608
      && v18 != -1073741802
      && v18 != -1073741807
      && v18 + 2147483643 > 1
      && v18 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v18, 0x3E0224u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v18, a2 != 0LL, (v18 & 0x80000000) == 0);
    return v9;
  }
  return NtfsPostRequest((char *)a1, a2, 1, 0);
}
