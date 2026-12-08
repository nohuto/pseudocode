/*
 * XREFs of ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 * Callers:
 *     ?CleanUpDelayZonePalmRejectionOnThreadExit@CTouchProcessor@@SAXQEAUtagTHREADINFO@@@Z
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnFlushDelayZonePalmRejectInputTimerNotification@CHidInput@@EEAAJXZ
 *     ?OnRimDeviceClosed@CTouchProcessor@@QEAAXPEAX@Z
 *     ?ProcessDelayZonePalmRejection@CTouchProcessor@@AEAA_NPEAUCPointerInputFrame@@@Z
 *     AddEdgePalmRejectionZone
 *     AddPalmRejectionDelayZone
 *     NtUserDestroyPalmRejectionDelayZone
 *     RemoveAllEdgePalmRejectionZonesForDevice
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Initialize@DelayZonePalmRejection@@AEAAXXZ
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

struct DelayZonePalmRejection *__fastcall DelayZonePalmRejection::GetInstance(__int64 a1)
{
  struct DelayZonePalmRejection **v1; // rsi
  NSInstrumentation::CLeakTrackingAllocator *v3; // rdi
  int v4; // eax
  __int64 Pool2; // rbx
  _QWORD *v6; // rax
  POOL_FLAGS v7; // r10
  _QWORD v8[2]; // [rsp+20h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+30h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+100h] [rbp+67h] BYREF
  unsigned __int64 v11; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v12; // [rsp+110h] [rbp+77h] BYREF
  SIZE_T v13; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = (struct DelayZonePalmRejection **)(SGDGetUserSessionState(a1) + 17344);
  if ( *v1 )
  {
    return *v1;
  }
  v3 = gpLeakTrackingAllocator;
  v12 = 260LL;
  Tag = 2053403477;
  v4 = *(_DWORD *)gpLeakTrackingAllocator;
  v13 = 136LL;
  if ( !v4 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x88uLL, 'zdsU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 14);
    }
    goto LABEL_6;
  }
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
    {
      v11 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 2053403477, &v11) )
      {
        v8[0] = &v12;
        v8[1] = &Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v3,
                           (__int64)v8,
                           &v13);
        goto LABEL_6;
      }
      Pool2 = (__int64)ExAllocatePool2(v7, 0x98uLL, 'zdsU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v3 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v3,
                 Pool2,
                 v11,
                 BackTrace) )
          {
            *v1 = (struct DelayZonePalmRejection *)Pool2;
            goto LABEL_7;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v3,
                    (unsigned __int64 *)Pool2,
                    v11,
                    BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_6;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v3 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_24:
    *v1 = 0LL;
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x7A647355u) )
  {
    goto LABEL_24;
  }
  v6 = ExAllocatePool2((POOL_FLAGS)(v12 & 0xFFFFFFFFFFFFFFFDuLL), 0x98uLL, Tag);
  Pool2 = (__int64)v6;
  if ( !v6
    || (_InterlockedIncrement64((volatile signed __int64 *)v3 + 14),
        *v6 = 2053403477LL,
        Pool2 = (__int64)(v6 + 2),
        v6 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v3 + 1),
      0x7A647355uLL);
  }
LABEL_6:
  *v1 = (struct DelayZonePalmRejection *)Pool2;
  if ( Pool2 )
  {
LABEL_7:
    DelayZonePalmRejection::Initialize((DelayZonePalmRejection *)Pool2);
    return *v1;
  }
  return 0LL;
}
