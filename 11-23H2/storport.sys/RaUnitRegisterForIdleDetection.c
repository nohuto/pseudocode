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
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // r14
  int v10; // r12d
  int v11; // esi
  int v12; // r13d
  __int64 v13; // r8
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // rcx
  char v20; // di
  SIZE_T v21; // rdx
  __int64 v22; // rax
  char *Pool; // rax
  char *v24; // rsi
  int v25; // ecx
  _EX_RUNDOWN_REF_CACHE_AWARE *v26; // rcx
  int v27; // eax
  __int64 v28; // r8
  _DWORD *v29; // rcx
  int v30; // eax
  __int64 v31; // rdx
  __int64 *v32; // rcx
  PVOID *Handle; // [rsp+20h] [rbp-79h]
  unsigned int v34; // [rsp+48h] [rbp-51h]
  int v35; // [rsp+80h] [rbp-19h]
  int v36; // [rsp+84h] [rbp-15h]
  __int128 v37; // [rsp+88h] [rbp-11h] BYREF
  __int64 v38; // [rsp+98h] [rbp-1h]
  __int128 v39; // [rsp+A0h] [rbp+7h] BYREF

  v2 = *((_QWORD *)CallbackContext + 3);
  v36 = 0;
  v35 = -1;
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
    v36 = v6;
    if ( !v6 )
    {
      CallbackContext[449] ^= (CallbackContext[449] ^ (4 * (*(_DWORD *)(a2 + 8) >> 1))) & 4;
      if ( RaidIsUnitControlSupported((__int64)CallbackContext, 4) )
      {
        v19 = *((_QWORD *)CallbackContext + 3);
        v39 = 0LL;
        v38 = 0LL;
        v37 = 0LL;
        LOWORD(v39) = 1;
        DWORD1(v39) = 4;
        WORD1(v39) = *(_WORD *)(v19 + 56);
        WORD4(v39) = *((_WORD *)CallbackContext + 48);
        BYTE10(v39) = CallbackContext[98];
        *((_QWORD *)&v37 + 1) = &v39;
        *(_QWORD *)&v37 = 0x1800000001LL;
        LOBYTE(v38) = 1;
        v5 = RaCallMiniportUnitControl(v19 + 336, 4LL, (__int64)&v37);
      }
      if ( *((_QWORD *)CallbackContext + 224) )
      {
        goto LABEL_26;
      }
      if ( (*(_BYTE *)(v2 + 104) & 0x20) != 0 )
      {
        v20 = 0;
        v21 = 264LL;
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
          RaidSetD3Cold(*((_DEVICE_OBJECT **)CallbackContext + 1), (CallbackContext[449] & 4) != 0, v7);
          goto LABEL_16;
        }
        v20 = 0;
      }
      v22 = *(_QWORD *)(v2 + 4896);
      v21 = 264LL;
      if ( v22 && (*(_DWORD *)(v22 + 20) & 0x100) == 0 )
      {
        v20 = 1;
        v21 = 296LL;
      }
LABEL_41:
      Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v21, 0x4F506152u, *((void **)CallbackContext + 1));
      v24 = Pool;
      if ( Pool )
      {
        v25 = *((_DWORD *)Pool + 8);
        *((_DWORD *)Pool + 4) = 0;
        *((_DWORD *)Pool + 8) = v25 & 0xFFFFFFF1 | 0xA;
        *((_QWORD *)Pool + 11) = Pool + 80;
        *((_QWORD *)Pool + 10) = Pool + 80;
        KeInitializeSpinLock((PKSPIN_LOCK)Pool + 12);
        *((_QWORD *)v24 + 1) = v24 + 184;
        *((_DWORD *)v24 + 47) = 16;
        *((_DWORD *)v24 + 46) = 1;
        *((_DWORD *)v24 + 48) = 1;
        *((_DWORD *)v24 + 52) = 1;
        *((_DWORD *)v24 + 50) = 1;
        *((_DWORD *)v24 + 51) = 32;
        *(_OWORD *)(v24 + 216) = xmmword_1C008A070;
        *((_DWORD *)v24 + 58) = 1;
        *((_DWORD *)v24 + 59) = 32;
        *((_QWORD *)v24 + 30) = 0LL;
        *((_QWORD *)v24 + 31) = 0LL;
        *((_DWORD *)v24 + 64) = -1;
        if ( v20 )
        {
          *((_DWORD *)v24 + 49) |= 0x100u;
          *((_DWORD *)v24 + 52) = 2;
          *((_DWORD *)v24 + 66) = 1;
          *((_DWORD *)v24 + 67) = 32;
          *((_QWORD *)v24 + 34) = 0LL;
          *((_QWORD *)v24 + 35) = 0LL;
          *((_DWORD *)v24 + 72) = -1;
          *((_DWORD *)v24 + 8) |= 0x1000u;
        }
        v5 = RaidRegisterForRuntimePowerManagement(
               *((PDEVICE_OBJECT *)CallbackContext + 1),
               (int *)v24 + 46,
               (__int64)CallbackContext,
               (POHANDLE *)v24);
        if ( v5 >= 0 )
        {
          if ( *(_QWORD *)v24 )
          {
            PoFxSetComponentLatency(*(POHANDLE *)v24, 0, 0xFFFFFFFFFFFFFFFFuLL);
            PoFxSetComponentResidency(*(POHANDLE *)v24, 0, 0xFFFFFFFFFFFFFFFFuLL);
            v26 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)CallbackContext + 223);
            *((_QWORD *)CallbackContext + 224) = v24;
            ExReInitializeRundownProtectionCacheAware(v26);
            CallbackContext[449] |= 0x80u;
LABEL_47:
            *(_DWORD *)(*((_QWORD *)CallbackContext + 224) + 32LL) ^= (*(_DWORD *)(a2 + 8) ^ *(_DWORD *)(*((_QWORD *)CallbackContext + 224) + 32LL)) & 1;
            v27 = *((_DWORD *)CallbackContext + 467);
            v28 = *((_QWORD *)CallbackContext + 224);
            if ( v27 != -1 )
            {
              goto LABEL_58;
            }
            v29 = *(_DWORD **)(v28 + 8);
            if ( *v29 < 2u )
            {
              goto LABEL_57;
            }
            v30 = v29[3];
            if ( (v30 & 0x10) != 0 )
            {
              v27 = v29[4];
              goto LABEL_58;
            }
            if ( *v29 >= 3u && (v30 & 0x20) != 0 )
            {
              v27 = 0;
            }
            else
            {
LABEL_57:
              v27 = 300000;
            }
LABEL_58:
            *(_DWORD *)(v28 + 24) = v27;
            *(_DWORD *)(*((_QWORD *)CallbackContext + 224) + 20LL) = *(_DWORD *)(a2 + 12);
            RaidUnitPoFxSetDeviceIdleTimeout((__int64)CallbackContext, *(_DWORD *)(a2 + 12), 1);
            PoFxStartDevicePowerManagement(**((POHANDLE **)CallbackContext + 224));
            v7 = *((_QWORD *)CallbackContext + 224);
            if ( (*(_DWORD *)(v7 + 32) & 0x100) != 0 )
            {
              LOBYTE(v31) = 1;
              PoRegisterCoalescingCallback(
                (__int64)&RaidUnitIoCoalescingCallback,
                v31,
                v7 + 104,
                (__int64)CallbackContext);
              PoRegisterPowerSettingCallback(
                *((PDEVICE_OBJECT *)CallbackContext + 1),
                &GUID_ACDC_POWER_SOURCE,
                RaidUnitPowerSettingCallback,
                CallbackContext,
                (PVOID *)(*((_QWORD *)CallbackContext + 224) + 112LL));
              *(_QWORD *)(*((_QWORD *)CallbackContext + 224) + 120LL) = ExAllocateTimer(
                                                                          RaidUnitPowerCycleCheck,
                                                                          CallbackContext,
                                                                          0);
              *(_QWORD *)(*((_QWORD *)CallbackContext + 224) + 128LL) = ExAllocateTimer(
                                                                          RaidUnitEndMaintenanceTime,
                                                                          CallbackContext,
                                                                          0);
            }
            goto LABEL_15;
          }
          v5 = -1073741823;
        }
        ExFreePoolWithTag(v24, 'OPaR');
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
  v15 = *((_QWORD *)CallbackContext + 224);
  v16 = *(_DWORD *)(a2 + 12);
  if ( v16 != *(_DWORD *)(v15 + 20) )
  {
    *(_DWORD *)(v15 + 20) = v16;
    if ( _bittest((const signed __int32 *)(*((_QWORD *)CallbackContext + 224) + 32LL), 8u) )
    {
      RaidUnitAdaptiveIdleTimeout((unsigned int *)CallbackContext);
    }
    else
    {
      RaidUnitPoFxSetDeviceIdleTimeout((__int64)CallbackContext, *(_DWORD *)(a2 + 12), 0);
    }
  }
  v17 = *((_QWORD *)CallbackContext + 224);
  v18 = *(_DWORD *)(a2 + 8) & 1;
  if ( v18 != (*(_DWORD *)(v17 + 32) & 1) )
  {
    *(_DWORD *)(v17 + 32) = v18 | *(_DWORD *)(v17 + 32) & 0xFFFFFFFE;
  }
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 223));
LABEL_16:
  if ( StorEtwLoggingEnabled )
  {
    v8 = *((_QWORD *)CallbackContext + 3);
    v9 = 0LL;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    if ( v8 )
    {
      v35 = *(_DWORD *)(v8 + 56);
    }
    if ( RaidUnitCheckAndAcquirePoFx((__int64)CallbackContext) )
    {
      v32 = (__int64 *)*((_QWORD *)CallbackContext + 224);
      v9 = *v32;
      v11 = v32[4] & 1;
      v12 = *((_DWORD *)v32 + 5);
      v10 = *(_DWORD *)(v32[1] + 24);
      ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 223));
    }
    if ( (byte_1C0093A02 & 0x10) != 0 )
    {
      v34 = (*(_DWORD *)(a2 + 8) >> 1) & 1;
      LODWORD(Handle) = v35;
      McTemplateK0pquuudttqqttq_EtwWriteTransfer(
        *(_DWORD *)(a2 + 8) & 1,
        v34,
        v13,
        v9,
        Handle,
        CallbackContext[96],
        CallbackContext[97],
        CallbackContext[98],
        v5,
        v34,
        *(_DWORD *)(a2 + 8) & 1,
        *(_DWORD *)(a2 + 12),
        v10,
        (CallbackContext[449] >> 2) & 1,
        v11,
        v12);
    }
  }
  if ( !v36 )
  {
    *((_DWORD *)CallbackContext + 114) &= ~1u;
  }
  return (unsigned int)v5;
}
