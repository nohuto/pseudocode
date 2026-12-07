/*
 * XREFs of PciBus_PowerStateM
 * Callers:
 *     PciBus_PowerCompletion
 *     PciBus_WakeStateM
 *     PciBusDevicePowerNotRequired
 *     PciBusDevicePowerRequired
 *     PciBusSystemPowerCompletion
 *     RootPmeEventDispatcher
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_DL
 *     WPP_RECORDER_SF_DLL
 */

void __fastcall PciBus_PowerStateM(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 (__fastcall *v5)(__int64); // rdi
  __int64 v6; // r8
  KIRQL v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rsi
  int v14; // [rsp+20h] [rbp-38h]

  v3 = (int)a2;
  v5 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DL(*(PVOID *)(a1 + 872), a2, a3, 0x1Cu, v14);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
  v8 = v3 + 10LL * *(int *)(a1 + 624);
  v9 = *((int *)&PciBus_State + v8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DLL(*(PVOID *)(a1 + 872), v8, v6, 0x1Du, v14);
  }
  if ( (_DWORD)v9 == 20 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DL(*(PVOID *)(a1 + 872), v8, v6, 0x1Eu, v14);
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
        {
          break;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DLL(*(PVOID *)(a1 + 872), v11, v12, 0x1Fu, v14);
        }
        *(_DWORD *)(a1 + 624) = v13;
        v5 = (__int64 (__fastcall *)(__int64))*((_QWORD *)&PciBus_State + 5 * v13 + 3);
      }
      while ( (*((_DWORD *)&PciBus_State + 10 * v13 + 8) & 1) != 0 );
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 560), v7);
  if ( v5 )
  {
    v5(a1);
  }
}
