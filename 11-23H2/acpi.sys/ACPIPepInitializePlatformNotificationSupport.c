/*
 * XREFs of ACPIPepInitializePlatformNotificationSupport
 * Callers:
 *     ACPIBusIrpStartDeviceWorker
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     ACPIInitReferenceDeviceExtension
 *     AMLIFreeDataBuffs
 */

char __fastcall ACPIPepInitializePlatformNotificationSupport(char *Context)
{
  _QWORD *v2; // rcx
  __int64 v3; // rdx
  unsigned int v4; // r9d
  unsigned int v5; // r10d
  int v6; // r11d
  int v7; // esi
  char i; // di
  unsigned int v9; // eax
  int v10; // eax
  int v11; // r11d
  NTSTATUS v12; // eax
  char v13; // dl
  int v14; // eax
  int v15; // eax
  _BYTE OutputBuffer[4]; // [rsp+38h] [rbp-19h] BYREF
  signed __int32 v18; // [rsp+3Ch] [rbp-15h] BYREF
  _DWORD *v19; // [rsp+40h] [rbp-11h] BYREF
  __int128 v20; // [rsp+48h] [rbp-9h] BYREF
  _OWORD v21[3]; // [rsp+58h] [rbp+7h] BYREF

  DWORD1(v21[0]) = 0;
  OutputBuffer[0] = 0;
  *(_QWORD *)(Context + 260) = 1LL;
  *((_DWORD *)Context + 46) = 1;
  *((_QWORD *)Context + 24) = 0LL;
  *((_DWORD *)Context + 50) = 0;
  KeInitializeEvent((PRKEVENT)(Context + 208), SynchronizationEvent, 0);
  v2 = (_QWORD *)*((_QWORD *)Context + 95);
  memset(v21, 0, sizeof(v21));
  v18 = 0;
  v19 = 0LL;
  v20 = PEP_NOTIFICATIONS_DSM_UUID;
  if ( (int)ACPIAmliEvaluateDsm(v2, (__int64)&v20, 0, 0, v21, &v19) >= 0 )
  {
    if ( *((_WORD *)v19 + 1) == 3 )
    {
      v4 = v19[6];
      if ( v4 )
      {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        for ( i = 0; ; i += 8 )
        {
          v9 = 4;
          if ( v4 < 4 )
          {
            v9 = v4;
          }
          if ( v5 >= v9 )
          {
            break;
          }
          v10 = v6;
          v3 = *(unsigned __int8 *)(v5 + *((_QWORD *)v19 + 4)) << i;
          v11 = *(unsigned __int8 *)(v5 + *((_QWORD *)v19 + 4)) << i;
          if ( v4 >= 4 )
          {
            v10 = v7;
          }
          ++v5;
          v6 = v10 | v11;
          v18 = v6;
          v7 = v6;
        }
      }
    }
    AMLIFreeDataBuffs((__int64)v19, v3, v19);
  }
  v12 = ZwPowerInformation(PlatformInformation, 0LL, 0, OutputBuffer, 1u);
  v13 = 0;
  if ( v12 >= 0 )
  {
    v13 = OutputBuffer[0];
  }
  if ( _bittest(&v18, 3u) && _bittest(&v18, 4u) )
  {
    *((_DWORD *)Context + 61) |= 2u;
  }
  if ( _bittest(&v18, 5u) && _bittest(&v18, 6u) )
  {
    *((_DWORD *)Context + 61) |= 1u;
  }
  if ( _bittest(&v18, 7u) && _bittest(&v18, 8u) )
  {
    *((_DWORD *)Context + 61) |= 4u;
  }
  v14 = *((_DWORD *)Context + 61);
  if ( _bittest(&v18, 9u) )
  {
    v14 |= 8u;
    *((_DWORD *)Context + 61) = v14;
  }
  if ( !v13 )
  {
    v14 &= 0xFFFFFFFA;
    *((_DWORD *)Context + 61) = v14;
  }
  if ( v14 )
  {
    LOBYTE(v14) = ACPIInitReferenceDeviceExtension((__int64)Context);
    if ( (_BYTE)v14 )
    {
      v15 = *((_DWORD *)Context + 61);
      Context[240] = 1;
      if ( (v15 & 1) != 0 )
      {
        PoRegisterPowerSettingCallback(
          0LL,
          &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
          (PPOWER_SETTING_CALLBACK)ACPIPepPowerSettingChangeCallback,
          Context,
          (PVOID *)Context + 34);
      }
      if ( (*((_DWORD *)Context + 61) & 2) != 0 )
      {
        PoRegisterPowerSettingCallback(
          0LL,
          &GUID_CONSOLE_DISPLAY_STATE,
          (PPOWER_SETTING_CALLBACK)ACPIPepPowerSettingChangeCallback,
          Context,
          (PVOID *)Context + 35);
        PoRegisterPowerSettingCallback(
          0LL,
          &GUID_GLOBAL_USER_PRESENCE,
          (PPOWER_SETTING_CALLBACK)ACPIPepPowerSettingChangeCallback,
          Context,
          (PVOID *)Context + 36);
      }
      if ( (*((_DWORD *)Context + 61) & 4) != 0 )
      {
        PoRegisterPowerSettingCallback(
          0LL,
          &GUID_LOW_POWER_EPOCH,
          (PPOWER_SETTING_CALLBACK)ACPIPepPowerSettingChangeCallback,
          Context,
          (PVOID *)Context + 37);
      }
      v14 = *((_DWORD *)Context + 61);
      if ( (v14 & 8) != 0 )
      {
        LOBYTE(v14) = ExSubscribeWnfStateChange(
                        (__int64)(Context + 304),
                        (__int64)&WNF_PO_MODERN_STANDBY_EXIT_INITIATED,
                        1LL,
                        0LL,
                        (__int64)ACPIPepWnfCallback,
                        (__int64)Context);
      }
    }
  }
  return v14;
}
