/*
 * XREFs of ACPIInitDeleteDeviceExtension
 * Callers:
 *     ACPIInitDereferenceDeviceExtensionLocked
 *     ACPIInitRemoveDeviceExtension
 * Callees:
 *     ACPICleanDeviceDependenciesWithTreeLock
 *     ACPIInitReferenceDeviceExtension
 *     ACPIInitRemovePowerNodes
 *     ACPIInternalInterruptPolarityCacheCleanup
 *     ACPIInternalMoveList
 *     AMLIDereferenceHandleEx
 *     AMLIFinalizeObject
 *     PnpiCleanupForceActiveBothInterrupts
 *     WPP_RECORDER_SF_dqss
 */

void __fastcall ACPIInitDeleteDeviceExtension(__int64 a1)
{
  unsigned int v2; // ecx
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  const char *v12; // rdx
  const char *v13; // rcx
  __int64 *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  __int64 v23; // rdi
  unsigned __int64 v24; // rdx
  _QWORD *v25; // rax
  _QWORD *v26; // rcx

  v2 = 0;
  v3 = (_QWORD *)(a1 + 408);
  while ( !*v3 )
  {
    ++v2;
    ++v3;
    if ( v2 > 4 )
    {
      goto LABEL_4;
    }
  }
  if ( (*(_DWORD *)(a1 + 1008) & 0x20000) != 0 || (*(_DWORD *)(a1 + 8) & 0x800LL) == 0 )
  {
LABEL_4:
    ACPIInitRemovePowerNodes(a1);
    PnpiCleanupForceActiveBothInterrupts(a1);
    ACPIInternalInterruptPolarityCacheCleanup(a1);
    if ( !a1 )
    {
      return;
    }
    while ( 1 )
    {
      v4 = (_QWORD *)(a1 + 816);
      v5 = *(_QWORD *)(a1 + 816);
      if ( *(_QWORD *)(v5 + 8) != a1 + 816 )
      {
        break;
      }
      v6 = *(_QWORD **)(a1 + 824);
      if ( (_QWORD *)*v6 != v4 )
      {
        break;
      }
      *v6 = v5;
      *(_QWORD *)(v5 + 8) = v6;
      *(_QWORD *)(a1 + 824) = a1 + 816;
      *v4 = v4;
      ACPICleanDeviceDependenciesWithTreeLock(a1);
      v7 = (_QWORD *)(a1 + 848);
      v8 = *(_QWORD *)(a1 + 848);
      if ( *(_QWORD *)(v8 + 8) != a1 + 848 )
      {
        break;
      }
      v9 = *(_QWORD **)(a1 + 856);
      if ( (_QWORD *)*v9 != v7 )
      {
        break;
      }
      *v9 = v8;
      *(_QWORD *)(v8 + 8) = v9;
      v10 = (_QWORD *)(a1 + 832);
      *(_QWORD *)(a1 + 856) = a1 + 848;
      *v7 = v7;
      if ( (_QWORD *)*v10 != v10 )
      {
        ACPIInternalMoveList(v10, (__int64)&AcpiUnresolvedEjectList);
      }
      v11 = *(_QWORD *)(a1 + 8);
      if ( (v11 & 0x80000000000LL) != 0 )
      {
        v12 = (const char *)&qword_1C00622D0;
        v13 = (const char *)&qword_1C00622D0;
        if ( (v11 & 0x200000000000LL) != 0 )
        {
          v12 = *(const char **)(a1 + 608);
          if ( (v11 & 0x400000000000LL) != 0 )
          {
            v13 = *(const char **)(a1 + 616);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x16u,
            0xAu,
            &WPP_94a568583922335cc08c125c0dbec1dc_Traceguids,
            *(_DWORD *)(a1 + 760),
            a1,
            v12,
            v13);
        }
        v14 = *(__int64 **)(a1 + 760);
        if ( v14 )
        {
          AMLIFinalizeObject(v14, 0);
          AMLIDereferenceHandleEx(*(volatile signed __int32 **)(a1 + 760));
          *(_QWORD *)(a1 + 760) = 0LL;
        }
      }
      if ( _bittest64((const signed __int64 *)(a1 + 8), 0x2Du) )
      {
        v15 = *(void **)(a1 + 608);
        if ( v15 )
        {
          ExFreePoolWithTag(v15, 0);
        }
      }
      if ( _bittest64((const signed __int64 *)(a1 + 8), 0x2Eu) )
      {
        v16 = *(void **)(a1 + 616);
        if ( v16 )
        {
          ExFreePoolWithTag(v16, 0);
        }
      }
      v17 = *(void **)(a1 + 672);
      if ( v17 )
      {
        ExFreePoolWithTag(v17, 0);
      }
      v18 = *(void **)(a1 + 680);
      if ( v18 )
      {
        ExFreePoolWithTag(v18, 0);
      }
      v19 = *(void **)(a1 + 688);
      if ( v19 )
      {
        ExFreePoolWithTag(v19, 0);
      }
      if ( *(__int64 *)(a1 + 8) < 0 )
      {
        v20 = *(void **)(a1 + 184);
        if ( v20 )
        {
          ExFreePoolWithTag(v20, 0);
        }
      }
      if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
      {
        v21 = *(void **)(a1 + 200);
        if ( v21 )
        {
          ExFreePoolWithTag(v21, 'TpcA');
          *(_QWORD *)(a1 + 200) = 0LL;
        }
      }
      v22 = *(void **)(a1 + 928);
      if ( v22 )
      {
        ExFreePoolWithTag(v22, 'MpcA');
      }
      v23 = *(_QWORD *)(a1 + 792);
      ExFreeToNPagedLookasideList(&DeviceExtensionLookAsideList, (PVOID)a1);
      if ( !v23 || _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 732), 0xFFFFFFFF) != 1 )
      {
        return;
      }
      a1 = v23;
    }
LABEL_47:
    __fastfail(3u);
  }
  ACPIInitReferenceDeviceExtension(a1);
  v25 = (_QWORD *)(a1 + 880);
  *(_DWORD *)(a1 + 896) = *(_DWORD *)(**(_QWORD **)(a1 + 760) + 40LL);
  v26 = (_QWORD *)qword_1C006F268;
  if ( *(__int64 **)qword_1C006F268 != &AcpiDevicesWhichMightNeedEnumerationList )
  {
    goto LABEL_47;
  }
  *v25 = &AcpiDevicesWhichMightNeedEnumerationList;
  *(_QWORD *)(a1 + 888) = v26;
  *v26 = v25;
  qword_1C006F268 = a1 + 880;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1008), v24);
}
