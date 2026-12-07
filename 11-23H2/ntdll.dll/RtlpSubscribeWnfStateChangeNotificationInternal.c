/*
 * XREFs of RtlpSubscribeWnfStateChangeNotificationInternal
 * Callers:
 *     RtlpCtContextInit
 *     RtlpFcStartSubscriptionManager
 *     RtlRegisterForWnfMetaNotification
 *     RtlSubscribeWnfStateChangeNotification
 * Callees:
 *     RtlFreeHeap
 *     RtlpAddWnfUserSubToNameSub
 *     RtlpCreateSerializationGroup
 *     RtlpCreateWnfNameSubscription
 *     RtlpCreateWnfUserSubscription
 *     RtlpDecrementWnfSerializationGroup
 *     RtlpRemoveUserSubFromNameSub
 *     RtlRunOnceExecuteOnce
 */

__int64 __fastcall RtlpSubscribeWnfStateChangeNotificationInternal(
        PVOID *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  volatile signed __int32 *SerializationGroup; // rsi
  int v14; // edi
  char **v15; // rbx
  __int64 v16; // rcx
  PVOID v17; // rdx
  PVOID v18; // rax
  PVOID BaseAddress; // [rsp+40h] [rbp-28h] BYREF
  __int64 v21; // [rsp+48h] [rbp-20h] BYREF

  BaseAddress = 0LL;
  SerializationGroup = 0LL;
  if ( byte_180187488 )
  {
    return (unsigned int)-1073741558;
  }
  else
  {
    v14 = RtlRunOnceExecuteOnce(&stru_180188140, (PRTL_RUN_ONCE_INIT_FN)RtlpInitializeWnf, 0LL, 0LL);
    if ( v14 >= 0 )
    {
      if ( !a7 || (SerializationGroup = RtlpCreateSerializationGroup(a7)) != 0LL )
      {
        v14 = RtlpCreateWnfUserSubscription(&BaseAddress, a3, a4, a5, (__int64)SerializationGroup, a8, a9);
        if ( v14 < 0 || (SerializationGroup = 0LL, v14 = RtlpCreateWnfNameSubscription(&v21, a2, a6), v14 < 0) )
        {
          v18 = BaseAddress;
        }
        else
        {
          v15 = (char **)BaseAddress;
          v16 = v21;
          v17 = BaseAddress;
          *a1 = BaseAddress;
          v14 = RtlpAddWnfUserSubToNameSub(v16, (__int64)v17);
          if ( v14 < 0 )
          {
            *a1 = 0LL;
            RtlpRemoveUserSubFromNameSub(v15[3], (__int64)v15, &BaseAddress);
          }
          v18 = 0LL;
          BaseAddress = 0LL;
        }
        if ( v18 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
        }
        if ( SerializationGroup )
        {
          RtlpDecrementWnfSerializationGroup((__int64)SerializationGroup);
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return (unsigned int)v14;
}
