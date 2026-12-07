/*
 * XREFs of ?PersistMuteState@CMuteSoftware@@AEAAXXZ
 * Callers:
 *     ?ProviderFinalRelease@CMuteSoftware@@UEAAXXZ
 *     std::_Func_impl_no_alloc__lambda_9b74c3d0faed76deb923d29084677877__void_::_Do_call
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_S
 *     WPP_SF_Sl
 */

// Hidden C++ exception states: #wind=5
void __fastcall CMuteSoftware::PersistMuteState(CMuteSoftware *this)
{
  struct IMMDeviceEnumeratorVtbl *lpVtbl; // rax
  int v3; // eax
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // r8
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v9; // [rsp+70h] [rbp+20h] BYREF
  __int64 *v10; // [rsp+78h] [rbp+28h] BYREF

  if ( _InterlockedExchange((volatile __int32 *)this + 24, 0) )
  {
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_b59e46f8e1d3357e5cf7fea32cbfdd1a_Traceguids,
        *((const wchar_t **)this + 4));
    }
    v10 = 0LL;
    lpVtbl = g_DeviceEnumerator->lpVtbl;
    v10 = 0LL;
    v3 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD, __int64 **))lpVtbl->GetDevice)(
           g_DeviceEnumerator,
           *((_QWORD *)this + 4),
           &v10);
    if ( v3 >= 0 )
    {
      v9 = 0LL;
      v4 = *v10;
      v9 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v4 + 32))(v10, 1LL, &v9);
      if ( v5 >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        pvar.vt = 11;
        if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_Sl(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x19u,
            v6,
            *((const wchar_t **)this + 4),
            *((_DWORD *)this + 6));
        }
        if ( *((_DWORD *)this + 6) )
        {
          pvar.iVal = -1;
        }
        else
        {
          pvar.iVal = 0;
        }
        (*(void (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v9 + 48LL))(v9, &PKEY_APO_MasterMute, &pvar);
        PropVariantClear(&pvar);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          730LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
          (const char *)(unsigned int)v5);
      }
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v9);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        727LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
        (const char *)(unsigned int)v3);
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v10);
  }
}
