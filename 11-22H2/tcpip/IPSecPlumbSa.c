/*
 * XREFs of IPSecPlumbSa @ 0x1C026C9E0
 * Callers:
 *     IPSecAttemptOffload @ 0x1C026BE6C (IPSecAttemptOffload.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecRefItomIf @ 0x1C00E0A74 (IPSecRefItomIf.c)
 *     WPP_SF_dd @ 0x1C013DC38 (WPP_SF_dd.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C02563CA (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0256490 (IPSecRefOffloadParams.c)
 *     IPSecInitRefSa @ 0x1C025CC2C (IPSecInitRefSa.c)
 *     IPSecTraceSaV4 @ 0x1C026B6B0 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C026B978 (IPSecTraceSaV6.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C026BAF0 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecAllocateOffloadSaAdd @ 0x1C026BD8C (IPSecAllocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C026C1FC (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecFillOffloadContext @ 0x1C026C354 (IPSecFillOffloadContext.c)
 *     IPSecIsValidOffloadStateChange @ 0x1C026C708 (IPSecIsValidOffloadStateChange.c)
 *     IPSecUninitOffloadParams @ 0x1C026D00C (IPSecUninitOffloadParams.c)
 *     IPsecInsertInSaList @ 0x1C026D550 (IPsecInsertInSaList.c)
 *     IPsecRemoveFromSaList @ 0x1C026D70C (IPsecRemoveFromSaList.c)
 *     IPSecFillOffloadAddSaV1 @ 0x1C0270438 (IPSecFillOffloadAddSaV1.c)
 *     IPSecFillOffloadAddSaV2 @ 0x1C0270B50 (IPSecFillOffloadAddSaV2.c)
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
  __int64 v13; // rcx
  volatile signed __int32 *v14; // r8
  __int64 v15; // [rsp+20h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v19; // [rsp+90h] [rbp+30h] BYREF
  volatile signed __int32 *v20; // [rsp+98h] [rbp+38h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+48h] BYREF

  v19 = a1;
  v16 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v17 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  IPSecRefOffloadParams(18LL, a1);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 68));
  if ( *(_DWORD *)(a2 + 64) == 2 && *(_DWORD *)(a2 + 68) > *(_DWORD *)(a2 + 100) )
  {
    v6 = WfpReportAppErrorAsNtStatus(v5, (int)"IPSecPlumbSa", -1073741670);
  }
  else
  {
    v8 = WfpPoolAllocNonPaged(40LL, 0x4F6F7449u, (__int64 *)&v20);
    v6 = v8;
    if ( v8 )
    {
      WfpReportErrorIPSec(v8, "IPSecAllocateOffloadSaParams", 1163LL);
    }
    else
    {
      v9 = v20;
      IPSecInitRefSa(v20);
      IPSecRefItomIf(v10, a2);
      *((_QWORD *)v9 + 2) = a2;
      v6 = IPSecAllocateOffloadSaAdd(&v16, a3, &v21);
      if ( !v6 )
      {
        v6 = IPsecInsertInSaList(a2, v19, &v17);
        if ( !v6 )
        {
          IPSecRefOffloadParams(21LL, v19);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v19 + 62, &LockHandle);
          v11 = v21;
          if ( *(_DWORD *)(a2 + 64) == 1 )
            IPSecFillOffloadAddSaV1(v19, a3, v21);
          else
            IPSecFillOffloadAddSaV2(v19, a3, v21);
          v12 = v16;
          IPSecFillOffloadContext((__int64)v19, v11, *(_DWORD *)(a2 + 64), (__int64)v9, v16);
          if ( IPSecIsValidOffloadStateChange(*((_DWORD *)v19 + 217), 1) )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
            {
              LODWORD(v15) = *(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL);
              WPP_SF_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xDu,
                (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
                *((_DWORD *)v14 + 54),
                v15);
              v14 = v19;
            }
            if ( *((_DWORD *)v14 + 30) == 4 )
              IPSecTraceSaV4();
            else
              IPSecTraceSaV6((__int64)v14);
            v6 = IPSecAllocateAndQueueWorkItem((__int64)IPSecPlumbHw, v12);
            if ( !v6 )
            {
              *((_DWORD *)v19 + 217) = 1;
              *((_QWORD *)v19 + 109) = *(_QWORD *)(a2 + 48);
              IPSecRefOffloadParams(0LL, v9);
              IPSecRefOffloadParams(1LL, v9);
              *((_QWORD *)v19 + 112) = v9;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return 0LL;
            }
          }
          else
          {
            v6 = WfpReportAppErrorAsNtStatus(v13, (int)"IPSecPlumbSa", -1073741811);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 68));
  IPSecDeRefSa(18LL, &v19);
  if ( v17 )
  {
    IPsecRemoveFromSaList(a2, v17, 0LL);
    IPSecDeRefSa(21LL, &v19);
  }
  if ( v20 )
  {
    IPSecUninitOffloadParams();
    WfpNamedPoolFree(0x4F6F7449u, (PVOID *)&v20);
  }
  IPSecDeallocateOffloadSaAdd((PVOID *)&v16, (PVOID *)&v21);
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecPlumbSa", 837LL);
  return v6;
}
