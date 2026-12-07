/*
 * XREFs of OSNotifyDeviceWakeByInterrupt
 * Callers:
 *     ACPIWakeEmulationInterruptServiceRoutine
 * Callees:
 *     ACPIWakeDisableAsync
 *     ACPIWakeEmulationDisable
 *     ACPIWakeRemoveDevicesAndUpdate
 *     OSNotifyDeviceWakeCallBack
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qD
 */

void __fastcall OSNotifyDeviceWakeByInterrupt(__int64 a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  __int64 *v5; // rsi
  __int64 v6; // r15
  __int64 v7; // rax
  _QWORD *v8; // r14
  _QWORD *i; // rax
  _QWORD *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rcx
  KIRQL Irql; // [rsp+78h] [rbp+10h] BYREF

  Irql = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0x22u,
      (LPGUID)&WPP_537052fec54a3dab9555f154ee754e1c_Traceguids,
      a1,
      *(_DWORD *)(a1 + 32));
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'MpcA');
  v3 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    IoAcquireCancelSpinLock(&Irql);
    KeAcquireSpinLockAtDpcLevel(&AcpiPowerLock);
    v4 = v3[1];
    if ( v4 )
    {
      do
      {
        v5 = *(__int64 **)AcpiPowerWaitWakeList;
        v6 = v4;
        v7 = v4;
        if ( *(char **)AcpiPowerWaitWakeList != AcpiPowerWaitWakeList )
        {
          v8 = (_QWORD *)(a1 + 16);
          do
          {
            for ( i = (_QWORD *)*v8; i != v8; i = (_QWORD *)*i )
            {
              if ( v5 == (__int64 *)i[2] )
              {
                ACPIWakeRemoveDevicesAndUpdate(v5[5], (__int64)v3);
                break;
              }
            }
            v7 = v3[1];
            if ( v4 != v7 )
            {
              break;
            }
            v5 = (__int64 *)*v5;
          }
          while ( v5 != (__int64 *)AcpiPowerWaitWakeList );
        }
        v4 = v7;
      }
      while ( v7 != v6 );
    }
    KeReleaseSpinLockFromDpcLevel(&AcpiPowerLock);
    IoReleaseCancelSpinLock(Irql);
    v10 = (_QWORD *)*v3;
    if ( (_QWORD *)*v3 == v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
    else
    {
      do
      {
        ACPIWakeEmulationDisable((__int64)v10);
        v12 = v10[5];
        v10 = (_QWORD *)*v10;
      }
      while ( v10 != v3 );
      if ( !v12 || (unsigned int)ACPIWakeDisableAsync(v12, (_QWORD **)v3, v11, (_QWORD **)v3) != 259 )
      {
        OSNotifyDeviceWakeCallBack(0LL, 0, 0LL, (_QWORD **)v3);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0x23u,
      (LPGUID)&WPP_537052fec54a3dab9555f154ee754e1c_Traceguids);
  }
}
