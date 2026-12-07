/*
 * XREFs of ?ProcessPropertyChange@CPolicyConfig@@SAXPEBGU_tagpropertykey@@@Z
 * Callers:
 *     ?OnDeviceWorkItem@CAudioSrv@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?DisconnectHelper@CPolicyConfig@@SAXPEBG@Z
 *     ?ProcessPropertyChange@CEndpointCharacteristics@@QEAAXAEBU_tagpropertykey@@PEAH@Z
 *     ?RefreshPublishedDefaults@DynamicAudioEndpointManager@@AEAAJQEAY08_NK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
void __fastcall CPolicyConfig::ProcessPropertyChange(CEndpointStoreCache *a1, struct _tagpropertykey *a2)
{
  unsigned __int64 v4; // rax
  CEndpointCharacteristics *v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // rsi
  __int64 v7; // r9
  __int64 v8; // rax
  volatile signed __int32 *v9; // rdi
  char *v10; // rax
  __int64 v11; // rcx
  int v12; // [rsp+30h] [rbp-88h] BYREF
  int v13; // [rsp+34h] [rbp-84h] BYREF
  CEndpointCharacteristics *v14; // [rsp+38h] [rbp-80h]
  _QWORD v15[4]; // [rsp+40h] [rbp-78h] BYREF
  GUID fmtid; // [rsp+60h] [rbp-58h]
  __int128 v17; // [rsp+80h] [rbp-38h] BYREF
  __int16 v18; // [rsp+90h] [rbp-28h]

  v15[0] = 0LL;
  v12 = 0;
  if ( ((int (__fastcall *)(struct IMMDeviceEnumerator *, CEndpointStoreCache *, _QWORD *))g_DeviceEnumerator->lpVtbl->GetDevice)(
         g_DeviceEnumerator,
         a1,
         v15) >= 0
    && (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)v15[0] + 48LL))(v15[0], &v12) >= 0
    && v12 == 1 )
  {
    v14 = 0LL;
    if ( (*(int (__fastcall **)(PVOID, CEndpointStoreCache *, __int64))(*(_QWORD *)g_pEndpointCharacteristicsCache + 24LL))(
           g_pEndpointCharacteristicsCache,
           a1,
           1LL) >= 0 )
    {
      v5 = v14;
      v6 = (_RTL_CRITICAL_SECTION *)((char *)v14 + 288);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)v14 + 288));
      if ( v6 )
      {
        LeaveCriticalSection(v6);
      }
      v8 = *((_QWORD *)v5 + 45);
      if ( v8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
      }
      v15[1] = *((_QWORD *)v5 + 44);
      v9 = (volatile signed __int32 *)*((_QWORD *)v5 + 45);
      v15[2] = v9;
      v13 = 0;
      CEndpointCharacteristics::ProcessPropertyChange(v14, a2, &v13, v7);
      if ( v13 )
      {
        CPolicyConfig::DisconnectHelper(a1);
      }
      if ( v9 && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
        std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v9);
      }
    }
    if ( v14 )
    {
      (*(void (__fastcall **)(CEndpointCharacteristics *))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  fmtid = a2->fmtid;
  v4 = PKEY_AudioEndpoint_AvoidSelection - *(_QWORD *)&fmtid.Data1;
  if ( PKEY_AudioEndpoint_AvoidSelection == *(_QWORD *)&fmtid.Data1 )
  {
    v4 = 0xEDD0A9ABD90AC8BAuLL - *(_QWORD *)fmtid.Data4;
  }
  if ( !v4 && a2->pid == 1 )
  {
    v17 = 0LL;
    v18 = 0;
    v10 = (char *)&v17 + 1;
    v11 = 2LL;
    do
    {
      *(_WORD *)(v10 - 1) = 257;
      v10[1] = 1;
      v10 += 9;
      --v11;
    }
    while ( v11 );
    DynamicAudioEndpointManager::RefreshPublishedDefaults(g_DynamicAudioEndpointManager, (bool (*const)[9])&v17, 0);
  }
  if ( v15[0] )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
  }
}
