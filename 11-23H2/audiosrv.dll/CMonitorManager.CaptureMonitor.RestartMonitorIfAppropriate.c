/*
 * XREFs of ?RestartMonitorIfAppropriate@CaptureMonitor@CMonitorManager@@QEAAJXZ
 * Callers:
 *     ?HandleDeviceAdded@CMonitorManager@@AEAAXPEBG@Z
 *     ?OnCheckForMonitorRestart@CMonitorManager@@AEAAXXZ
 *     ?SetStreamingState@CStreamConnectionImpl@CMonitorManager@@UEAAJ_N0@Z
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Initialize@CMonitor@@QEAAJPEAUIMMDevice@@0AEA_N@Z
 *     ?Start@CMonitor@@QEAAJXZ
 *     ?Terminate@CMonitor@@AEAAX_NPEAU_TP_CALLBACK_INSTANCE@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qzz_EtwEventWriteTransfer
 *     WPP_SF_d
 *     WPP_SF_q
 *     WPP_SF_qd
 *     WPP_SF_SS
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMonitorManager::CaptureMonitor::RestartMonitorIfAppropriate(CMonitorManager::CaptureMonitor *this)
{
  int v2; // edi
  const wchar_t *v3; // rax
  const wchar_t *v4; // r9
  const wchar_t *v5; // rsi
  char *v6; // rdx
  const wchar_t *v7; // r14
  char *v8; // rdx
  __int64 v9; // rdx
  CAudioSessionManager *v10; // rcx
  unsigned int v11; // r8d
  __int64 v13; // [rsp+20h] [rbp-10h]
  bool v14; // [rsp+60h] [rbp+30h] BYREF
  struct IMMDevice *v15; // [rsp+68h] [rbp+38h] BYREF
  struct IMMDevice *v16; // [rsp+70h] [rbp+40h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 25) + 56LL) != 3 && !*((_BYTE *)this + 12) )
  {
    v16 = 0LL;
    v15 = 0LL;
    SetThreadpoolWait(*((PTP_WAIT *)this + 2), *((HANDLE *)this + 4), 0LL);
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v3 = (const wchar_t *)((char *)this + 160);
      if ( *((_QWORD *)this + 23) >= 8uLL )
      {
        v3 = *(const wchar_t **)v3;
      }
      v4 = (const wchar_t *)((char *)this + 128);
      if ( *((_QWORD *)this + 19) >= 8uLL )
      {
        v4 = *(const wchar_t **)v4;
      }
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Bu,
        (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
        v4,
        v3);
    }
    v5 = (const wchar_t *)((char *)this + 128);
    v6 = (char *)this + 128;
    if ( *((_QWORD *)this + 19) >= 8uLL )
    {
      v6 = *(char **)v5;
    }
    v2 = (*(__int64 (__fastcall **)(_QWORD, char *, struct IMMDevice **))(**(_QWORD **)(*((_QWORD *)this + 24) + 64LL)
                                                                        + 40LL))(
           *(_QWORD *)(*((_QWORD *)this + 24) + 64LL),
           v6,
           &v16);
    if ( v2 >= 0 )
    {
      v7 = (const wchar_t *)((char *)this + 160);
      v8 = (char *)this + 160;
      if ( *((_QWORD *)this + 23) >= 8uLL )
      {
        v8 = *(char **)v7;
      }
      v2 = (*(__int64 (__fastcall **)(_QWORD, char *, struct IMMDevice **))(**(_QWORD **)(*((_QWORD *)this + 24) + 64LL)
                                                                          + 40LL))(
             *(_QWORD *)(*((_QWORD *)this + 24) + 64LL),
             v8,
             &v15);
      if ( v2 >= 0 )
      {
        if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Cu,
            (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
            this);
        }
        v2 = CMonitor::Initialize(*((CMonitor **)this + 25), v16, v15, &v14);
        if ( v2 < 0 )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            LODWORD(v13) = v2;
            WPP_SF_qd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x3Eu,
              (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
              this,
              v13);
          }
          v11 = *((_DWORD *)this + 6) + 1;
          *((_DWORD *)this + 6) = v11;
          if ( v11 > *(_DWORD *)(*((_QWORD *)this + 24) + 328LL) )
          {
            *((_BYTE *)this + 12) = 1;
            if ( (Microsoft_Windows_AudioEnableBits & 8) != 0 )
            {
              if ( *((_QWORD *)this + 23) >= 8uLL )
              {
                v7 = *(const wchar_t **)v7;
              }
              if ( *((_QWORD *)this + 19) >= 8uLL )
              {
                v5 = *(const wchar_t **)v5;
              }
              McTemplateU0qzz_EtwEventWriteTransfer((__int64)v10, v9, v11, v5, v7);
            }
          }
          CMonitor::Terminate(*((CMonitor **)this + 25), 1, 0LL);
          v2 = 0;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x3Du,
              (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
              this);
          }
          *(_QWORD *)(*((_QWORD *)this + 24) + 304LL) = 0LL;
          *((_DWORD *)this + 6) = 0;
          CMonitor::Start(*((CMonitor **)this + 25));
        }
      }
    }
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v15);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v16);
    if ( v2 < 0
      && WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Fu,
        (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
        v2);
    }
  }
  return (unsigned int)v2;
}
