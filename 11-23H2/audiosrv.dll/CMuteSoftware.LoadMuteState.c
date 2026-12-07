/*
 * XREFs of ?LoadMuteState@CMuteSoftware@@AEAAJXZ
 * Callers:
 *     ?GetLevelData@CMuteSoftware@@MEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_S
 *     WPP_SF_Sd
 *     WPP_SF_Sl
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMuteSoftware::LoadMuteState(CMuteSoftware *this)
{
  int v2; // esi
  int v3; // edi
  __int64 v4; // r8
  BOOL v5; // eax
  __int64 v7; // [rsp+20h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+70h] [rbp+20h] BYREF
  __int64 v10; // [rsp+78h] [rbp+28h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  v2 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD, __int64 *))g_DeviceEnumerator->lpVtbl->GetDevice)(
         g_DeviceEnumerator,
         *((_QWORD *)this + 4),
         &v10);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, 0LL, &v9);
    if ( v2 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x15u,
          (__int64)&WPP_b59e46f8e1d3357e5cf7fea32cbfdd1a_Traceguids,
          *((const wchar_t **)this + 4));
      }
      v3 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(
             v9,
             &PKEY_APO_MasterMute,
             &pvar);
      if ( v3 >= 0 && pvar.vt == 11 )
      {
        if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x16u,
            (__int64)&WPP_b59e46f8e1d3357e5cf7fea32cbfdd1a_Traceguids,
            *((const wchar_t **)this + 4),
            pvar.iVal);
        }
        v5 = pvar.iVal == -1;
        *((_DWORD *)this + 6) = v5;
        if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          LODWORD(v7) = v5;
          WPP_SF_Sl(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, v4, *((const wchar_t **)this + 4), v7);
        }
      }
      PropVariantClear(&pvar);
      if ( v3 < 0 )
      {
        AudSrvTraceLoggingErrorHelper("CMuteSoftware::LoadMuteState", 711, v3);
      }
    }
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v9);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v10);
  return (unsigned int)v2;
}
