/*
 * XREFs of ACPIWakeEnableDisableAsync
 * Callers:
 *     ACPIDeviceCancelWaitWakeIrp
 *     ACPIDeviceInitializePowerRequest
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ACPIWakeEnableDisableAsyncCallBack
 *     ACPIWakeEnableDisablePciDevice
 *     AMLIAsyncEvalObject
 *     memset
 *     WPP_RECORDER_SF_dqss
 */

__int64 __fastcall ACPIWakeEnableDisableAsync(
        __int64 a1,
        char a2,
        __int64 (__fastcall *a3)(__int64 *, _QWORD, _QWORD, __int64),
        __int64 a4)
{
  unsigned int v6; // r15d
  int v7; // eax
  __int64 v8; // rdi
  bool v9; // zf
  char v10; // r8
  const char *v11; // rsi
  const char *v12; // r10
  const char *v13; // rcx
  char v14; // r11
  __int64 v15; // rax
  __int64 *v16; // r14
  char v17; // r11
  __int64 v18; // rax
  _BYTE *v19; // rax
  _BYTE *v20; // r14
  __int64 v21; // rcx
  const char *v22; // rax
  KIRQL v24; // dl
  _QWORD *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  unsigned int v28; // edx
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rcx
  int v32; // edi
  const char *v33; // rax
  const char *v34; // rcx
  __int64 *v36; // [rsp+58h] [rbp-F0h]
  __int64 v38; // [rsp+60h] [rbp-E8h]
  _QWORD v40[16]; // [rsp+70h] [rbp-D8h] BYREF

  v6 = 259;
  memset(v40, 0, 0x78uLL);
  v7 = *(_DWORD *)(a1 + 552);
  v8 = 0LL;
  v9 = a2 == 0;
  v10 = 0;
  v11 = (const char *)&qword_1C00622D0;
  v12 = (const char *)&qword_1C00622D0;
  v13 = (const char *)&qword_1C00622D0;
  if ( v9 )
  {
    v17 = v7 - 1;
    *(_DWORD *)(a1 + 552) = v7 - 1;
    if ( a1 )
    {
      v18 = *(_QWORD *)(a1 + 8);
      v10 = a1;
      if ( (v18 & 0x200000000000LL) != 0 )
      {
        v12 = *(const char **)(a1 + 608);
        if ( (v18 & 0x400000000000LL) != 0 )
        {
          v13 = *(const char **)(a1 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0x10u,
        (LPGUID)&WPP_033ae0b85663354d3b9e90e6d2c94310_Traceguids,
        v17,
        v10,
        v12,
        v13);
    }
    if ( *(_DWORD *)(a1 + 552) )
    {
      if ( !_bittest64((const signed __int64 *)(a1 + 8), 0x3Bu) )
      {
        goto LABEL_11;
      }
      goto LABEL_10;
    }
  }
  else
  {
    v14 = v7 + 1;
    *(_DWORD *)(a1 + 552) = v7 + 1;
    if ( a1 )
    {
      v15 = *(_QWORD *)(a1 + 8);
      v10 = a1;
      if ( (v15 & 0x200000000000LL) != 0 )
      {
        v12 = *(const char **)(a1 + 608);
        if ( (v15 & 0x400000000000LL) != 0 )
        {
          v13 = *(const char **)(a1 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0xFu,
        (LPGUID)&WPP_033ae0b85663354d3b9e90e6d2c94310_Traceguids,
        v14,
        v10,
        v12,
        v13);
    }
    if ( *(_DWORD *)(a1 + 552) != 1 )
    {
      if ( !_bittest64((const signed __int64 *)(a1 + 8), 0x3Bu) )
      {
LABEL_11:
        v16 = 0LL;
        goto LABEL_26;
      }
LABEL_10:
      ACPIWakeEnableDisablePciDevice(a1, 1);
      goto LABEL_11;
    }
  }
  v16 = *(__int64 **)(a1 + 456);
  v36 = v16;
  if ( !v16 )
  {
    if ( _bittest64((const signed __int64 *)(a1 + 8), 0x3Bu) )
    {
      ACPIWakeEnableDisablePciDevice(a1, a2);
    }
    goto LABEL_26;
  }
  v19 = ExAllocateFromNPagedLookasideList(&XswContextLookAsideList);
  v20 = v19;
  if ( !v19 )
  {
    v16 = v36;
    v6 = -1073741670;
LABEL_26:
    v21 = *(_QWORD *)(a1 + 8);
    v22 = (const char *)&qword_1C00622D0;
    if ( (v21 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(a1 + 608);
      if ( (v21 & 0x400000000000LL) != 0 )
      {
        v22 = *(const char **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0x13u,
        (LPGUID)&WPP_033ae0b85663354d3b9e90e6d2c94310_Traceguids,
        v6,
        a1,
        v11,
        v22);
    }
    return a3(v16, v6, 0LL, a4);
  }
  v19[24] = a2;
  *((_QWORD *)v19 + 4) = a3;
  *((_QWORD *)v19 + 5) = a4;
  *((_QWORD *)v19 + 2) = a1;
  *((_DWORD *)v19 + 7) = 1;
  v24 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  v38 = *(_QWORD *)(a1 + 560);
  v25 = *(_QWORD **)(a1 + 568);
  if ( *v25 != a1 + 560 )
  {
    __fastfail(3u);
  }
  *((_QWORD *)v20 + 1) = v25;
  *(_QWORD *)v20 = a1 + 560;
  *v25 = v20;
  *(_QWORD *)(a1 + 568) = v20;
  KeReleaseSpinLock(&AcpiPowerLock, v24);
  v26 = *(_QWORD *)(a1 + 8);
  if ( v38 == a1 + 560 )
  {
    if ( (v26 & 0x800000000000000LL) != 0 && !v20[24] )
    {
      ACPIWakeEnableDisablePciDevice(a1, 0);
    }
    v27 = *(_DWORD *)(a1 + 600);
    WORD1(v40[0]) = 1;
    if ( (v27 & 0x40) != 0 )
    {
      v29 = *(_DWORD *)(a1 + 540);
      v28 = 3;
      WORD1(v40[5]) = 1;
      v40[2] = a2 != 0;
      LOBYTE(v8) = AcpiPowerLeavingS0 != 0;
      WORD1(v40[10]) = 1;
      v40[7] = v8;
      if ( v29 != 4 || (*(_DWORD *)(a1 + 8) & 0x800LL) != 0 )
      {
        v40[12] = v29 - 1;
      }
      else
      {
        v40[12] = 4LL;
      }
    }
    else
    {
      v28 = 1;
      LOBYTE(v8) = a2 != 0;
      v40[2] = v8;
    }
    v30 = AMLIAsyncEvalObject(v36, 0LL, v28, v40, ACPIWakeEnableDisableAsyncCallBack, v20);
    v31 = *(_QWORD *)(a1 + 8);
    v32 = v30;
    v33 = (const char *)&qword_1C00622D0;
    if ( (v31 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(a1 + 608);
      if ( (v31 & 0x400000000000LL) != 0 )
      {
        v33 = *(const char **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0x11u,
        (LPGUID)&WPP_033ae0b85663354d3b9e90e6d2c94310_Traceguids,
        v32,
        a1,
        v11,
        v33);
    }
    if ( v32 != 259 )
    {
      ACPIWakeEnableDisableAsyncCallBack(v36, v32, 0LL, (__int64 *)v20);
    }
  }
  else
  {
    v34 = (const char *)&qword_1C00622D0;
    if ( (v26 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(a1 + 608);
      if ( (v26 & 0x400000000000LL) != 0 )
      {
        v34 = *(const char **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x11u,
        0x12u,
        (LPGUID)&WPP_033ae0b85663354d3b9e90e6d2c94310_Traceguids,
        3,
        a1,
        v11,
        v34);
    }
  }
  return 259LL;
}
