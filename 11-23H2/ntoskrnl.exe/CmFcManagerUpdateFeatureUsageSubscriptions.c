/*
 * XREFs of CmFcManagerUpdateFeatureUsageSubscriptions
 * Callers:
 *     CmUpdateFeatureUsageSubscription
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmFcpManagerCreateSection
 *     CmFcpManagerPublishChangeNotifications
 *     CmFcpMapSection
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memset
 *     MiRemoveFromSystemSpace
 *     ObfDereferenceObject
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcBufferManagerUpdateBuffers
 *     RtlpFcUpdateUsageTriggers
 *     RtlpFcValidateFeatureUsageSubscriptionBuffer
 *     RtlpFcWriteHighLowHigh
 */

__int64 __fastcall CmFcManagerUpdateFeatureUsageSubscriptions(__int64 a1, int *a2, unsigned int a3)
{
  size_t v3; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v6; // rax
  signed __int8 v7; // cf
  __int64 *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r15
  unsigned __int64 v11; // rsi
  _DWORD *v12; // rcx
  size_t v13; // r13
  NTSTATUS updated; // eax
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 *v18; // rdi
  void *v19; // rcx
  ULONG_PTR *v20; // rbx
  __int64 v22; // [rsp+30h] [rbp-A9h]
  __int64 v23; // [rsp+30h] [rbp-A9h]
  __int64 v24; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v25; // [rsp+40h] [rbp-99h] BYREF
  PVOID Object; // [rsp+48h] [rbp-91h]
  __int64 v27; // [rsp+50h] [rbp-89h]
  __int64 v28; // [rsp+58h] [rbp-81h] BYREF
  LARGE_INTEGER v29; // [rsp+60h] [rbp-79h] BYREF
  __int64 v30; // [rsp+68h] [rbp-71h] BYREF
  _QWORD v31[10]; // [rsp+70h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v32; // [rsp+C0h] [rbp-19h] BYREF
  __int64 *v33; // [rsp+E0h] [rbp+7h]
  int v34; // [rsp+E8h] [rbp+Fh]
  int v35; // [rsp+ECh] [rbp+13h]

  v3 = a3;
  v28 = 0LL;
  v24 = 0LL;
  Object = 0LL;
  v27 = 0LL;
  memset(v31, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v6 = (__int64 *)KeAbPreAcquire((__int64)&stru_140C14030, 0LL);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140C14030, 0LL);
  v8 = v6;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140C14030, v6, (__int64)&stru_140C14030);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 18) = 1;
  }
  RtlpFcBufferManagerReferenceBuffers((__int64)qword_140C14090, (__int64)&v28, &v24);
  v10 = v24;
  v11 = v28 + 1;
  v29.QuadPart = 0LL;
  if ( v28 == -1 )
  {
    v11 = 1LL;
  }
  v25 = v11;
  v12 = *(_DWORD **)(v24 + 56);
  v13 = v3;
  v31[6] = v11;
  updated = RtlpFcUpdateUsageTriggers(v12, v9, a2, v3, 0LL, (unsigned __int64 *)&v29.QuadPart, v22);
  LODWORD(v23) = updated;
  v15 = 3LL;
  if ( updated < 0 )
  {
    if ( updated != STATUS_BUFFER_OVERFLOW
      || (LODWORD(v23) = CmFcpManagerCreateSection(v29, v11, (void *)CmFcSystemManager[0], &v25), (int)v23 < 0)
      || (LODWORD(v23) = CmFcpMapSection(&v25, &v31[6]), (int)v23 < 0)
      || (LODWORD(v23) = RtlpFcUpdateUsageTriggers(*(_DWORD **)(v10 + 56), v16, a2, v13, (_DWORD *)v31[7], &v31[8], v23),
          (int)v23 < 0) )
    {
LABEL_17:
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140C14030, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&stru_140C14030);
      }
      KeAbPostRelease((ULONG_PTR)&stru_140C14030);
      if ( v24 )
      {
        RtlpFcBufferManagerDereferenceBuffers((__int64)qword_140C14090, v24);
      }
      goto LABEL_30;
    }
    if ( (int)RtlpFcValidateFeatureUsageSubscriptionBuffer((unsigned int *)v31[7], v31[8]) < 0 )
    {
      if ( (unsigned int)dword_140C04358 > 5 && tlgKeywordOn((__int64)&dword_140C04358, 0x400000000001LL) )
      {
        v35 = 0;
        v33 = &v30;
        v30 = 0x1000000LL;
        v34 = 8;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C04358,
          (unsigned __int8 *)word_140037F62,
          0LL,
          0LL,
          3u,
          &v32);
      }
      LODWORD(v23) = -1073741595;
      goto LABEL_17;
    }
  }
  RtlpFcBufferManagerDereferenceBuffers((__int64)qword_140C14090, v10);
  v17 = (__int64 *)KeAbPreAcquire((__int64)&stru_140C14028, 0LL);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140C14028, 0LL);
  v18 = v17;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140C14028, v17, (__int64)&stru_140C14028);
  }
  if ( v18 )
  {
    *((_BYTE *)v18 + 18) = 1;
  }
  v19 = (void *)qword_140C14080;
  qword_140C14078 = v25;
  qword_140C14080 = (__int64)Object;
  Object = v19;
  qword_140C14088 = v27;
  RtlpFcBufferManagerUpdateBuffers(qword_140C14090, v11, (__int64)v31);
  RtlpFcWriteHighLowHigh((__int64)&qword_140C14038, v11);
  RtlpFcWriteHighLowHigh(MmWriteableSharedUserData + 1824, v11);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140C14028, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140C14028);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140C14028);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140C14030, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140C14030);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140C14030);
  CmFcpManagerPublishChangeNotifications((__int64)CmFcSystemManager, v11);
  LODWORD(v23) = 0;
LABEL_30:
  v20 = &v31[1];
  do
  {
    if ( *v20 )
    {
      MiRemoveFromSystemSpace(*v20, 1);
    }
    v20 += 3;
    --v15;
  }
  while ( v15 );
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return (unsigned int)v23;
}
