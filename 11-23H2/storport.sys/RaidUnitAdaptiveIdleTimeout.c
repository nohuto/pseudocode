/*
 * XREFs of RaidUnitAdaptiveIdleTimeout
 * Callers:
 *     RaidUnitIoCoalescingCallback
 *     RaidUnitPowerCycleCheck
 *     RaidUnitPowerSettingCallback
 *     RaUnitRegisterForIdleDetection
 *     StorPortUnitIdleCondition
 * Callees:
 *     McTemplateK0quuuqqq_EtwWriteTransfer
 *     RaidUnitPoFxSetDeviceIdleTimeout
 */

void __fastcall RaidUnitAdaptiveIdleTimeout(unsigned int *CallbackContext)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  _DWORD *v4; // rax
  unsigned int v5; // edi
  _EX_TIMER *v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // esi
  int v9; // edx
  unsigned int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rbp
  unsigned __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rbp
  _EX_TIMER *v16; // rcx

  if ( *((char *)CallbackContext + 449) < 0
    && ExAcquireRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 223)) )
  {
    v3 = *((_QWORD *)CallbackContext + 224);
    if ( (*(_DWORD *)(v3 + 32) & 0x100) != 0 )
    {
      if ( !v3 || (v4 = *(_DWORD **)(v3 + 8)) == 0LL || *v4 != 3 || (v5 = v4[5]) == 0 )
      {
        v5 = 300000;
      }
      v6 = *(_EX_TIMER **)(v3 + 120);
      if ( v6 )
      {
        ExCancelTimer(v6, 0LL);
      }
      v7 = *((_QWORD *)CallbackContext + 224);
      v8 = v5;
      if ( v5 <= *(_DWORD *)(v7 + 20) )
      {
        v8 = *(_DWORD *)(v7 + 20);
      }
      v9 = 0;
      v10 = v8;
      if ( (*(_DWORD *)(v7 + 32) & 0x400) != 0 )
      {
        ++*(_QWORD *)(v7 + 56);
        v11 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)CallbackContext + 409);
        if ( v11 > 0 )
        {
          v12 = v11 / 10000;
          v13 = v11 / 10000 / (unsigned __int64)v5;
          if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
          {
            v14 = CallbackContext[816];
            LOBYTE(v14) = *((_BYTE *)CallbackContext + 98);
            McTemplateK0quuuqqq_EtwWriteTransfer(
              v14,
              *((_QWORD *)CallbackContext + 3),
              v2,
              *(_DWORD *)(*((_QWORD *)CallbackContext + 3) + 56LL),
              *((_BYTE *)CallbackContext + 96),
              *((_BYTE *)CallbackContext + 97),
              v14,
              CallbackContext[816],
              v13,
              v5);
          }
          if ( v13 <= CallbackContext[816] )
          {
            ++*(_QWORD *)(*((_QWORD *)CallbackContext + 224) + 48LL);
            v15 = v12 - v5 * (CallbackContext[816] + 1LL);
            if ( !*(_QWORD *)(*((_QWORD *)CallbackContext + 224) + 120LL) )
            {
              *(_QWORD *)(*((_QWORD *)CallbackContext + 224) + 120LL) = ExAllocateTimer(
                                                                          RaidUnitPowerCycleCheck,
                                                                          CallbackContext,
                                                                          0);
            }
            v10 = v8;
            v9 = 1;
            v16 = *(_EX_TIMER **)(*((_QWORD *)CallbackContext + 224) + 120LL);
            if ( v16 )
            {
              ExSetTimer(v16, 10000 * v15, 0LL, 0LL);
              v10 = v8;
              v9 = 1;
            }
          }
          else
          {
            v9 = 0;
            v10 = 100;
          }
        }
      }
      *(_DWORD *)(*((_QWORD *)CallbackContext + 224) + 32LL) = *(_DWORD *)(*((_QWORD *)CallbackContext + 224) + 32LL) & 0xFFFFFDFF | (v9 << 9);
      RaidUnitPoFxSetDeviceIdleTimeout((__int64)CallbackContext, v10, 0);
    }
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 223));
  }
}
