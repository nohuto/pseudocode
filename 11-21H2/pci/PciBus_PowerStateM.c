/*
 * XREFs of PciBus_PowerStateM @ 0x1C0019458
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000D150 (RootPmeEventDispatcher.c)
 *     PciBusDevicePowerNotRequired @ 0x1C0018040 (PciBusDevicePowerNotRequired.c)
 *     PciBusDevicePowerRequired @ 0x1C00180C0 (PciBusDevicePowerRequired.c)
 *     PciBusSystemPowerCompletion @ 0x1C0018360 (PciBusSystemPowerCompletion.c)
 *     PciBus_PowerCompletion @ 0x1C0019340 (PciBus_PowerCompletion.c)
 *     PciBus_WakeStateM @ 0x1C001A5E0 (PciBus_WakeStateM.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DL @ 0x1C001AB8C (WPP_RECORDER_SF_DL.c)
 *     WPP_RECORDER_SF_DLL @ 0x1C001AC5C (WPP_RECORDER_SF_DLL.c)
 */

void __fastcall PciBus_PowerStateM(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  __int64 (__fastcall *v5)(__int64); // rdi
  int v6; // r8d
  KIRQL v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rsi
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  __int64 v13; // rsi

  v3 = a2;
  v5 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 872), a2, a3, 28);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
  v8 = v3 + 10LL * *(int *)(a1 + 624);
  v9 = *((int *)&PciBus_State + v8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 872), v8, v6, 29);
  }
  if ( (_DWORD)v9 == 20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_DL(*(_QWORD *)(a1 + 872), v8, v6, 30);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 624) = v9;
    v5 = (__int64 (__fastcall *)(__int64))*((_QWORD *)&PciBus_State + 5 * v9 + 3);
    if ( (*((_DWORD *)&PciBus_State + 10 * v9 + 8) & 1) != 0 )
    {
      do
      {
        v10 = v5(a1);
        v13 = v10;
        v5 = 0LL;
        if ( v10 == 20 )
          break;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          WPP_RECORDER_SF_DLL(*(_QWORD *)(a1 + 872), v11, v12, 31);
        }
        *(_DWORD *)(a1 + 624) = v13;
        v5 = (__int64 (__fastcall *)(__int64))*((_QWORD *)&PciBus_State + 5 * v13 + 3);
      }
      while ( (*((_DWORD *)&PciBus_State + 10 * v13 + 8) & 1) != 0 );
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 560), v7);
  if ( v5 )
    v5(a1);
}
