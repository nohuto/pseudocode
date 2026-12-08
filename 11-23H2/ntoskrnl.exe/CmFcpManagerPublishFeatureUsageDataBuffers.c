/*
 * XREFs of CmFcpManagerPublishFeatureUsageDataBuffers
 * Callers:
 *     CmFcpManagerPublishFeatureUsageDataBuffersWorker
 * Callees:
 *     CmFcpConnectToAlpcServer
 *     CmFcpManagerArmFeatureUsageProviderPublishTimer
 *     CmFcpManagerOnFeatureUsageDataTransferComplete
 *     CmFcpSendFeatureUsageReportAlpcMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExUnsubscribeWnfStateChange
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeWaitForSingleObject
 *     ZwAlpcDisconnectPort
 *     ZwClose
 *     ZwUpdateWnfStateData
 */

char __fastcall CmFcpManagerPublishFeatureUsageDataBuffers(_QWORD *a1)
{
  _EX_RUNDOWN_REF *v2; // rcx
  int v3; // eax
  NTSTATUS updated; // eax
  volatile signed __int64 *v5; // rdi
  __int64 *v6; // rax
  __int64 *v7; // rbx
  __int64 *i; // r14
  HANDLE v9; // rsi
  __int64 *v10; // rax
  __int64 *v11; // rsi
  HANDLE PortHandle; // [rsp+60h] [rbp+8h] BYREF

  PortHandle = 0LL;
  KeWaitForSingleObject(a1 + 214, Executive, 0, 0, 0LL);
  v2 = (_EX_RUNDOWN_REF *)a1[213];
  if ( v2 )
  {
    ExUnsubscribeWnfStateChange(v2);
    a1[213] = 0LL;
  }
  v3 = CmFcpConnectToAlpcServer(&PortHandle, 0);
  if ( v3 == -1073741772 || v3 == -1073740031 )
  {
    updated = ZwUpdateWnfStateData(&WNF_CMFC_FEATURE_USAGE_DATA_PUBLISH_READY, 0LL, 0, 0LL, 0LL, 0, 0);
    if ( updated < 0 )
    {
LABEL_29:
      v9 = PortHandle;
      goto LABEL_30;
    }
    v3 = CmFcpConnectToAlpcServer(&PortHandle, 1);
  }
  if ( v3 < 0 || v3 == 258 )
  {
    LOBYTE(updated) = CmFcpManagerArmFeatureUsageProviderPublishTimer((__int64)a1);
    goto LABEL_29;
  }
  v5 = a1 + 169;
  v6 = (__int64 *)KeAbPreAcquire((__int64)(a1 + 169), 0LL);
  v7 = v6;
  if ( _interlockedbittestandset64((volatile signed __int32 *)a1 + 338, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(a1 + 169, v6, (__int64)(a1 + 169));
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 18) = 1;
  }
  for ( i = (__int64 *)a1[164]; i != a1 + 164; i = (__int64 *)*i )
  {
    if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)a1 + 169);
    }
    KeAbPostRelease((ULONG_PTR)(a1 + 169));
    v9 = PortHandle;
    if ( (int)CmFcpSendFeatureUsageReportAlpcMessage(PortHandle, i + 4, *((_DWORD *)i + 4)) < 0 )
    {
      CmFcpManagerArmFeatureUsageProviderPublishTimer((__int64)a1);
      goto LABEL_26;
    }
    *((_DWORD *)i + 6) = i[3] & 0xFFFFFFF8 | 2;
    v10 = (__int64 *)KeAbPreAcquire((__int64)(a1 + 169), 0LL);
    v11 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(a1 + 169, v10, (__int64)(a1 + 169));
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 18) = 1;
    }
  }
  if ( (_InterlockedExchangeAdd64(v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)a1 + 169);
  }
  KeAbPostRelease((ULONG_PTR)(a1 + 169));
  v9 = PortHandle;
LABEL_26:
  LOBYTE(updated) = CmFcpManagerOnFeatureUsageDataTransferComplete((__int64)a1);
LABEL_30:
  if ( v9 )
  {
    ZwAlpcDisconnectPort(v9, 0);
    LOBYTE(updated) = ZwClose(v9);
  }
  return updated;
}
