/*
 * XREFs of ?Initialize@CMonitor@@QEAAJPEAUIMMDevice@@0AEA_N@Z
 * Callers:
 *     ?Initialize@CaptureMonitor@CMonitorManager@@QEAAJXZ
 *     ?RestartMonitorIfAppropriate@CaptureMonitor@CMonitorManager@@QEAAJXZ
 * Callees:
 *     ??0?$CComQIPtr@UIAudioClient2@@$1?_GUID_726778cd_f60a_4eda_82de_e47610cd78aa@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
 *     ??0?$CComQIPtr@UIAudioClientInternal@@$1?_GUID_c64f5665_8a09_4032_a580_80f345604ce1@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
 *     ??1?$CComPtr@UIKsGetProposedFormat@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$CComPtrBase@VCMonitorNotification@CMonitor@@@ATL@@QEAAXPEAVCMonitorNotification@CMonitor@@@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?MuteInputLineControls@CMonitor@@CAJPEAUIMMDevice@@0@Z
 *     ?SetSessionTitleAndIcon@CMonitor@@AEAAJPEAUIMMDevice@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 *     WPP_SF_q
 *     WPP_SF_qd
 *     WPP_SF_qq
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CMonitor::Initialize(CMonitor *this, struct IMMDevice *a2, struct IMMDevice *a3, bool *a4)
{
  bool *v4; // r13
  int v8; // ebx
  PTP_WORK ThreadpoolWork; // rax
  signed int LastError; // eax
  _QWORD *v11; // r12
  int v12; // eax
  int v13; // eax
  _QWORD *v15; // r15
  _QWORD *v16; // rax
  __int64 **v17; // r12
  __int64 *v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // r12
  void (__fastcall ***v21)(_QWORD, GUID *, LPVOID *); // r9
  __int64 v22; // rcx
  _QWORD *v23; // rsi
  _QWORD *v24; // rax
  char *v25; // [rsp+20h] [rbp-69h]
  LPVOID v26; // [rsp+30h] [rbp-59h] BYREF
  _QWORD *v27; // [rsp+38h] [rbp-51h] BYREF
  bool *v28; // [rsp+40h] [rbp-49h]
  __int64 v29; // [rsp+48h] [rbp-41h] BYREF
  __int64 v30; // [rsp+50h] [rbp-39h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+58h] [rbp-31h] BYREF
  char v32; // [rsp+60h] [rbp-29h]
  char v33[8]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE pvar[28]; // [rsp+70h] [rbp-19h] BYREF
  int v35; // [rsp+8Ch] [rbp+3h]

  v4 = a4;
  v28 = a4;
  v29 = 0LL;
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 16);
  v32 = 0;
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids, this);
  }
  if ( *((_DWORD *)this + 14) && *((_DWORD *)this + 14) != 6 )
  {
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids);
    }
    v8 = -2147467259;
    goto LABEL_63;
  }
  *v4 = 1;
  *((_DWORD *)this + 14) = 1;
  ThreadpoolWork = CreateThreadpoolWork(CMonitor::TerminateMonitorInWorkerThread, this, 0LL);
  *((_QWORD *)this + 22) = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids,
        this,
        ThreadpoolWork);
    }
    v8 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
           &v29);
    if ( v8 < 0 )
    {
      goto LABEL_63;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v29 + 24LL))(v29, v33);
    if ( v8 < 0 )
    {
      goto LABEL_63;
    }
    v11 = (_QWORD *)((char *)this + 88);
    v25 = (char *)this + 88;
    v8 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64))a2->lpVtbl->Activate)(a2, &IID_IAudioClient, 1LL);
    if ( v8 < 0 )
    {
      goto LABEL_63;
    }
    v25 = (char *)this + 144;
    v8 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64))a3->lpVtbl->Activate)(a3, &IID_IAudioClient, 1LL);
    if ( v8 < 0 )
    {
      goto LABEL_63;
    }
    ATL::CComQIPtr<IAudioClient2,&__s_GUID const _GUID_726778cd_f60a_4eda_82de_e47610cd78aa>::CComQIPtr<IAudioClient2,&__s_GUID const _GUID_726778cd_f60a_4eda_82de_e47610cd78aa>(
      &v26,
      (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v11);
    if ( v26 )
    {
      memset(&pvar[4], 0, 24);
      v35 = 0;
      *(_DWORD *)pvar = 32;
      *(_DWORD *)&pvar[16] = *((_DWORD *)this + 16);
      *(_DWORD *)&pvar[20] = *((_DWORD *)this + 18);
      v8 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *))(*(_QWORD *)v26 + 128LL))(v26, pvar);
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        LODWORD(v25) = v8;
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xEu,
          (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids,
          *((_DWORD *)this + 16),
          v25);
      }
      if ( v8 < 0 )
      {
        goto LABEL_59;
      }
    }
    ATL::CComQIPtr<IAudioClient2,&__s_GUID const _GUID_726778cd_f60a_4eda_82de_e47610cd78aa>::CComQIPtr<IAudioClient2,&__s_GUID const _GUID_726778cd_f60a_4eda_82de_e47610cd78aa>(
      &v27,
      *((void (__fastcall ****)(_QWORD, GUID *, _QWORD *))this + 18));
    if ( v27 )
    {
      memset(&pvar[4], 0, 24);
      v35 = 0;
      *(_DWORD *)pvar = 32;
      *(_DWORD *)&pvar[16] = *((_DWORD *)this + 16);
      v12 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(*v27 + 128LL))(v27, pvar);
      v8 = v12;
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        LODWORD(v25) = v12;
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids,
          *((_DWORD *)this + 16),
          v25);
      }
      if ( v8 < 0 )
      {
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v27);
LABEL_59:
        wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v26);
        goto LABEL_63;
      }
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v27);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v26);
    *v4 = 0;
    v13 = CMonitor::MuteInputLineControls(a2, a3);
    if ( v13 < 0
      && WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids,
        v13);
    }
    v8 = ((__int64 (__fastcall *)(struct IMMDevice *, char *))a2->lpVtbl->GetId)(a2, (char *)this + 80);
    if ( v8 < 0 )
    {
      goto LABEL_63;
    }
    v8 = ((__int64 (__fastcall *)(struct IMMDevice *, char *))a3->lpVtbl->GetId)(a3, (char *)this + 136);
    if ( v8 < 0 )
    {
      goto LABEL_63;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v11 + 64LL))(*v11, (char *)this + 96);
    if ( v8 < 0 )
    {
      goto LABEL_63;
    }
    v27 = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, _QWORD **))a2->lpVtbl->OpenPropertyStore)(a2, 0LL, &v27);
    if ( v8 < 0 )
    {
      goto LABEL_51;
    }
    memset(pvar, 0, 24);
    v8 = (*(__int64 (__fastcall **)(_QWORD *, void *, _BYTE *))(*v27 + 40LL))(v27, &PKEY_MonitorPauseOnBattery, pvar);
    if ( v8 < 0 )
    {
      goto LABEL_51;
    }
    if ( *(_WORD *)pvar == 11 )
    {
      *((_BYTE *)this + 61) = *(_WORD *)&pvar[8] == 0xFFFF;
    }
    PropVariantClear((PROPVARIANT *)pvar);
    memset(pvar, 0, 24);
    v8 = (*(__int64 (__fastcall **)(_QWORD *, const PROPERTYKEY *, _BYTE *))(*v27 + 40LL))(
           v27,
           &PKEY_AudioEndpoint_GUID,
           pvar);
    if ( v8 < 0 || *(_WORD *)pvar == 31 && (v8 = CLSIDFromString(*(LPCOLESTR *)&pvar[8], (LPCLSID)this + 7), v8 < 0) )
    {
LABEL_51:
      wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v27);
      goto LABEL_63;
    }
    PropVariantClear((PROPVARIANT *)pvar);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v27);
    v30 = 0LL;
    ATL::CComQIPtr<IAudioClientInternal,&__s_GUID const _GUID_c64f5665_8a09_4032_a580_80f345604ce1>::CComQIPtr<IAudioClientInternal,&__s_GUID const _GUID_c64f5665_8a09_4032_a580_80f345604ce1>(
      &v26,
      (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v11);
    v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v26 + 48LL))(
           v26,
           *((_QWORD *)this + 12),
           0LL,
           &v30);
    if ( v8 < 0 )
    {
      goto LABEL_59;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, GUID *, char *))(*(_QWORD *)*v11 + 112LL))(
           *v11,
           &GUID_f4b1a599_7266_4319_a8ca_e70acb11e8cd,
           (char *)this + 104);
    if ( v8 >= 0 )
    {
      v15 = (_QWORD *)((char *)this + 128);
      v16 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v27 = v16;
      if ( v16 )
      {
        *v16 = &CMonitor::CMonitorNotification::`vftable';
        v16[1] = this;
        *((_DWORD *)v16 + 4) = 1;
        *((_DWORD *)v16 + 5) = 1;
      }
      ATL::CComPtrBase<CMonitor::CMonitorNotification>::Attach(
        (CMonitor::CMonitorNotification **)this + 16,
        (CMonitor::CMonitorNotification *)v16);
      if ( *v15 )
      {
        ATL::CComPtr<IKsGetProposedFormat>::~CComPtr<IKsGetProposedFormat>((__int64 *)&v26);
        v17 = (__int64 **)((char *)this + 144);
        ATL::CComQIPtr<IAudioClientInternal,&__s_GUID const _GUID_c64f5665_8a09_4032_a580_80f345604ce1>::CComQIPtr<IAudioClientInternal,&__s_GUID const _GUID_c64f5665_8a09_4032_a580_80f345604ce1>(
          &v26,
          *((void (__fastcall ****)(_QWORD, GUID *, _QWORD *))this + 18));
        v8 = (*(__int64 (__fastcall **)(LPVOID, char *, __int64))(*(_QWORD *)v26 + 56LL))(v26, (char *)this + 112, v30);
        if ( v8 >= 0 )
        {
          ATL::CComPtr<IKsGetProposedFormat>::~CComPtr<IKsGetProposedFormat>((__int64 *)&v26);
          v18 = *v17;
          v19 = **v17;
          v20 = (_QWORD *)((char *)this + 152);
          v8 = (*(__int64 (__fastcall **)(__int64 *, GUID *, char *))(v19 + 112))(
                 v18,
                 &GUID_f4b1a599_7266_4319_a8ca_e70acb11e8cd,
                 (char *)this + 152);
          if ( v8 >= 0 )
          {
            v21 = (void (__fastcall ***)(_QWORD, GUID *, LPVOID *))*v20;
            v22 = 0LL;
            v26 = 0LL;
            if ( v21 )
            {
              (**v21)(v21, &GUID_1167b081_0746_45f0_9ecd_97cc50de3a1f, &v26);
              v22 = (__int64)v26;
            }
            v27 = 0LL;
            memset(pvar, 0, 24);
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v22 + 168LL))(v22, &v27);
            if ( v8 < 0
              || (strcpy(pvar, "\v"),
                  *(_WORD *)&pvar[8] = -1,
                  v8 = (*(__int64 (__fastcall **)(_QWORD *, void *, _BYTE *))(*v27 + 48LL))(
                         v27,
                         &PKEY_AudioSession_IsCaptureMonitorSession,
                         pvar),
                  v8 < 0)
              || (memset(pvar, 0, 24),
                  *(_WORD *)pvar = 31,
                  *(_QWORD *)&pvar[8] = *((_QWORD *)this + 10),
                  v8 = (*(__int64 (__fastcall **)(_QWORD *, void *, _BYTE *))(*v27 + 48LL))(
                         v27,
                         &PKEY_AudioSession_CaptureMonitorEndpointId,
                         pvar),
                  v8 < 0) )
            {
              wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v27);
              wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v26);
            }
            else
            {
              wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v27);
              wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v26);
              v23 = (_QWORD *)((char *)this + 160);
              v24 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
              v26 = v24;
              if ( v24 )
              {
                *v24 = &CMonitor::CMonitorNotification::`vftable';
                v24[1] = this;
                *((_DWORD *)v24 + 4) = 0;
                *((_DWORD *)v24 + 5) = 1;
              }
              ATL::CComPtrBase<CMonitor::CMonitorNotification>::Attach(
                (CMonitor::CMonitorNotification **)this + 20,
                (CMonitor::CMonitorNotification *)v24);
              if ( *v23 )
              {
                v8 = CMonitor::SetSessionTitleAndIcon(this, a2);
                if ( v8 >= 0 )
                {
                  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 80LL))(
                         *((_QWORD *)this + 13),
                         *v15);
                  if ( v8 >= 0 )
                  {
                    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v20 + 80LL))(*v20, *v23);
                    if ( v8 >= 0 )
                    {
                      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                      {
                        WPP_SF_(
                          *((_QWORD *)WPP_GLOBAL_Control + 2),
                          0x11u,
                          (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids);
                      }
                      *((_DWORD *)this + 14) = 2;
                      *((_BYTE *)this + 60) = 0;
                      goto LABEL_68;
                    }
                  }
                }
              }
              else
              {
                v8 = -2147024882;
              }
            }
          }
          goto LABEL_62;
        }
      }
      else
      {
        v8 = -2147024882;
      }
    }
    ATL::CComPtr<IKsGetProposedFormat>::~CComPtr<IKsGetProposedFormat>((__int64 *)&v26);
LABEL_62:
    v4 = v28;
LABEL_63:
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v25) = v8;
      WPP_SF_qd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids,
        this,
        v25);
    }
    *((_BYTE *)this + 60) = 1;
    *((_DWORD *)this + 14) = *v4 ? 7 : 0;
    goto LABEL_68;
  }
  LastError = GetLastError();
  v8 = LastError;
  if ( LastError > 0 )
  {
    v8 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_bd59d04cb15c3bed485848ef4f6ee602_Traceguids, v8);
  }
  if ( v8 < 0 )
  {
    goto LABEL_63;
  }
LABEL_68:
  if ( v32 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v29);
  return (unsigned int)v8;
}
