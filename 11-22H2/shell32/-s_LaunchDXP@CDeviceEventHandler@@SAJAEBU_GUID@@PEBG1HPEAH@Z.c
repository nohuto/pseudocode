/*
 * XREFs of ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x1803629E4
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x1803624DC (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180439DE0 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x180090E28 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2C9C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18026E20C (WPP_SF_.c)
 *     WPP_SF_D @ 0x18026E238 (WPP_SF_D.c)
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ @ 0x18035CC2C (-InitializeAutoPlayForegroundControl@@YAXXZ.c)
 *     ?_DXPDeviceHasDefaultHandler@@YAHAEBU_GUID@@@Z @ 0x18035E77C (-_DXPDeviceHasDefaultHandler@@YAHAEBU_GUID@@@Z.c)
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z @ 0x18036243C (-s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDeviceEventHandler::s_LaunchDXP(
        const struct _GUID *a1,
        char *a2,
        const unsigned __int16 *a3,
        int a4,
        int *a5)
{
  __int64 v9; // rcx
  HRESULT v10; // ebx
  __int64 v11; // r8
  unsigned int v12; // edi
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-38h] BYREF
  __int128 v17; // [rsp+40h] [rbp-30h] BYREF
  GUID rguid1; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    McTemplateU0z_EtwEventWriteTransfer((__int64)a1, (__int64)&Shell32_AutoPlay_DXP_Launch_Start, a3);
  *a5 = 0;
  ppv = 0LL;
  v10 = CoCreateInstance(
          &GUID_b8f87e75_d1d5_446b_931c_3f61b97bca7a,
          0LL,
          4u,
          &GUID_b3f5568f_efeb_4bde_9f38_1c2da61d24d3,
          &ppv);
  if ( v10 >= 0 )
  {
    v15 = 0LL;
    v10 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64 *))(*(_QWORD *)ppv + 24LL))(
            ppv,
            a3,
            &v15);
    if ( v10 >= 0 )
    {
      v12 = 2;
      if ( _DXPDeviceHasDefaultHandler(a1) )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_dac54eaa9f3136558542c74cc9a00711_Traceguids);
        *a5 = 1;
      }
      else if ( !a4 )
      {
        v12 = 6;
      }
      if ( !g_pAutoPlayForegroundControl )
        InitializeAutoPlayForegroundControl();
      *(_QWORD *)&v17 = &g_csAutoPlayForegroundControl;
      CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
      if ( g_pAutoPlayForegroundControl )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v15 + 104LL))(v15, &rguid1);
        if ( v10 >= 0 && (!*a5 || !IsEqualGUID(&rguid1, &GUID_NULL)) )
        {
          v13 = (*(__int64 (__fastcall **)(struct ITrustedComponentForegroundControl *))(*(_QWORD *)g_pAutoPlayForegroundControl
                                                                                       + 32LL))(g_pAutoPlayForegroundControl);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Cu,
              (__int64)&WPP_dac54eaa9f3136558542c74cc9a00711_Traceguids,
              v13);
        }
      }
      LeaveCriticalSection(&g_csAutoPlayForegroundControl);
      if ( v10 >= 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Du,
            (__int64)&WPP_dac54eaa9f3136558542c74cc9a00711_Traceguids,
            v12);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)v15 + 72LL))(v15, v12, &GUID_NULL);
        if ( v10 >= 0 )
        {
          CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
          CDeviceEventHandler::s_AddInterfaceToDXPHandledList(a1, a2);
          LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
          v17 = 0LL;
          DWORD2(v17) = v12;
          LODWORD(v17) = 1;
          WinSqmAddToStream(0LL, 5107LL, 1LL, &v17);
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &Shell32_AutoPlay_DXP_Launch_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rguid1);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)v10;
}
