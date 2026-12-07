/*
 * XREFs of ?RestartMonitorIfAppropriate@CaptureMonitor@CMonitorManager@@QEAAJXZ
 * Callers:
 *     ?HandleDeviceArrivalForExistingMonitors@CMonitorManager@@AEAAXPEBG@Z
 *     ?OnCheckForMonitorRestart@CMonitorManager@@AEAAXXZ
 *     ?SetStreamingState@CStreamConnectionImpl@CMonitorManager@@UEAAJ_N0@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?Initialize@CMonitor@@QEAAJPEAUIMMDevice@@0AEA_N@Z
 *     ?Start@CMonitor@@QEAAJXZ
 *     ?Terminate@CMonitor@@AEAAX_NPEAU_TP_CALLBACK_INSTANCE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qzz_EtwEventWriteTransfer
 *     WPP_SF_d
 *     WPP_SF_q
 *     WPP_SF_qd
 *     WPP_SF_SS
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMonitorManager::CaptureMonitor::RestartMonitorIfAppropriate(CMonitorManager::CaptureMonitor *this)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdx
  const wchar_t *v7; // rax
  __int64 v8; // r10
  const wchar_t *v9; // r8
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64, __int64, struct IMMDevice **); // r9
  __int64 v12; // r10
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 (__fastcall *v16)(__int64, __int64, struct IMMDevice **); // r9
  __int64 v17; // r10
  int v18; // eax
  unsigned int v19; // r8d
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  const wchar_t *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // r8d
  const wchar_t *v27; // r9
  __int64 v29; // [rsp+20h] [rbp-10h]
  bool v30; // [rsp+70h] [rbp+40h] BYREF
  struct IMMDevice *v31; // [rsp+78h] [rbp+48h] BYREF
  struct IMMDevice *v32; // [rsp+80h] [rbp+50h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(*((_QWORD *)this + 26) + 72LL) != 3 && !*((_BYTE *)this + 12) )
  {
    v32 = 0LL;
    v31 = 0LL;
    SetThreadpoolWait(*((PTP_WAIT *)this + 2), *((HANDLE *)this + 4), 0LL);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v5 = std::wstring::c_str((__int64)this + 168);
      v7 = (const wchar_t *)std::wstring::c_str((__int64)this + 136, v6, v5);
      WPP_SF_SS(*(_QWORD *)(v8 + 16), 0x3Bu, (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids, v7, v9);
    }
    v10 = std::wstring::c_str(
            (__int64)this + 136,
            v3,
            v4,
            *(_QWORD *)(**(_QWORD **)(*((_QWORD *)this + 25) + 64LL) + 40LL));
    v2 = v11(v12, v10, &v32);
    if ( v2 >= 0
      && (v15 = std::wstring::c_str(
                  (__int64)this + 168,
                  v13,
                  v14,
                  *(_QWORD *)(**(_QWORD **)(*((_QWORD *)this + 25) + 64LL) + 40LL)),
          v2 = v16(v17, v15, &v31),
          v2 >= 0) )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Cu,
          (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
          this);
      }
      v30 = 0;
      v18 = CMonitor::Initialize(*((CMonitor **)this + 26), v32, v31, &v30);
      v2 = v18;
      if ( v18 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          LODWORD(v29) = v18;
          WPP_SF_qd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Eu,
            (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
            this,
            v29);
        }
        v19 = *((_DWORD *)this + 6) + 1;
        *((_DWORD *)this + 6) = v19;
        if ( v19 > *(_DWORD *)(*((_QWORD *)this + 25) + 328LL) )
        {
          *((_BYTE *)this + 12) = 1;
          if ( (Microsoft_Windows_AudioEnableBits & 8) != 0 )
          {
            v20 = std::wstring::c_str((__int64)this + 168);
            v23 = (const wchar_t *)std::wstring::c_str((__int64)this + 136, v21, v22, v20);
            McTemplateU0qzz_EtwEventWriteTransfer(v25, v24, v26, v23, v27);
          }
        }
        CMonitor::Terminate(*((CMonitor **)this + 26), 1, 0LL);
        v2 = 0;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Du,
            (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
            this);
        }
        *(_QWORD *)(*((_QWORD *)this + 25) + 304LL) = 0LL;
        *((_DWORD *)this + 6) = 0;
        CMonitor::Start(*((CMonitor **)this + 26));
      }
      if ( v31 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v31->lpVtbl->Release)(v31);
      }
      if ( v32 )
      {
        ((void (__fastcall *)(struct IMMDevice *))v32->lpVtbl->Release)(v32);
      }
    }
    else
    {
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v31);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v32);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Fu,
          (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
          v2);
      }
    }
  }
  return (unsigned int)v2;
}
