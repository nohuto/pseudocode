/*
 * XREFs of ACPIWakeRemoveDevicesAndUpdate
 * Callers:
 *     ACPIDeviceCancelWaitWakeIrp
 *     ACPIDeviceIrpWaitWakeRequestPending
 *     ACPIDevicePowerProcessPhase5SystemSubPhase6
 *     ACPIRootPowerCallBack
 *     ACPITableLoadCallBack
 *     ACPIWakeDisconnectWakeInterrupts
 *     ACPIWakeEmptyRequestQueue
 *     OSNotifyDeviceWake
 *     OSNotifyDeviceWakeByGPEEvent
 *     OSNotifyDeviceWakeByInterrupt
 * Callees:
 *     ACPIGpeIndexToByteIndex
 *     ACPIGpeIndexToGpeRegister
 *     ACPIWriteGpeEnableRegister
 *     ACPIWriteGpeStatusRegister
 *     memset
 *     WPP_RECORDER_SF_dqss
 */

void __fastcall ACPIWakeRemoveDevicesAndUpdate(__int64 a1, __int64 a2)
{
  char v4; // bp
  unsigned __int16 *v5; // rdx
  unsigned int i; // r10d
  __int64 v7; // r9
  char *v8; // rsi
  char *v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rax
  char **v12; // rcx
  char **v13; // rax
  __int64 v14; // rax
  const char *v15; // rdx
  const char *v16; // rcx
  unsigned int v17; // eax
  int v18; // edi
  __int64 v19; // rbx
  unsigned __int8 v20; // cl
  _BYTE *v21; // rax
  unsigned int j; // ebx

  v4 = *((_BYTE *)AcpiInformation + 133);
  KeAcquireSpinLockAtDpcLevel(&GpeTableLock);
  if ( !v4 )
  {
    v5 = (unsigned __int16 *)AcpiInformation;
    for ( i = 0; i < *((unsigned __int16 *)AcpiInformation + 51); v5 = (unsigned __int16 *)AcpiInformation )
    {
      v7 = i++;
      *((_BYTE *)GpeCurEnable + v7) &= *((_BYTE *)GpeSpecialHandler + v7) | (unsigned __int8)~(*((_BYTE *)GpeWakeEnable
                                                                                               + v7) | *((_BYTE *)GpeWakeHandler + v7));
    }
    memset(GpeWakeEnable, 0, v5[51]);
  }
  v8 = *(char **)AcpiPowerWaitWakeList;
  while ( v8 != AcpiPowerWaitWakeList )
  {
    v9 = v8;
    v8 = *(char **)v8;
    v10 = *((_QWORD *)v9 + 5);
    if ( v10 == a1 )
    {
      _InterlockedExchange64((volatile __int64 *)(*((_QWORD *)v9 + 25) + 104LL), 0LL);
      if ( !*(_BYTE *)(*((_QWORD *)v9 + 25) + 68LL) )
      {
        v11 = *(_QWORD *)v9;
        if ( *(char **)(*(_QWORD *)v9 + 8LL) != v9
          || (v12 = (char **)*((_QWORD *)v9 + 1), *v12 != v9)
          || (*v12 = (char *)v11, *(_QWORD *)(v11 + 8) = v12, v13 = *(char ***)(a2 + 8), *v13 != (char *)a2) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v9 = a2;
        *((_QWORD *)v9 + 1) = v13;
        *v13 = v9;
        *(_QWORD *)(a2 + 8) = v9;
        *((_DWORD *)v9 + 14) &= ~0x40u;
        *((_DWORD *)v9 + 27) |= 2u;
      }
    }
    else if ( !v4 && (*(_QWORD *)(v10 + 1008) & 0x500000000LL) == 0 && *((_DWORD *)v9 + 26) >= AcpiMostRecentSleepState )
    {
      if ( *(_BYTE *)((unsigned int)ACPIGpeIndexToByteIndex(*(_DWORD *)(v10 + 504)) + GpeMap) )
      {
        v14 = *(_QWORD *)(v10 + 8);
        v15 = (const char *)&qword_1C00622D0;
        v16 = (const char *)&qword_1C00622D0;
        if ( (v14 & 0x200000000000LL) != 0 )
        {
          v15 = *(const char **)(v10 + 608);
          if ( (v14 & 0x400000000000LL) != 0 )
          {
            v16 = *(const char **)(v10 + 616);
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dqss(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x11u,
            0x18u,
            (LPGUID)&WPP_033ae0b85663354d3b9e90e6d2c94310_Traceguids,
            *(_DWORD *)(v10 + 504),
            v10,
            v15,
            v16);
        }
      }
      else
      {
        v17 = ACPIGpeIndexToGpeRegister(*(_DWORD *)(v10 + 504));
        v18 = 1 << (*(_BYTE *)(v10 + 504) & 7);
        v19 = v17;
        v20 = *((_BYTE *)GpeWakeEnable + v17);
        if ( (v20 & (unsigned __int8)v18) == 0 )
        {
          *((_BYTE *)GpeWakeEnable + v17) = v18 | v20;
          ACPIWriteGpeStatusRegister(v17, v18);
          if ( ((unsigned __int8)v18 & *((_BYTE *)GpeEnable + v19)) != 0 )
          {
            if ( ((unsigned __int8)v18 & *((_BYTE *)GpeSpecialHandler + v19)) == 0 )
            {
              v21 = GpeWakeHandler;
LABEL_27:
              v21[v19] |= v18;
            }
          }
          else if ( ((unsigned __int8)v18 & *((_BYTE *)GpeCurEnable + v19)) == 0 )
          {
            *((_BYTE *)GpeIsLevel + v19) |= v18;
            v21 = GpeCurEnable;
            goto LABEL_27;
          }
        }
      }
    }
  }
  if ( !v4 )
  {
    for ( j = 0; j < *((unsigned __int16 *)AcpiInformation + 51); ++j )
    {
      if ( AcpiPowerLeavingS0 )
      {
        *((_BYTE *)GpeCurEnable + j) &= ~*((_BYTE *)GpeWakeEnable + j);
      }
      else
      {
        *((_BYTE *)GpeCurEnable + j) |= *((_BYTE *)GpeWakeEnable + j) & (unsigned __int8)~*((_BYTE *)GpePending + j);
      }
      ACPIWriteGpeEnableRegister(j, *((_BYTE *)GpeCurEnable + j));
    }
  }
  KeReleaseSpinLockFromDpcLevel(&GpeTableLock);
}
