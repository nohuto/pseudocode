/*
 * XREFs of RaidCoalescingCallback
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     RaidAdapterGetSystemPowerHint
 *     RaidAdapterGetSystemPowerResumeLatency
 *     RaidAdapterSystemPowerHintsEnabled
 *     RaidIsAdapterControlSupported
 */

char __fastcall RaidCoalescingCallback(int a1, __int64 a2, __int64 a3)
{
  unsigned int IsAdapterControlSupported; // eax
  __int64 v6; // rcx
  unsigned int SystemPowerHint; // eax
  __int64 v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  char SystemPowerResumeLatency; // al
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // r9
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  char v23; // r9
  unsigned __int64 v24; // rcx

  IsAdapterControlSupported = RaidIsAdapterControlSupported(a3, 12);
  if ( IsAdapterControlSupported )
  {
    LOBYTE(IsAdapterControlSupported) = RaidAdapterSystemPowerHintsEnabled((_QWORD *)a3);
    if ( (_BYTE)IsAdapterControlSupported )
    {
      SystemPowerHint = RaidAdapterGetSystemPowerHint(v6);
      IsAdapterControlSupported = RaidAdapterGetSystemPowerResumeLatency(SystemPowerHint, SystemPowerHint);
      if ( a1 == 1 )
      {
        *(_BYTE *)(a3 + 108) |= 2u;
        v9 = RaidAdapterGetSystemPowerHint(a3, v8, IsAdapterControlSupported);
        SystemPowerResumeLatency = RaidAdapterGetSystemPowerResumeLatency(v9, v10, v11, v9);
        if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
        {
          McTemplateK0qqqqq_EtwWriteTransfer(
            v14,
            v13,
            v15,
            *(_DWORD *)(a3 + 56),
            v13,
            v15,
            v16,
            SystemPowerResumeLatency);
        }
        LOBYTE(IsAdapterControlSupported) = SharedUserData.InterruptTime.LowPart;
        *(_QWORD *)(a3 + 5160) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      else if ( a1 == 2 )
      {
        *(_BYTE *)(a3 + 108) &= ~2u;
        v17 = RaidAdapterGetSystemPowerHint(a3, v8, IsAdapterControlSupported);
        LOBYTE(IsAdapterControlSupported) = RaidAdapterGetSystemPowerResumeLatency(v17, v18, v19, v17);
        if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
        {
          LOBYTE(IsAdapterControlSupported) = McTemplateK0qqqqq_EtwWriteTransfer(
                                                v21,
                                                v20,
                                                v22,
                                                *(_DWORD *)(a3 + 56),
                                                v20,
                                                v22,
                                                v23,
                                                IsAdapterControlSupported);
        }
        if ( *(_QWORD *)(a3 + 5160) )
        {
          v24 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a3 + 5160);
          LOBYTE(IsAdapterControlSupported) = 75 * v24;
          *(_QWORD *)(a3 + 5168) += v24 / 0x2710;
          *(_QWORD *)(a3 + 5160) = 0LL;
        }
      }
    }
  }
  return IsAdapterControlSupported;
}
