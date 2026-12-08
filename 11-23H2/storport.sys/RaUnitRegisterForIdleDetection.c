/*
 * XREFs of RaUnitRegisterForIdleDetection
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pquuudttqqttq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidAllocatePool
 *     RaidIsUnitControlSupported
 *     RaidRegisterForRuntimePowerManagement
 *     RaidSetD3Cold
 *     RaidUnitAdaptiveIdleTimeout
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitPoFxSetDeviceIdleTimeout
 */

__int64 __fastcall RaUnitRegisterForIdleDetection(unsigned __int8 *CallbackContext, __int64 a2)
{
  __int64 v2; // rsi
  int v5; // edi
  unsigned __int8 v6; // al
  __int64 v7; // rax
  __int64 v8; // r14
  int v9; // r12d
  int v10; // esi
  int v11; // r13d
  __int64 v12; // r8
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // r8
  int v17; // edx
  char v18; // di
  SIZE_T v19; // rdx
  __int64 v20; // rax
  char *Pool; // rax
  char *v22; // rsi
  int v23; // ecx
  _EX_RUNDOWN_REF_CACHE_AWARE *v24; // rcx
  int v25; // eax
  __int64 v26; // r8
  _DWORD *v27; // rcx
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 *v31; // rcx
  PVOID *Handle; // [rsp+20h] [rbp-79h]
  unsigned int v33; // [rsp+48h] [rbp-51h]
  int v34; // [rsp+80h] [rbp-19h]
  int v35; // [rsp+84h] [rbp-15h]

  v2 = *((_QWORD *)CallbackContext + 3);
  v35 = 0;
  v34 = -1;
  v5 = 0;
  if ( RuntimePowerDisabled )
  {
    CallbackContext[451] |= 0x20u;
    goto LABEL_16;
  }
  if ( !v2 || (*(_BYTE *)(v2 + 108) & 8) != 0 || *((_DWORD *)CallbackContext + 466) == 1 )
  {
LABEL_61:
    v5 = -1073741823;
    goto LABEL_16;
  }
  if ( !RaidUnitCheckAndAcquirePoFx((__int64)CallbackContext) )
  {
    if ( (CallbackContext[449] & 0x80u) != 0 )
    {
      v5 = -1073741738;
      goto LABEL_16;
    }
    v6 = _interlockedbittestandset((volatile signed __int32 *)CallbackContext + 114, 0);
    v35 = v6;
    if ( !v6 )
    {
      CallbackContext[449] ^= (CallbackContext[449] ^ (4 * (*(_DWORD *)(a2 + 8) >> 1))) & 4;
      if ( RaidIsUnitControlSupported((__int64)CallbackContext, 4) )
      {
        v5 = RaCallMiniportUnitControl(*((_QWORD *)CallbackContext + 3) + 336LL);
      }
      if ( *((_QWORD *)CallbackContext + 224) )
      {
        goto LABEL_26;
      }
      if ( (*(_BYTE *)(v2 + 104) & 0x20) != 0 )
      {
        v18 = 0;
        v19 = 264LL;
        if ( (*(_BYTE *)(v2 + 110) & 0x40) == 0 )
        {
          goto LABEL_41;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v2 + 110) & 0x40) == 0 )
        {
          v5 = -1073741637;
LABEL_14:
          CallbackContext[449] &= ~4u;
LABEL_15:
          RaidSetD3Cold(*((_DEVICE_OBJECT **)CallbackContext + 1), (CallbackContext[449] & 4) != 0);
          goto LABEL_16;
        }
        v18 = 0;
      }
      v20 = *(_QWORD *)(v2 + 4896);
      v19 = 264LL;
      if ( v20 && (*(_DWORD *)(v20 + 20) & 0x100) == 0 )
      {
        v18 = 1;
        v19 = 296LL;
      }
LABEL_41:
      Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v19, 0x4F506152u, *((void **)CallbackContext + 1));
      v22 = Pool;
      if ( Pool )
      {
        v23 = *((_DWORD *)Pool + 8);
        *((_DWORD *)Pool + 4) = 0;
        *((_DWORD *)Pool + 8) = v23 & 0xFFFFFFF1 | 0xA;
        *((_QWORD *)Pool + 11) = Pool + 80;
        *((_QWORD *)Pool + 10) = Pool + 80;
        KeInitializeSpinLock((PKSPIN_LOCK)Pool + 12);
        *((_QWORD *)v22 + 1) = v22 + 184;
        *((_DWORD *)v22 + 47) = 16;
        *((_DWORD *)v22 + 46) = 1;
        *((_DWORD *)v22 + 48) = 1;
        *((_DWORD *)v22 + 52) = 1;
        *((_DWORD *)v22 + 50) = 1;
        *((_DWORD *)v22 + 51) = 32;
        *(_OWORD *)(v22 + 216) = xmmword_1C008A070;
        *((_DWORD *)v22 + 58) = 1;
        *((_DWORD *)v22 + 59) = 32;
        *((_QWORD *)v22 + 30) = 0LL;
        *((_QWORD *)v22 + 31) = 0LL;
        *((_DWORD *)v22 + 64) = -1;
        if ( v18 )
        {
          *((_DWORD *)v22 + 49) |= 0x100u;
          *((_DWORD *)v22 + 52) = 2;
          *((_DWORD *)v22 + 66) = 1;
          *((_DWORD *)v22 + 67) = 32;
          *((_QWORD *)v22 + 34) = 0LL;
          *((_QWORD *)v22 + 35) = 0LL;
          *((_DWORD *)v22 + 72) = -1;
          *((_DWORD *)v22 + 8) |= 0x1000u;
        }
        v5 = RaidRegisterForRuntimePowerManagement(
               *((PDEVICE_OBJECT *)CallbackContext + 1),
               (int *)v22 + 46,
               (__int64)CallbackContext,
               (POHANDLE *)v22);
        if ( v5 >= 0 )
        {
          if ( *(_QWORD *)v22 )
          {
            PoFxSetComponentLatency(*(POHANDLE *)v22, 0, 0xFFFFFFFFFFFFFFFFuLL);
            PoFxSetComponentResidency(*(POHANDLE *)v22, 0, 0xFFFFFFFFFFFFFFFFuLL);
            v24 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)CallbackContext + 223);
            *((_QWORD *)CallbackContext + 224) = v22;
            ExReInitializeRundownProtectionCacheAware(v24);
            CallbackContext[449] |= 0x80u;
LABEL_47:
            *(_DWORD *)(*((_QWORD *)CallbackContext + 224) + 32LL) ^= (*(_DWORD *)(a2 + 8) ^ *(_DWORD *)(*((_QWORD *)CallbackContext + 224) + 32LL)) & 1;
            v25 = *((_DWORD *)CallbackContext + 467);
            v26 = *((_QWORD *)CallbackContext + 224);
            if ( v25 != -1 )
            {
              goto LABEL_58;
            }
            v27 = *(_DWORD **)(v26 + 8);
            if ( *v27 < 2u )
            {
              goto LABEL_57;
            }
            v28 = v27[3];
            if ( (v28 & 0x10) != 0 )
            {
              v25 = v27[4];
              goto LABEL_58;
            }
            if ( *v27 >= 3u && (v28 & 0x20) != 0 )
            {
              v25 = 0;
            }
            else
            {
LABEL_57:
              v25 = 300000;
            }
LABEL_58:
            *(_DWORD *)(v26 + 24) = v25;
            *(_DWORD *)(*((_QWORD *)CallbackContext + 224) + 20LL) = *(_DWORD *)(a2 + 12);
            RaidUnitPoFxSetDeviceIdleTimeout((__int64)CallbackContext, *(_DWORD *)(a2 + 12), 1);
            PoFxStartDevicePowerManagement(**((POHANDLE **)CallbackContext + 224));
            v30 = *((_QWORD *)CallbackContext + 224);
            if ( (*(_DWORD *)(v30 + 32) & 0x100) != 0 )
            {
              LOBYTE(v29) = 1;
              PoRegisterCoalescingCallback(
                (__int64)RaidUnitIoCoalescingCallback,
                v29,
                v30 + 104,
                (__int64)CallbackContext);
              PoRegisterPowerSettingCallback(
                *((PDEVICE_OBJECT *)CallbackContext + 1),
                &GUID_ACDC_POWER_SOURCE,
                (PPOWER_SETTING_CALLBACK)RaidUnitPowerSettingCallback,
                CallbackContext,
                (PVOID *)(*((_QWORD *)CallbackContext + 224) + 112LL));
              *(_QWORD *)(*((_QWORD *)CallbackContext + 224) + 120LL) = ExAllocateTimer(
                                                                          (PEXT_CALLBACK)RaidUnitPowerCycleCheck,
                                                                          CallbackContext,
                                                                          0);
              *(_QWORD *)(*((_QWORD *)CallbackContext + 224) + 128LL) = ExAllocateTimer(
                                                                          (PEXT_CALLBACK)RaidUnitEndMaintenanceTime,
                                                                          CallbackContext,
                                                                          0);
            }
            goto LABEL_15;
          }
          v5 = -1073741823;
        }
        ExFreePoolWithTag(v22, 'OPaR');
      }
      else
      {
        v5 = -1073741670;
      }
LABEL_26:
      if ( v5 < 0 )
      {
        goto LABEL_14;
      }
      goto LABEL_47;
    }
    goto LABEL_61;
  }
  v14 = *((_QWORD *)CallbackContext + 224);
  v15 = *(_DWORD *)(a2 + 12);
  if ( v15 != *(_DWORD *)(v14 + 20) )
  {
    *(_DWORD *)(v14 + 20) = v15;
    if ( _bittest((const signed __int32 *)(*((_QWORD *)CallbackContext + 224) + 32LL), 8u) )
    {
      RaidUnitAdaptiveIdleTimeout((unsigned int *)CallbackContext);
    }
    else
    {
      RaidUnitPoFxSetDeviceIdleTimeout((__int64)CallbackContext, *(_DWORD *)(a2 + 12), 0);
    }
  }
  v16 = *((_QWORD *)CallbackContext + 224);
  v17 = *(_DWORD *)(a2 + 8) & 1;
  if ( v17 != (*(_DWORD *)(v16 + 32) & 1) )
  {
    *(_DWORD *)(v16 + 32) = v17 | *(_DWORD *)(v16 + 32) & 0xFFFFFFFE;
  }
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 223));
LABEL_16:
  if ( StorEtwLoggingEnabled )
  {
    v7 = *((_QWORD *)CallbackContext + 3);
    v8 = 0LL;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    if ( v7 )
    {
      v34 = *(_DWORD *)(v7 + 56);
    }
    if ( RaidUnitCheckAndAcquirePoFx((__int64)CallbackContext) )
    {
      v31 = (__int64 *)*((_QWORD *)CallbackContext + 224);
      v8 = *v31;
      v10 = v31[4] & 1;
      v11 = *((_DWORD *)v31 + 5);
      v9 = *(_DWORD *)(v31[1] + 24);
      ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 223));
    }
    if ( (byte_1C0093A02 & 0x10) != 0 )
    {
      v33 = (*(_DWORD *)(a2 + 8) >> 1) & 1;
      LODWORD(Handle) = v34;
      McTemplateK0pquuudttqqttq_EtwWriteTransfer(
        *(_DWORD *)(a2 + 8) & 1,
        v33,
        v12,
        v8,
        Handle,
        CallbackContext[96],
        CallbackContext[97],
        CallbackContext[98],
        v5,
        v33,
        *(_DWORD *)(a2 + 8) & 1,
        *(_DWORD *)(a2 + 12),
        v9,
        (CallbackContext[449] >> 2) & 1,
        v10,
        v11);
    }
  }
  if ( !v35 )
  {
    *((_DWORD *)CallbackContext + 114) &= ~1u;
  }
  return (unsigned int)v5;
}
