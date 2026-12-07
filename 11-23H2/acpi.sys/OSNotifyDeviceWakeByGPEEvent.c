/*
 * XREFs of OSNotifyDeviceWakeByGPEEvent
 * Callers:
 *     ACPIInterruptDispatchEventDpc
 * Callees:
 *     ACPIWakeDisableAsync
 *     ACPIWakeRemoveDevicesAndUpdate
 *     OSNotifyDeviceWakeCallBack
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_LDL
 */

void __fastcall OSNotifyDeviceWakeByGPEEvent(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // si
  __int64 v6; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v8; // rbx
  char *i; // rcx
  __int64 v10; // r8
  int v11; // eax
  char v12; // bp
  const char *v13; // rcx
  const char *v14; // rdx
  __int64 v15; // rax
  int MessageGuid; // [rsp+20h] [rbp-48h]
  KIRQL Irql; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  Irql = 0;
  v6 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LDL(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, MessageGuid);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'MpcA');
  v8 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    IoAcquireCancelSpinLock(&Irql);
    KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
    for ( i = *(char **)AcpiPowerWaitWakeList; i != AcpiPowerWaitWakeList; i = *(char **)i )
    {
      v6 = *((_QWORD *)i + 5);
      if ( (*(_QWORD *)(v6 + 1008) & 0x500000000LL) == 0 && *(_DWORD *)(v6 + 504) == a1 )
      {
        ACPIWakeRemoveDevicesAndUpdate(*((_QWORD *)i + 5), (__int64)v8);
        break;
      }
    }
    KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
    IoReleaseCancelSpinLock(Irql);
    if ( (_QWORD *)*v8 == v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    else
    {
      v11 = ACPIWakeDisableAsync(v6, (_QWORD **)v8, v10, (_QWORD **)v8);
      v12 = v11;
      if ( v11 != 259 )
      {
        OSNotifyDeviceWakeCallBack(0LL, v11, 0LL, (_QWORD **)v8);
      }
      v13 = (const char *)&qword_1C00622D0;
      v14 = (const char *)&qword_1C00622D0;
      if ( v6 )
      {
        v15 = *(_QWORD *)(v6 + 8);
        v4 = v6;
        if ( (v15 & 0x200000000000LL) != 0 )
        {
          v13 = *(const char **)(v6 + 608);
          if ( (v15 & 0x400000000000LL) != 0 )
          {
            v14 = *(const char **)(v6 + 616);
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x11u,
          0x21u,
          (LPGUID)&WPP_3b815367ceb5375a01194b74e08b1a28_Traceguids,
          v12,
          v4,
          v13,
          v14);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0x20u,
      (LPGUID)&WPP_3b815367ceb5375a01194b74e08b1a28_Traceguids);
  }
}
