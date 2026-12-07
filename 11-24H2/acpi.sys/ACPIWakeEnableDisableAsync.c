/*
 * XREFs of ACPIWakeEnableDisableAsync
 * Callers:
 *     ACPIDeviceCancelWaitWakeIrp
 *     ACPIDeviceInitializePowerRequest
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ACPIWakeEnableDisableAsyncCallBack
 *     ACPIWakeEnableDisablePciDevice
 *     AMLIAsyncEvalObject
 *     memset
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_Lqss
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
  __int64 *v15; // r14
  _BYTE *v16; // rax
  __int64 v17; // r14
  KIRQL v18; // dl
  __int64 *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  int v22; // ecx
  int v23; // r8d
  __int64 v24; // rcx
  const char *v25; // rax
  int v27; // eax
  __int64 v28; // rcx
  int v29; // edi
  const char *v30; // rax
  __int64 v31; // rax
  char v32; // r11
  __int64 v33; // rax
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
  v11 = byte_1400753D8;
  v12 = byte_1400753D8;
  v13 = byte_1400753D8;
  if ( !v9 )
  {
    v14 = v7 + 1;
    *(_DWORD *)(a1 + 552) = v7 + 1;
    if ( a1 )
    {
      v31 = *(_QWORD *)(a1 + 8);
      v10 = a1;
      if ( (v31 & 0x200000000000LL) != 0 )
      {
        v12 = *(const char **)(a1 + 608);
        if ( (v31 & 0x400000000000LL) != 0 )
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
        (GUID *)&WPP_1095886ccac338778821f66e45f1cb69_Traceguids,
        v14,
        v10,
        v12,
        v13);
    }
    if ( *(_DWORD *)(a1 + 552) == 1 )
    {
      goto LABEL_6;
    }
    if ( _bittest64((const signed __int64 *)(a1 + 8), 0x3Bu) )
    {
      goto LABEL_49;
    }
    goto LABEL_40;
  }
  v32 = v7 - 1;
  *(_DWORD *)(a1 + 552) = v7 - 1;
  if ( a1 )
  {
    v33 = *(_QWORD *)(a1 + 8);
    v10 = a1;
    if ( (v33 & 0x200000000000LL) != 0 )
    {
      v12 = *(const char **)(a1 + 608);
      if ( (v33 & 0x400000000000LL) != 0 )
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
      (GUID *)&WPP_1095886ccac338778821f66e45f1cb69_Traceguids,
      v32,
      v10,
      v12,
      v13);
  }
  if ( *(_DWORD *)(a1 + 552) )
  {
    if ( _bittest64((const signed __int64 *)(a1 + 8), 0x3Bu) )
    {
LABEL_49:
      ACPIWakeEnableDisablePciDevice(a1, 1);
    }
LABEL_40:
    v15 = 0LL;
    goto LABEL_19;
  }
LABEL_6:
  v15 = *(__int64 **)(a1 + 456);
  v36 = v15;
  if ( v15 )
  {
    v16 = ExAllocateFromNPagedLookasideList(&XswContextLookAsideList);
    v17 = (__int64)v16;
    if ( v16 )
    {
      v16[24] = a2;
      *((_QWORD *)v16 + 4) = a3;
      *((_QWORD *)v16 + 5) = a4;
      *((_QWORD *)v16 + 2) = a1;
      *((_DWORD *)v16 + 7) = 1;
      v18 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
      v38 = *(_QWORD *)(a1 + 560);
      v19 = *(__int64 **)(a1 + 568);
      if ( *v19 != a1 + 560 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(v17 + 8) = v19;
      *(_QWORD *)v17 = a1 + 560;
      *v19 = v17;
      *(_QWORD *)(a1 + 568) = v17;
      KeReleaseSpinLock(&AcpiPowerLock, v18);
      v20 = *(_QWORD *)(a1 + 8);
      if ( v38 == a1 + 560 )
      {
        if ( (v20 & 0x800000000000000LL) != 0 && !*(_BYTE *)(v17 + 24) )
        {
          ACPIWakeEnableDisablePciDevice(a1, 0);
        }
        v21 = *(_DWORD *)(a1 + 600);
        WORD1(v40[0]) = 1;
        if ( (v21 & 0x40) != 0 )
        {
          v22 = *(_DWORD *)(a1 + 540);
          v23 = 3;
          WORD1(v40[5]) = 1;
          v40[2] = a2 != 0;
          LOBYTE(v8) = AcpiPowerLeavingS0 != 0;
          WORD1(v40[10]) = 1;
          v40[7] = v8;
          if ( v22 != 4 || (*(_DWORD *)(a1 + 8) & 0x800LL) != 0 )
          {
            v40[12] = v22 - 1;
          }
          else
          {
            v40[12] = 4LL;
          }
        }
        else
        {
          v23 = 1;
          LOBYTE(v8) = a2 != 0;
          v40[2] = v8;
        }
        v27 = AMLIAsyncEvalObject(v36, 0LL, v23, (__int64)v40, ACPIWakeEnableDisableAsyncCallBack, v17);
        v28 = *(_QWORD *)(a1 + 8);
        v29 = v27;
        v30 = byte_1400753D8;
        if ( (v28 & 0x200000000000LL) != 0 )
        {
          v11 = *(const char **)(a1 + 608);
          if ( (v28 & 0x400000000000LL) != 0 )
          {
            v30 = *(const char **)(a1 + 616);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lqss(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x11u,
            0x11u,
            (LPGUID)&WPP_1095886ccac338778821f66e45f1cb69_Traceguids,
            v29,
            a1,
            v11,
            v30);
        }
        if ( v29 != 259 )
        {
          ACPIWakeEnableDisableAsyncCallBack(v36, v29, 0LL, (__int64 *)v17);
        }
      }
      else
      {
        v34 = byte_1400753D8;
        if ( (v20 & 0x200000000000LL) != 0 )
        {
          v11 = *(const char **)(a1 + 608);
          if ( (v20 & 0x400000000000LL) != 0 )
          {
            v34 = *(const char **)(a1 + 616);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lqss(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x11u,
            0x12u,
            (LPGUID)&WPP_1095886ccac338778821f66e45f1cb69_Traceguids,
            3,
            a1,
            v11,
            v34);
        }
      }
      return 259LL;
    }
    v15 = v36;
    v6 = -1073741670;
  }
  else if ( _bittest64((const signed __int64 *)(a1 + 8), 0x3Bu) )
  {
    ACPIWakeEnableDisablePciDevice(a1, a2);
  }
LABEL_19:
  v24 = *(_QWORD *)(a1 + 8);
  v25 = byte_1400753D8;
  if ( (v24 & 0x200000000000LL) != 0 )
  {
    v11 = *(const char **)(a1 + 608);
    if ( (v24 & 0x400000000000LL) != 0 )
    {
      v25 = *(const char **)(a1 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0x13u,
      (LPGUID)&WPP_1095886ccac338778821f66e45f1cb69_Traceguids,
      v6,
      a1,
      v11,
      v25);
  }
  return a3(v15, v6, 0LL, a4);
}
