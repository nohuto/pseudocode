/*
 * XREFs of PciDevice_WaitWake
 * Callers:
 *     <none>
 * Callees:
 *     ExpressUpdateWakeControl
 *     PciBus_ArmForWake
 *     PciBus_DisarmForWake
 *     PciDeviceSupportsNativeExpressPme
 *     PciEnablePme
 *     PciGetPmeInformation
 *     WPP_RECORDER_SF_Dq
 *     WPP_RECORDER_SF_DqLL
 */

__int64 __fastcall PciDevice_WaitWake(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  int v6; // eax
  __int64 v8; // rsi
  __int64 v9; // r8
  USHORT v10; // r9
  __int64 v11; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  KIRQL v15; // r14
  unsigned int v16; // edi
  int v17; // [rsp+20h] [rbp-48h]
  char v18; // [rsp+80h] [rbp+18h] BYREF

  v4 = *(unsigned int *)(a3 + 1096);
  v6 = *(_DWORD *)(a3 + 1104);
  v8 = *(_QWORD *)(a3 + 144);
  v18 = 0;
  if ( (int)v4 <= v6 && v6 )
  {
    PciGetPmeInformation(a3, &v18, 0LL, 0LL);
    if ( !v18 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        return 3221225488LL;
      }
      v10 = 26;
LABEL_15:
      WPP_RECORDER_SF_Dq(*(PVOID *)(*(_QWORD *)(a3 + 144) + 864LL), 2u, v9, v10, v17);
      return 3221225488LL;
    }
    v11 = *(_QWORD *)(a3 + 144);
    if ( (*(_DWORD *)(v11 + 288) != 3
       || (*(_BYTE *)(*(_QWORD *)(v11 + 136) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0
       || !*(_QWORD *)(v11 + 144))
      && *(int *)(v11 + 396) <= 1
      && *(_DWORD *)(*(_QWORD *)(a1 + 184) + 8LL) == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        return 3221225488LL;
      }
      v10 = 27;
      goto LABEL_15;
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 1144), 1, 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_Dq(*(PVOID *)(*(_QWORD *)(a3 + 144) + 864LL), 2u, v9, 0x1Cu, v17);
      }
      return 2147483665LL;
    }
    else
    {
      if ( *(_QWORD *)(v8 + 144) )
      {
        PciBus_ArmForWake(v8);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_Dq(*(PVOID *)(*(_QWORD *)(a3 + 144) + 864LL), 4u, v9, 0x1Du, v17);
      }
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1392));
      _InterlockedExchange64((volatile __int64 *)(a1 + 104), (__int64)PciDeviceWaitWakeCancel);
      if ( *(_BYTE *)(a1 + 68) && _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL) )
      {
        v16 = -1073741536;
        _InterlockedExchange((volatile __int32 *)(a3 + 1144), 0);
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
        PciEnablePme(a3, v13, v14);
        *(_QWORD *)(a3 + 1136) = a1;
        _InterlockedExchange((volatile __int32 *)(a3 + 1144), 2);
        v16 = 259;
        if ( PciDeviceSupportsNativeExpressPme(a3) )
        {
          ExpressUpdateWakeControl(a3, 1);
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1392), v15);
      if ( v16 == -1073741536 && *(_QWORD *)(v8 + 144) )
      {
        PciBus_DisarmForWake(v8);
      }
      return v16;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DqLL(*(PVOID *)(*(_QWORD *)(a3 + 144) + 864LL), v4, a3, a4, v17);
    }
    return 3221225860LL;
  }
}
