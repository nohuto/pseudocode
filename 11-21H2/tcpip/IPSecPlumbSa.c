/*
 * XREFs of IPSecPlumbSa @ 0x1C0262894
 * Callers:
 *     IPSecAttemptOffload @ 0x1C0261D24 (IPSecAttemptOffload.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecRefItomIf @ 0x1C019A264 (IPSecRefItomIf.c)
 *     IPSecDeRefSa @ 0x1C0251A38 (IPSecDeRefSa.c)
 *     IPSecInitRefSa @ 0x1C025268C (IPSecInitRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0252A7C (IPSecRefOffloadParams.c)
 *     IPSecTraceSaV4 @ 0x1C02614EC (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C02617C8 (IPSecTraceSaV6.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C02619B0 (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecAllocateOffloadSaAdd @ 0x1C0261C4C (IPSecAllocateOffloadSaAdd.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C02620A8 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecFillOffloadContext @ 0x1C0262200 (IPSecFillOffloadContext.c)
 *     IPSecIsValidOffloadStateChange @ 0x1C02625AC (IPSecIsValidOffloadStateChange.c)
 *     IPSecUninitOffloadParams @ 0x1C0262EBC (IPSecUninitOffloadParams.c)
 *     IPsecInsertInSaList @ 0x1C02633FC (IPsecInsertInSaList.c)
 *     IPsecRemoveFromSaList @ 0x1C02635B0 (IPsecRemoveFromSaList.c)
 *     IPSecFillOffloadAddSaV1 @ 0x1C0266228 (IPSecFillOffloadAddSaV1.c)
 *     IPSecFillOffloadAddSaV2 @ 0x1C026693C (IPSecFillOffloadAddSaV2.c)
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
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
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
    v6 = WfpReportAppErrorAsNtStatus(v5, (int)"IPSecPlumbSa", -1073741670);
  }
  else
  {
    v8 = WfpPoolAllocNonPaged(40LL, 0x4F6F7449u, (__int64 *)&v21);
    v6 = v8;
    if ( v8 )
    {
      WfpReportErrorIPSec(v8, "IPSecAllocateOffloadSaParams");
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
        v6 = IPsecInsertInSaList(a2, v20, &v18);
        if ( !v6 )
        {
          IPSecRefOffloadParams(21LL, v20);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v20 + 62, &LockHandle);
          v11 = v22;
          if ( *(_DWORD *)(a2 + 64) == 1 )
            IPSecFillOffloadAddSaV1(v20, a3, v22);
          else
            IPSecFillOffloadAddSaV2(v20, a3, v22);
          v12 = v17;
          IPSecFillOffloadContext((__int64)v20, v11, *(_DWORD *)(a2 + 64), (__int64)v9, v17);
          if ( IPSecIsValidOffloadStateChange(*((_DWORD *)v20 + 217), 1) )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
            {
              LODWORD(v16) = *(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL);
              WPP_SF_dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xDu,
                (__int64)&WPP_ee879e75b72034cc0bad50ef81961e11_Traceguids,
                *((_DWORD *)v15 + 54),
                v16);
              v15 = v20;
            }
            if ( *((_DWORD *)v15 + 30) == 4 )
              IPSecTraceSaV4((__int64)v15, v13);
            else
              IPSecTraceSaV6((__int64)v15);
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
            v6 = WfpReportAppErrorAsNtStatus(v14, (int)"IPSecPlumbSa", -1073741811);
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
    IPsecRemoveFromSaList(a2, v18, 0LL);
    IPSecDeRefSa(21LL, &v20);
  }
  if ( v21 )
  {
    IPSecUninitOffloadParams();
    WfpNamedPoolFree(0x4F6F7449u, (PVOID *)&v21);
  }
  IPSecDeallocateOffloadSaAdd((PVOID *)&v17, (PVOID *)&v22);
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecPlumbSa");
  return v6;
}
