/*
 * XREFs of ?Initialize@CMonitor@@QEAAJPEAUIMMDevice@@0AEA_N@Z
 * Callers:
 *     ?Initialize@CaptureMonitor@CMonitorManager@@QEAAJPEAUICapabilityUsageSession@Management@CapabilityAccess@Internal@Windows@@@Z
 *     ?RestartMonitorIfAppropriate@CaptureMonitor@CMonitorManager@@QEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCMonitorNotification@CMonitor@@V12@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVCMonitorNotification@CMonitor@@$$QEAW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@$$QEAPEAV4@@Z
 *     ??0?$CComQIPtr@UIAudioClient2@@$1?_GUID_726778cd_f60a_4eda_82de_e47610cd78aa@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
 *     ??0?$CComQIPtr@UIAudioClientInternal@@$1?_GUID_59ea7369_26c3_4eb9_a3bb_4f7d9b0b6ccb@@3U__s_GUID@@B@ATL@@QEAA@PEAUIUnknown@@@Z
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?MuteInputLineControls@CMonitor@@CAJPEAUIMMDevice@@0@Z
 *     ?SetSessionTitleAndIcon@CMonitor@@AEAAJPEAUIMMDevice@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  bool *v4; // r15
  _UNKNOWN **v8; // rcx
  int v9; // ebx
  PTP_WORK ThreadpoolWork; // rax
  signed int LastError; // eax
  _QWORD *v12; // r12
  char *v13; // r13
  int v14; // eax
  void (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // r9
  __int64 v17; // rcx
  char *v18; // [rsp+20h] [rbp-69h]
  __int64 v19; // [rsp+30h] [rbp-59h] BYREF
  __int64 v20; // [rsp+38h] [rbp-51h] BYREF
  bool *v21; // [rsp+40h] [rbp-49h]
  int v22; // [rsp+48h] [rbp-41h] BYREF
  __int64 v23; // [rsp+50h] [rbp-39h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-31h] BYREF
  __int64 v25; // [rsp+60h] [rbp-29h] BYREF
  LPCRITICAL_SECTION v26[2]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE pvar[28]; // [rsp+78h] [rbp-11h] BYREF
  int v28; // [rsp+94h] [rbp+Bh]

  v4 = a4;
  v21 = a4;
  v23 = 0LL;
  v22 = 0;
  ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v26, (struct _RTL_CRITICAL_SECTION *)((char *)this + 32));
  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids, this);
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 18) && *((_DWORD *)this + 18) != 6 )
  {
    if ( v8 != &WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x800000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
    {
      WPP_SF_((__int64)v8[2], 0xBu, (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids);
    }
    *v4 = 0;
    v9 = -2147467259;
    goto LABEL_59;
  }
  *v4 = 1;
  *((_DWORD *)this + 18) = 1;
  ThreadpoolWork = CreateThreadpoolWork(CMonitor::TerminateMonitorInWorkerThread, this, 0LL);
  *((_QWORD *)this + 25) = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids,
        this,
        ThreadpoolWork);
    }
    v9 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
           &v23);
    if ( v9 < 0 )
    {
      goto LABEL_54;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 24LL))(v23, &v22);
    if ( v9 < 0 )
    {
      goto LABEL_54;
    }
    v12 = (_QWORD *)((char *)this + 104);
    v18 = (char *)this + 104;
    v9 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64))a2->lpVtbl->Activate)(a2, &IID_IAudioClient, 1LL);
    if ( v9 < 0 )
    {
      goto LABEL_54;
    }
    v13 = (char *)this + 160;
    v18 = (char *)this + 160;
    v9 = ((__int64 (__fastcall *)(struct IMMDevice *, GUID *, __int64))a3->lpVtbl->Activate)(a3, &IID_IAudioClient, 1LL);
    if ( v9 < 0 )
    {
      goto LABEL_54;
    }
    ATL::CComQIPtr<IAudioClient2,&__s_GUID const _GUID_726778cd_f60a_4eda_82de_e47610cd78aa>::CComQIPtr<IAudioClient2,&__s_GUID const _GUID_726778cd_f60a_4eda_82de_e47610cd78aa>(
      &v20,
      (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v12);
    if ( !v20 )
    {
      goto LABEL_36;
    }
    memset(&pvar[4], 0, 24);
    v28 = 0;
    *(_DWORD *)pvar = 32;
    *(_DWORD *)&pvar[8] = *((_DWORD *)this + 21);
    *(_DWORD *)&pvar[20] = *((_DWORD *)this + 22) != 0;
    v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 128LL))(v20, pvar);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      LODWORD(v18) = v9;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids,
        *((_DWORD *)this + 21),
        v18);
    }
    if ( v9 >= 0 )
    {
LABEL_36:
      ATL::CComQIPtr<IAudioClient2,&__s_GUID const _GUID_726778cd_f60a_4eda_82de_e47610cd78aa>::CComQIPtr<IAudioClient2,&__s_GUID const _GUID_726778cd_f60a_4eda_82de_e47610cd78aa>(
        &v19,
        *(void (__fastcall ****)(_QWORD, GUID *, _QWORD *))v13);
      if ( !v19 )
      {
        goto LABEL_43;
      }
      memset(&pvar[4], 0, 24);
      v28 = 0;
      *(_DWORD *)pvar = 32;
      *(_DWORD *)&pvar[8] = *((_DWORD *)this + 20);
      v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 128LL))(v19, pvar);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        LODWORD(v18) = v9;
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids,
          *((_DWORD *)this + 20),
          v18);
      }
      if ( v9 >= 0 )
      {
LABEL_43:
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v19);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v20);
        *v4 = 0;
        v14 = CMonitor::MuteInputLineControls(a2, a3);
        if ( v14 < 0
          && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x10u,
            (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids,
            v14);
        }
        v9 = ((__int64 (__fastcall *)(struct IMMDevice *, char *))a2->lpVtbl->GetId)(a2, (char *)this + 96);
        if ( v9 < 0 )
        {
          goto LABEL_54;
        }
        v9 = ((__int64 (__fastcall *)(struct IMMDevice *, char *))a3->lpVtbl->GetId)(a3, (char *)this + 152);
        if ( v9 < 0 )
        {
          goto LABEL_54;
        }
        v9 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v12 + 64LL))(*v12, (char *)this + 112);
        if ( v9 >= 0 )
        {
          v19 = 0LL;
          v9 = ((__int64 (__fastcall *)(struct IMMDevice *, _QWORD, __int64 *))a2->lpVtbl->OpenPropertyStore)(
                 a2,
                 0LL,
                 &v19);
          if ( v9 < 0 )
          {
            goto LABEL_52;
          }
          memset(pvar, 0, 24);
          v9 = (*(__int64 (__fastcall **)(__int64, void *, _BYTE *))(*(_QWORD *)v19 + 40LL))(
                 v19,
                 &PKEY_MonitorPauseOnBattery,
                 pvar);
          if ( v9 < 0 )
          {
            goto LABEL_52;
          }
          if ( *(_WORD *)pvar == 11 )
          {
            *((_BYTE *)this + 77) = *(_WORD *)&pvar[8] == 0xFFFF;
          }
          PropVariantClear((PROPVARIANT *)pvar);
          memset(pvar, 0, 24);
          v9 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, _BYTE *))(*(_QWORD *)v19 + 40LL))(
                 v19,
                 &PKEY_AudioEndpoint_GUID,
                 pvar);
          if ( v9 < 0
            || *(_WORD *)pvar == 31 && (v9 = CLSIDFromString(*(LPCOLESTR *)&pvar[8], (LPCLSID)this + 8), v9 < 0) )
          {
LABEL_52:
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v19);
          }
          else
          {
            PropVariantClear((PROPVARIANT *)pvar);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v19);
            v25 = 0LL;
            ATL::CComQIPtr<IAudioClientInternal,&__s_GUID const _GUID_59ea7369_26c3_4eb9_a3bb_4f7d9b0b6ccb>::CComQIPtr<IAudioClientInternal,&__s_GUID const _GUID_59ea7369_26c3_4eb9_a3bb_4f7d9b0b6ccb>(
              &v20,
              (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v12);
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v20 + 48LL))(
                   v20,
                   *((_QWORD *)this + 14),
                   0LL,
                   &v25);
            if ( v9 < 0
              || (v9 = (*(__int64 (__fastcall **)(_QWORD, GUID *, char *))(*(_QWORD *)*v12 + 112LL))(
                         *v12,
                         &GUID_f4b1a599_7266_4319_a8ca_e70acb11e8cd,
                         (char *)this + 120),
                  v9 < 0)
              || (v24 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                  LODWORD(v19) = 1,
                  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMonitor::CMonitorNotification,CMonitor::CMonitorNotification,enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001,CMonitor *>(
                         (__int64 *)this + 18,
                         &v19,
                         &v24),
                  v9 < 0)
              || (wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v20),
                  ATL::CComQIPtr<IAudioClientInternal,&__s_GUID const _GUID_59ea7369_26c3_4eb9_a3bb_4f7d9b0b6ccb>::CComQIPtr<IAudioClientInternal,&__s_GUID const _GUID_59ea7369_26c3_4eb9_a3bb_4f7d9b0b6ccb>(
                    &v20,
                    *(void (__fastcall ****)(_QWORD, GUID *, _QWORD *))v13),
                  v9 = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v20 + 56LL))(
                         v20,
                         (char *)this + 128,
                         v25),
                  v9 < 0) )
            {
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v20);
            }
            else
            {
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v20);
              v9 = (*(__int64 (__fastcall **)(_QWORD, GUID *, char *))(**((_QWORD **)this + 20) + 112LL))(
                     *((_QWORD *)this + 20),
                     &GUID_f4b1a599_7266_4319_a8ca_e70acb11e8cd,
                     (char *)this + 168);
              if ( v9 >= 0 )
              {
                v16 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 21);
                v17 = 0LL;
                v20 = 0LL;
                if ( v16 )
                {
                  (**v16)(v16, &GUID_1167b081_0746_45f0_9ecd_97cc50de3a1f, &v20);
                  v17 = v20;
                }
                v19 = 0LL;
                memset(pvar, 0, 24);
                v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 168LL))(v17, &v19);
                if ( v9 < 0
                  || (strcpy(pvar, "\v"),
                      *(_WORD *)&pvar[8] = -1,
                      v9 = (*(__int64 (__fastcall **)(__int64, void *, _BYTE *))(*(_QWORD *)v19 + 48LL))(
                             v19,
                             &PKEY_AudioSession_IsCaptureMonitorSession,
                             pvar),
                      v9 < 0)
                  || (memset(pvar, 0, 24),
                      *(_WORD *)pvar = 31,
                      *(_QWORD *)&pvar[8] = *((_QWORD *)this + 12),
                      v9 = (*(__int64 (__fastcall **)(__int64, void *, _BYTE *))(*(_QWORD *)v19 + 48LL))(
                             v19,
                             &PKEY_AudioSession_CaptureMonitorEndpointId,
                             pvar),
                      v9 < 0) )
                {
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v19);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v20);
                }
                else
                {
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v19);
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v20);
                  v24 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this;
                  LODWORD(v19) = 0;
                  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMonitor::CMonitorNotification,CMonitor::CMonitorNotification,enum __MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001,CMonitor *>(
                         (__int64 *)this + 22,
                         &v19,
                         &v24);
                  if ( v9 >= 0 )
                  {
                    v9 = CMonitor::SetSessionTitleAndIcon(this, a2);
                    if ( v9 >= 0 )
                    {
                      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 15) + 80LL))(
                             *((_QWORD *)this + 15),
                             *((_QWORD *)this + 18));
                      if ( v9 >= 0 )
                      {
                        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 80LL))(
                               *((_QWORD *)this + 21),
                               *((_QWORD *)this + 22));
                        if ( v9 >= 0 )
                        {
                          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                          {
                            WPP_SF_(
                              *((_QWORD *)WPP_GLOBAL_Control + 2),
                              0x11u,
                              (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids);
                          }
                          *((_DWORD *)this + 18) = 2;
                          *((_BYTE *)this + 76) = 0;
                          goto LABEL_59;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v4 = v21;
LABEL_54:
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LODWORD(v18) = v9;
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x12u,
            (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids,
            this,
            v18);
        }
        *((_BYTE *)this + 76) = 1;
        *((_DWORD *)this + 18) = *v4 ? 7 : 0;
        goto LABEL_59;
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v19);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v20);
    goto LABEL_54;
  }
  LastError = GetLastError();
  v9 = LastError;
  if ( LastError > 0 )
  {
    v9 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids, v9);
  }
  if ( v9 < 0 )
  {
    goto LABEL_54;
  }
LABEL_59:
  ATL::CCritSecLock::~CCritSecLock(v26);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v23);
  return (unsigned int)v9;
}
