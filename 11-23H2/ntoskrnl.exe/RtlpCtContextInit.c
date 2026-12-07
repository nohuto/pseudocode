/*
 * XREFs of RtlpCtContextInit
 * Callers:
 *     RtlRaiseCustomSystemEventTrigger
 * Callees:
 *     ExAllocatePool2
 *     ExSubscribeWnfStateChange
 *     RtlpCtContextFree
 *     RtlpCtInitializeNotificationEvent
 *     RtlpCtInitializeWorkItem
 */

__int64 __fastcall RtlpCtContextInit(__int64 *a1, int a2)
{
  PVOID Pool2; // rax
  __int64 v5; // rbx
  int v6; // edi

  *a1 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'gtCd');
  v5 = (__int64)Pool2;
  if ( Pool2 )
  {
    *(_OWORD *)Pool2 = 0LL;
    *((_QWORD *)Pool2 + 2) = 0LL;
    v6 = RtlpCtInitializeNotificationEvent((_KEVENT **)Pool2 + 2);
    if ( v6 < 0
      || (v6 = RtlpCtInitializeWorkItem((_QWORD *)v5, v5), v6 < 0)
      || (v6 = ExSubscribeWnfStateChange(
                 (_QWORD *)(v5 + 8),
                 &WNF_SEB_DEV_MNF_CUSTOM_NOTIFICATION_RECEIVED,
                 8,
                 a2,
                 (__int64)RtlpRtlpCtSelfSubscribeCallback,
                 v5),
          v6 < 0) )
    {
      RtlpCtContextFree((PVOID *)v5);
    }
    else
    {
      *a1 = v5;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v6;
}
