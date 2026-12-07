/*
 * XREFs of ACPIPepInitializePlatformNotificationSupport
 * Callers:
 *     ACPIBusIrpStartDeviceWorker
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     AcpiGetDriverProxyEndpoint
 *     ACPIInitReferenceDeviceExtension
 *     AMLIFreeDataBuffs
 */

char __fastcall ACPIPepInitializePlatformNotificationSupport(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rdx
  void *v4; // r8
  PVOID v5; // rdi
  unsigned int v6; // r9d
  int v7; // r10d
  int v8; // esi
  char i; // r11
  unsigned int v10; // eax
  int v11; // eax
  int v12; // r10d
  NTSTATUS v13; // eax
  char v14; // dl
  int v15; // eax
  _BYTE OutputBuffer[4]; // [rsp+38h] [rbp-29h] BYREF
  signed __int32 v18; // [rsp+3Ch] [rbp-25h] BYREF
  __int64 v19; // [rsp+40h] [rbp-21h] BYREF
  PVOID P[2]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v21; // [rsp+58h] [rbp-9h] BYREF
  _OWORD v22[3]; // [rsp+68h] [rbp+7h] BYREF

  *(_QWORD *)(a1 + 192) = 0LL;
  *(_DWORD *)(a1 + 200) = 0;
  v19 = 0LL;
  DWORD1(v22[0]) = 0;
  *(_QWORD *)(a1 + 284) = 1LL;
  *(_DWORD *)(a1 + 184) = 1;
  OutputBuffer[0] = 0;
  KeInitializeEvent((PRKEVENT)(a1 + 208), SynchronizationEvent, 0);
  v2 = *(__int64 **)(a1 + 760);
  memset(v22, 0, sizeof(v22));
  v18 = 0;
  P[0] = 0LL;
  v21 = PEP_NOTIFICATIONS_DSM_UUID;
  if ( (int)ACPIAmliEvaluateDsm(v2, (__int64)&v21, 0, 0, v22, P) >= 0 )
  {
    v5 = P[0];
    if ( *((_WORD *)P[0] + 1) == 3 )
    {
      v4 = (void *)*((unsigned int *)P[0] + 6);
      if ( (_DWORD)v4 )
      {
        v6 = 0;
        v7 = 0;
        v8 = 0;
        for ( i = 0; ; i += 8 )
        {
          v10 = 4;
          if ( (unsigned int)v4 < 4 )
          {
            v10 = (unsigned int)v4;
          }
          if ( v6 >= v10 )
          {
            break;
          }
          v11 = v7;
          v3 = *(unsigned __int8 *)(v6 + *((_QWORD *)P[0] + 4)) << i;
          v12 = *(unsigned __int8 *)(v6 + *((_QWORD *)P[0] + 4)) << i;
          if ( (unsigned int)v4 >= 4 )
          {
            v11 = v8;
          }
          ++v6;
          v7 = v11 | v12;
          v18 = v7;
          v8 = v7;
        }
      }
    }
    AMLIFreeDataBuffs((__int64)P[0], v3, v4);
    ExFreePoolWithTag(v5, 'RpcA');
  }
  v13 = ZwPowerInformation(PlatformInformation, 0LL, 0, OutputBuffer, 1u);
  v14 = 0;
  if ( v13 >= 0 )
  {
    v14 = OutputBuffer[0];
  }
  if ( _bittest(&v18, 3u) && _bittest(&v18, 4u) )
  {
    *(_DWORD *)(a1 + 244) |= 2u;
  }
  if ( _bittest(&v18, 5u) && _bittest(&v18, 6u) )
  {
    *(_DWORD *)(a1 + 244) |= 1u;
  }
  if ( _bittest(&v18, 7u) && _bittest(&v18, 8u) )
  {
    *(_DWORD *)(a1 + 244) |= 4u;
  }
  if ( _bittest(&v18, 9u) )
  {
    *(_DWORD *)(a1 + 244) |= 8u;
  }
  v15 = *(_DWORD *)(a1 + 244);
  if ( !v14 )
  {
    v15 &= 0xFFFFFFFA;
    *(_DWORD *)(a1 + 244) = v15;
  }
  if ( v15 )
  {
    LOBYTE(v15) = ACPIInitReferenceDeviceExtension(a1);
    if ( (_BYTE)v15 )
    {
      *(_BYTE *)(a1 + 240) = 1;
      AcpiGetDriverProxyEndpoint(&v19, (__int64)ACPIPepWnfCallback);
      ExSubscribeWnfStateChange(a1 + 304, (__int64)&WNF_PO_MODERN_STANDBY_STATE_NOTIFICATION, 1LL, 0LL, v19, a1);
      v15 = *(_DWORD *)(a1 + 244);
      if ( (v15 & 8) != 0 )
      {
        AcpiGetDriverProxyEndpoint(&v19, (__int64)ACPIPepWnfCallback);
        LOBYTE(v15) = ExSubscribeWnfStateChange(
                        a1 + 296,
                        (__int64)&WNF_PO_MODERN_STANDBY_EXIT_INITIATED,
                        1LL,
                        0LL,
                        v19,
                        a1);
      }
    }
  }
  return v15;
}
