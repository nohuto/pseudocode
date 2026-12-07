/*
 * XREFs of RaidAdapterPoFxSetDeviceIdleTimeout
 * Callers:
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     StorpAdapterInitializePoFxPower
 *     StorPortExtendedFunction
 * Callees:
 *     McTemplateK0quuuqqtt_EtwWriteTransfer
 *     RaidUnitCheckAndAcquirePoFx
 */

void __fastcall RaidAdapterPoFxSetDeviceIdleTimeout(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  int v4; // r12d
  ULONGLONG v7; // r14
  __int64 *i; // rsi
  __int64 v9; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-38h] BYREF

  v4 = -1;
  if ( a2 == -1 )
  {
    v7 = -1LL;
  }
  else
  {
    v7 = 10000LL * a2;
  }
  if ( (*(_BYTE *)(a1 + 110) & 0x40) != 0 )
  {
    if ( a4 )
    {
      PoFxSetDeviceIdleTimeout(**(POHANDLE **)(a1 + 4896), v7);
      v4 = a2;
    }
    else
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
      if ( *(_DWORD *)(a1 + 160) )
      {
        for ( i = *(__int64 **)(a1 + 144); i != (__int64 *)(a1 + 144); i = (__int64 *)*i )
        {
          if ( RaidUnitCheckAndAcquirePoFx((__int64)(i - 7)) )
          {
            if ( StorEtwLoggingEnabled )
            {
              if ( (byte_1C0093A02 & 0x10) != 0 )
              {
                v9 = i[217];
                McTemplateK0quuuqqtt_EtwWriteTransfer(
                  (*(_DWORD *)(v9 + 32) >> 10) & 1,
                  *(i - 4),
                  *(unsigned int *)(v9 + 28),
                  *(_DWORD *)(*(i - 4) + 56),
                  *((_BYTE *)i + 40),
                  *((_BYTE *)i + 41),
                  *((_BYTE *)i + 42),
                  *(_DWORD *)(v9 + 28),
                  a2,
                  (*(_DWORD *)(v9 + 32) & 0x400) != 0,
                  (*(_DWORD *)(v9 + 32) & 0x800) != 0);
              }
            }
            *(_DWORD *)(i[217] + 28) = a2;
            PoFxSetDeviceIdleTimeout(*(POHANDLE *)i[217], v7);
            ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)i[216]);
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      PoFxSetDeviceIdleTimeout(**(POHANDLE **)(a1 + 4896), 0xFFFFFFFFFFFFFFFFuLL);
      *(_DWORD *)(a1 + 5936) = a2;
    }
    *(_DWORD *)(a1 + 4912) = v4;
  }
  else
  {
    PoFxSetDeviceIdleTimeout(**(POHANDLE **)(a1 + 4896), v7);
    *(_DWORD *)(a1 + 4912) = a2;
  }
}
