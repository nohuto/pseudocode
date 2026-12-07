/*
 * XREFs of DxgkConvertLegacyQDCAdapterAndIdToActual
 * Callers:
 *     ?DxgkGetMonitorDescriptor@@YAJU_LUID@@IEIPEAIPEAE@Z
 *     ?DxgkGetMonitorDeviceObject@@YAJPEBU_LUID@@IPEAPEAU_FILE_OBJECT@@PEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@@QEAAJIPEAU_LUID@@PEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHashBitMask@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetHashBitShift@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     DxgkIsAdapterVirtualTopologyEnabled
 *     DxgkIsVirtualizationDisabledForTarget
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkConvertLegacyQDCAdapterAndIdToActual(
        struct _LUID *a1,
        unsigned int a2,
        struct _LUID *a3,
        unsigned int *a4)
{
  struct DXGGLOBAL *Global; // rax
  DXGADAPTERSOURCEHASH *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // edi
  __int64 result; // rax
  int v15; // r9d
  struct _LUID v16; // rcx
  __int64 v17; // rbx
  unsigned int v18; // edi
  __int64 v19; // rcx
  int HashBitMask; // eax
  struct _LUID v21; // rbx
  __int64 v22; // rax
  __int64 v23; // [rsp+50h] [rbp-10h]
  bool v24; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v25; // [rsp+A8h] [rbp+48h] BYREF
  struct _LUID v26; // [rsp+B0h] [rbp+50h] BYREF

  *a3 = *a1;
  *a4 = a2;
  Global = DXGGLOBAL::GetGlobal();
  v9 = (struct DXGGLOBAL *)((char *)Global + 1384);
  v23 = (__int64)Global + 1384;
  if ( Global == (struct DXGGLOBAL *)-1384LL )
  {
    WdLogSingleEntry1(1LL, 592LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *(struct _KTHREAD **)(v23 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 599LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
  }
  KeEnterCriticalRegion();
  if ( *(struct _KTHREAD **)(v23 + 24) == KeGetCurrentThread() )
  {
    if ( *(int *)(v23 + 32) <= 0 )
    {
      WdLogSingleEntry1(1LL, 491LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 491LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*(_DWORD *)(v23 + 32);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v23 + 8), 0) )
    {
      if ( bTracingEnabled )
      {
        v15 = *(_DWORD *)(v23 + 36);
        if ( v15 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v10, &EventBlockThread, v11, v15);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)(v23 + 16));
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v23 + 8), 0);
    }
    if ( *(_QWORD *)(v23 + 24) )
    {
      WdLogSingleEntry1(1LL, 515LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 515LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_DWORD *)(v23 + 32) )
    {
      WdLogSingleEntry1(1LL, 516LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 516LL, 0LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(v23 + 24) = KeGetCurrentThread();
    *(_DWORD *)(v23 + 32) = 1;
  }
  v12 = 0xFFFFFFFF >> (32 - *((_BYTE *)v9 + 68)) << (32 - *((_BYTE *)v9 + 68));
  if ( *(struct _KTHREAD **)(v23 + 24) != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, v23, 0LL, 0LL);
  }
  if ( *(int *)(v23 + 32) <= 0 )
  {
    WdLogSingleEntry1(1LL, 535LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(v23 + 32))-- == 1 )
  {
    *(_QWORD *)(v23 + 24) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v23 + 8), 0);
  }
  KeLeaveCriticalRegion();
  if ( (v12 & a2) == 0 )
  {
    return 0LL;
  }
  v16 = *a1;
  v25 = 0;
  LODWORD(result) = DxgkIsAdapterVirtualTopologyEnabled(v16, &v25);
  v17 = (int)result;
  if ( (int)result < 0 )
  {
    return (unsigned int)result;
  }
  if ( !v25 )
  {
    return 0LL;
  }
  v26 = 0LL;
  v18 = a2 >> DXGADAPTERSOURCEHASH::GetHashBitShift(v9);
  if ( (int)DXGADAPTERSOURCEHASH::FindAdapterAndSourceForHash(v9, v18, &v26, &v25) < 0 )
  {
    v22 = WdLogNewEntry5_WdTrace(v19);
    *(_QWORD *)(v22 + 24) = v18;
    *(_QWORD *)(v22 + 32) = v17;
    return 0LL;
  }
  v24 = 0;
  LOBYTE(v25) = 0;
  HashBitMask = DXGADAPTERSOURCEHASH::GetHashBitMask(v9);
  v21 = v26;
  result = DxgkIsVirtualizationDisabledForTarget(v26, a2 & ~HashBitMask, &v24, (bool *)&v25, 0LL, 0LL, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    if ( !(_BYTE)v25 )
    {
      *a3 = v21;
      *a4 = a2 & ~(unsigned int)DXGADAPTERSOURCEHASH::GetHashBitMask(v9);
    }
    return 0LL;
  }
  return result;
}
