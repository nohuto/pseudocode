/*
 * XREFs of FsRtlpRemoveAndCompleteRHIrp
 * Callers:
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockCleanup
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlUninitializeOplock
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExFreePoolWithTag
 *     FsRtlpClearOwner
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockEnqueueRH
 *     FsRtlpOplockSendModernAppTermination
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

char __fastcall FsRtlpRemoveAndCompleteRHIrp(
        _QWORD *P,
        __int64 a2,
        int a3,
        unsigned int a4,
        int a5,
        int a6,
        unsigned __int16 a7)
{
  __int64 v7; // r12
  int v10; // r14d
  __int64 v12; // rsi
  __int64 v13; // rcx
  char v14; // r15
  int v16; // [rsp+34h] [rbp-BDh] BYREF
  int v17; // [rsp+38h] [rbp-B9h] BYREF
  int v18; // [rsp+3Ch] [rbp-B5h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-B1h] BYREF
  int v20; // [rsp+44h] [rbp-ADh] BYREF
  int v21; // [rsp+48h] [rbp-A9h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-A1h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23[2]; // [rsp+60h] [rbp-91h] BYREF
  int *v24; // [rsp+80h] [rbp-71h]
  __int64 v25; // [rsp+88h] [rbp-69h]
  int *v26; // [rsp+90h] [rbp-61h]
  __int64 v27; // [rsp+98h] [rbp-59h]
  int *v28; // [rsp+A0h] [rbp-51h]
  __int64 v29; // [rsp+A8h] [rbp-49h]
  int *v30; // [rsp+B0h] [rbp-41h]
  __int64 v31; // [rsp+B8h] [rbp-39h]
  int *v32; // [rsp+C0h] [rbp-31h]
  __int64 v33; // [rsp+C8h] [rbp-29h]
  _QWORD *v34; // [rsp+D0h] [rbp-21h]
  __int64 v35; // [rsp+D8h] [rbp-19h]
  int *v36; // [rsp+E0h] [rbp-11h]
  __int64 v37; // [rsp+E8h] [rbp-9h]

  v7 = 0LL;
  v10 = a3;
  if ( (unsigned int)dword_140C03768 > 5 )
  {
    v16 = a7;
    v24 = &v18;
    v32 = &v16;
    v26 = (int *)&v19;
    v34 = v22;
    v17 = *(_DWORD *)(a2 + 144);
    v21 = a6;
    v36 = &v17;
    v18 = a3;
    v28 = &v20;
    v30 = &v21;
    v25 = 4LL;
    v19 = a4;
    v27 = 4LL;
    v20 = a5;
    v29 = 4LL;
    v31 = 4LL;
    v33 = 4LL;
    v22[0] = a2;
    v35 = 8LL;
    v37 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03768, (unsigned __int8 *)word_14002A292, 0LL, 0LL, 9u, v23);
  }
  v12 = P[2];
  P[2] = 0LL;
  *(_BYTE *)(v12 + 69) = KeAcquireQueuedSpinLock(7uLL);
  _InterlockedExchange64((volatile __int64 *)(v12 + 104), 0LL);
  KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v12 + 69));
  FsRtlpOplockDequeueRH((__int64)P);
  if ( *(_BYTE *)(v12 + 68) )
  {
    v10 = -1073741536;
    v14 = 0;
    ObfDereferenceObjectWithTag((PVOID)P[3], 'tlfD');
    if ( P[5] )
    {
      FsRtlpClearOwner(a2, (__int64)P);
    }
    ExFreePoolWithTag(P, 0);
  }
  else
  {
    v13 = *(_QWORD *)(v12 + 24);
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_DWORD *)v13 = 1572865;
    v7 = 24LL;
    *(_DWORD *)(v13 + 4) = 3;
    *(_DWORD *)(v13 + 8) = (a4 >> 12) & 7;
    *(_DWORD *)(v13 + 12) = a5;
    if ( (a5 & 2) != 0 )
    {
      *(_DWORD *)(v13 + 16) = a6;
      *(_WORD *)(v13 + 20) = a7;
    }
    if ( (a5 & 1) != 0 )
    {
      *((_DWORD *)P + 12) = P[6] & 0xFF0FFFFF | (a4 != 0 ? 0x100000 : 0x800000);
      FsRtlpOplockEnqueueRH((__int64 *)(a2 + 72), P);
      FsRtlpModifyThreadPriorities(a2, (__int64)P, 1);
      FsRtlpOplockSendModernAppTermination(a2, (__int64)P);
    }
    else
    {
      ObfDereferenceObjectWithTag((PVOID)P[3], 'tlfD');
      if ( P[5] )
      {
        FsRtlpClearOwner(a2, (__int64)P);
      }
      ExFreePoolWithTag(P, 0);
    }
    v14 = 1;
  }
  *(_QWORD *)(v12 + 56) = v7;
  *(_DWORD *)(v12 + 48) = v10;
  IofCompleteRequest((PIRP)v12, 1);
  if ( (unsigned int)dword_140C03768 > 5 )
  {
    v24 = &v17;
    v25 = 4LL;
    v26 = (int *)v22;
    v16 = *(_DWORD *)(a2 + 144);
    v28 = &v16;
    v29 = 4LL;
    v17 = v10;
    v22[0] = a2;
    v27 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03768, (unsigned __int8 *)word_14002A3D2, 0LL, 0LL, 5u, v23);
  }
  return v14;
}
