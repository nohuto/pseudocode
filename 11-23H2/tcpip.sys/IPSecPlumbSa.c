/*
 * XREFs of IPSecPlumbSa
 * Callers:
 *     IPSecAttemptOffload
 * Callees:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecAllocateOffloadSaAdd
 *     IPSecDeallocateOffloadSaAdd
 *     IPSecDeRefSa
 *     IPSecFillOffloadAddSaV1
 *     IPSecFillOffloadAddSaV2
 *     IPSecFillOffloadContext
 *     IPSecInitRefSa
 *     IPsecInsertInSaList
 *     IPSecIsValidOffloadStateChange
 *     IPSecRefItomIf
 *     IPSecRefOffloadParams
 *     IPsecRemoveFromSaList
 *     IPSecTraceSaV4
 *     IPSecTraceSaV6
 *     IPSecUninitOffloadParams
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WPP_SF_Dd
 */

__int64 __fastcall IPSecPlumbSa(volatile signed __int32 *a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v8; // rax
  volatile signed __int32 *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r14
  unsigned __int32 v13; // edx
  __int64 v14; // rcx
  volatile signed __int32 *v15; // r8
  __int64 v16; // [rsp+20h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v20; // [rsp+90h] [rbp+30h] BYREF
  volatile signed __int32 *v21; // [rsp+98h] [rbp+38h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF

  v20 = a1;
  v17 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v18 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  IPSecRefOffloadParams(18LL, a1);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 68));
  if ( *(_DWORD *)(a2 + 64) == 2 && *(_DWORD *)(a2 + 68) > *(_DWORD *)(a2 + 100) )
  {
    v6 = WfpReportAppErrorAsNtStatus(v5, "IPSecPlumbSa", -1073741670);
  }
  else
  {
    v8 = WfpPoolAllocNonPaged(0x28uLL, 'OotI', &v21);
    v6 = v8;
    if ( v8 )
    {
      WfpReportErrorIPSec(v8, "IPSecAllocateOffloadSaParams", 1163LL);
    }
    else
    {
      v9 = v21;
      IPSecInitRefSa(v21);
      IPSecRefItomIf(v10, a2);
      *((_QWORD *)v9 + 2) = a2;
      v6 = IPSecAllocateOffloadSaAdd(&v17, a3, &v22);
      if ( !v6 )
      {
        v6 = IPsecInsertInSaList(a2, (__int64)v20, &v18);
        if ( !v6 )
        {
          IPSecRefOffloadParams(21LL, v20);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20 + 62, &LockHandle);
          v11 = v22;
          if ( *(_DWORD *)(a2 + 64) == 1 )
          {
            IPSecFillOffloadAddSaV1((__int64)v20, a3, v22);
          }
          else
          {
            IPSecFillOffloadAddSaV2((__int64)v20, a3, v22);
          }
          v12 = v17;
          IPSecFillOffloadContext((__int64)v20, v11, *(_DWORD *)(a2 + 64), (__int64)v9, v17);
          if ( IPSecIsValidOffloadStateChange(*((_DWORD *)v20 + 217), 1) )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 4u
              && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
            {
              LODWORD(v16) = *(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL);
              WPP_SF_Dd(
                WPP_GLOBAL_Control->Logger,
                0xDu,
                (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
                *((_DWORD *)v15 + 54),
                v16);
              v15 = v20;
            }
            if ( *((_DWORD *)v15 + 30) == 4 )
            {
              IPSecTraceSaV4((__int64)v15, v13);
            }
            else
            {
              IPSecTraceSaV6((__int64)v15);
            }
            v6 = IPSecAllocateAndQueueWorkItem((__int64)IPSecPlumbHw, v12);
            if ( !v6 )
            {
              *((_DWORD *)v20 + 217) = 1;
              *((_QWORD *)v20 + 109) = *(_QWORD *)(a2 + 48);
              IPSecRefOffloadParams(0LL, v9);
              IPSecRefOffloadParams(1LL, v9);
              *((_QWORD *)v20 + 112) = v9;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return 0LL;
            }
          }
          else
          {
            v6 = WfpReportAppErrorAsNtStatus(v14, "IPSecPlumbSa", -1073741811);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 68));
  IPSecDeRefSa(18LL, &v20);
  if ( v18 )
  {
    IPsecRemoveFromSaList(a2, v18, 0);
    IPSecDeRefSa(21LL, &v20);
  }
  if ( v21 )
  {
    IPSecUninitOffloadParams((__int64)v21);
    WfpNamedPoolFree('OotI', (PVOID *)&v21);
  }
  IPSecDeallocateOffloadSaAdd((PVOID *)&v17, (PVOID *)&v22);
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPSecPlumbSa", 837LL);
  }
  return v6;
}
