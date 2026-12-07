/*
 * XREFs of ?PowerSettingChanged@CAudioSrv@@UEAAK_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?ProcessAwayModeStateChange@CAudioSrv@@AEAAKE@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     memcpy_0
 *     WPP_SF_D
 */

__int64 __fastcall CAudioSrv::PowerSettingChanged(CAudioSrv *this, UUID *Uuid1)
{
  unsigned int v2; // ebx
  __int64 v5; // rdx
  int v6; // edi
  char v7; // si
  __int64 v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  int v13; // [rsp+30h] [rbp-48h] BYREF
  RPC_STATUS Status; // [rsp+34h] [rbp-44h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+38h] [rbp-40h] BYREF
  int *v16; // [rsp+58h] [rbp-20h]
  __int64 v17; // [rsp+60h] [rbp-18h]

  v2 = 0;
  Status = 0;
  if ( !Uuid1 )
  {
    return 13LL;
  }
  if ( Uuid1[1].Data1 == 4 && UuidEqual(Uuid1, &GUID_ACDC_POWER_SOURCE, &Status) )
  {
    v6 = *(_DWORD *)&Uuid1[1].Data2;
    v7 = -1;
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_621167bef4003aa6e08b5688b5cb64cc_Traceguids,
        v6);
    }
    if ( v6 )
    {
      if ( (unsigned int)(v6 - 1) <= 1 )
      {
        v7 = 0;
      }
    }
    else
    {
      v7 = 1;
    }
    if ( g_streamMonitorManager )
    {
      LOBYTE(v5) = v7;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)g_streamMonitorManager + 16LL))(g_streamMonitorManager, v5);
    }
  }
  else if ( Uuid1[1].Data1 == 4 && UuidEqual(Uuid1, &GUID_SYSTEM_AWAYMODE, &Status) )
  {
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        (__int64)&WPP_621167bef4003aa6e08b5688b5cb64cc_Traceguids,
        *(_DWORD *)&Uuid1[1].Data2);
    }
    return (unsigned int)CAudioSrv::ProcessAwayModeStateChange(this, *(_DWORD *)&Uuid1[1].Data2 != 0);
  }
  else
  {
    v9 = *(_QWORD *)&Uuid1->Data1 - *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
    if ( *(_QWORD *)&Uuid1->Data1 == *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 )
    {
      v9 = *(_QWORD *)Uuid1->Data4 - *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4;
    }
    if ( !v9 && Uuid1[1].Data1 == 4 )
    {
      EnterCriticalSection(&g_csVadList);
      memcpy_0(&v13, &Uuid1[1].Data2, Uuid1[1].Data1);
      g_bLowPowerEpoch = v13 != 0;
      v11 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                        v10,
                        _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
      if ( *v11 > 4u && tlgKeywordOn((__int64)v11, 64LL) )
      {
        v13 = g_bLowPowerEpoch;
        v17 = 4LL;
        v16 = &v13;
        tlgWriteTransfer_EtwEventWriteTransfer(v12, (unsigned __int8 *)dword_180191C71, 0LL, 0LL, 3u, &v15);
      }
      LeaveCriticalSection(&g_csVadList);
    }
  }
  return v2;
}
