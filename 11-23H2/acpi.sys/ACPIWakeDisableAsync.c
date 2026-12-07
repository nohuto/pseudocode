/*
 * XREFs of ACPIWakeDisableAsync
 * Callers:
 *     OSNotifyDeviceWake
 *     OSNotifyDeviceWakeByGPEEvent
 *     OSNotifyDeviceWakeByInterrupt
 * Callees:
 *     __security_check_cookie
 *     ACPIWakeEnableDisableAsyncCallBack
 *     ACPIWakeEnableDisablePciDevice
 *     AMLIAsyncEvalObject
 *     memset
 *     OSNotifyDeviceWakeCallBack
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_LLLqss
 */

__int64 __fastcall ACPIWakeDisableAsync(__int64 a1, _QWORD **a2, __int64 a3, _QWORD **a4)
{
  int v4; // edi
  _QWORD *v8; // rax
  int v9; // ebp
  const char *v10; // rsi
  const char *v11; // r9
  const char *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // eax
  __int64 *v16; // r12
  __int64 v17; // rcx
  const char *v18; // rax
  __int64 *v20; // rax
  __int64 *v21; // r14
  __int64 v22; // r15
  __int64 **v23; // rax
  __int64 v24; // r13
  __int64 v25; // rax
  bool v26; // zf
  int v27; // eax
  __int64 v28; // rcx
  int v29; // edi
  const char *v30; // rax
  const char *v31; // rcx
  int MessageGuid; // [rsp+20h] [rbp-118h]
  KIRQL NewIrql; // [rsp+60h] [rbp-D8h]
  _QWORD v34[16]; // [rsp+70h] [rbp-C8h] BYREF

  v4 = 0;
  memset(v34, 0, 0x78uLL);
  v8 = *a2;
  v9 = 0;
  while ( v8 != a2 )
  {
    v8 = (_QWORD *)*v8;
    ++v9;
  }
  v10 = (const char *)&qword_1C00622D0;
  NewIrql = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  v11 = (const char *)&qword_1C00622D0;
  v12 = (const char *)&qword_1C00622D0;
  v13 = 0LL;
  if ( a1 )
  {
    v14 = *(_QWORD *)(a1 + 8);
    v13 = a1;
    if ( (v14 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(a1 + 608);
      if ( (v14 & 0x400000000000LL) != 0 )
      {
        v12 = *(const char **)(a1 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LLLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v12,
      v13,
      (__int64)v11,
      MessageGuid,
      *(_DWORD *)(a1 + 552),
      v9,
      *(_DWORD *)(a1 + 552) - v9,
      v13,
      v11,
      v12);
  }
  v15 = *(_DWORD *)(a1 + 552) - v9;
  *(_DWORD *)(a1 + 552) = v15;
  v16 = *(__int64 **)(a1 + 456);
  if ( !v16 )
  {
    goto LABEL_14;
  }
  if ( v15 )
  {
    if ( _bittest64((const signed __int64 *)(a1 + 8), 0x3Bu) )
    {
      ACPIWakeEnableDisablePciDevice(a1, 1);
    }
    goto LABEL_14;
  }
  v20 = (__int64 *)ExAllocateFromNPagedLookasideList(&XswContextLookAsideList);
  v21 = v20;
  if ( !v20 )
  {
    v4 = -1073741670;
LABEL_14:
    KeReleaseSpinLock(&AcpiPowerLock, NewIrql);
    v17 = *(_QWORD *)(a1 + 8);
    v18 = (const char *)&qword_1C00622D0;
    if ( (v17 & 0x200000000000LL) != 0 )
    {
      v10 = *(const char **)(a1 + 608);
      if ( (v17 & 0x400000000000LL) != 0 )
      {
        v18 = *(const char **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0xEu,
        (LPGUID)&WPP_033ae0b85663354d3b9e90e6d2c94310_Traceguids,
        v4,
        a1,
        v10,
        v18);
    }
    OSNotifyDeviceWakeCallBack((__int64)v16, v4, 0LL, a4);
    return 259LL;
  }
  *((_BYTE *)v20 + 24) = 0;
  v22 = a1 + 560;
  v20[5] = (__int64)a4;
  v20[4] = (__int64)OSNotifyDeviceWakeCallBack;
  v20[2] = a1;
  *((_DWORD *)v20 + 7) = v9;
  v23 = *(__int64 ***)(a1 + 568);
  v24 = *(_QWORD *)(a1 + 560);
  if ( *v23 != (__int64 *)(a1 + 560) )
  {
    __fastfail(3u);
  }
  *v21 = v22;
  v21[1] = (__int64)v23;
  *v23 = v21;
  *(_QWORD *)(a1 + 568) = v21;
  KeReleaseSpinLock(&AcpiPowerLock, NewIrql);
  v25 = *(_QWORD *)(a1 + 8);
  if ( v24 == v22 )
  {
    if ( (v25 & 0x800000000000000LL) != 0 )
    {
      ACPIWakeEnableDisablePciDevice(a1, 0);
    }
    v26 = (*(_DWORD *)(a1 + 600) & 0x40) == 0;
    v34[2] = 0LL;
    WORD1(v34[0]) = 1;
    if ( v26 )
    {
      v27 = AMLIAsyncEvalObject(v16, 0LL, 1u, v34, ACPIWakeEnableDisableAsyncCallBack, v21);
    }
    else
    {
      WORD1(v34[5]) = 1;
      v34[7] = 0LL;
      WORD1(v34[10]) = 1;
      v34[12] = 0LL;
      v27 = AMLIAsyncEvalObject(v16, 0LL, 3u, v34, ACPIWakeEnableDisableAsyncCallBack, v21);
    }
    v28 = *(_QWORD *)(a1 + 8);
    v29 = v27;
    v30 = (const char *)&qword_1C00622D0;
    if ( (v28 & 0x200000000000LL) != 0 )
    {
      v10 = *(const char **)(a1 + 608);
      if ( (v28 & 0x400000000000LL) != 0 )
      {
        v30 = *(const char **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0xCu,
        (LPGUID)&WPP_033ae0b85663354d3b9e90e6d2c94310_Traceguids,
        v29,
        a1,
        v10,
        v30);
    }
    if ( v29 != 259 )
    {
      ACPIWakeEnableDisableAsyncCallBack(v16, v29, 0LL, v21);
    }
  }
  else
  {
    v31 = (const char *)&qword_1C00622D0;
    if ( (v25 & 0x200000000000LL) != 0 )
    {
      v10 = *(const char **)(a1 + 608);
      if ( (v25 & 0x400000000000LL) != 0 )
      {
        v31 = *(const char **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0xDu,
        (LPGUID)&WPP_033ae0b85663354d3b9e90e6d2c94310_Traceguids,
        3,
        a1,
        v10,
        v31);
    }
  }
  return 259LL;
}
