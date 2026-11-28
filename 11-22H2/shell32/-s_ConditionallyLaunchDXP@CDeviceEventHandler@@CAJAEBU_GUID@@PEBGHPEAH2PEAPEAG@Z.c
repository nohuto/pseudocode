/*
 * XREFs of ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x1803624DC
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180362D10 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CE870 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18026E20C (WPP_SF_.c)
 *     WPP_SF_D @ 0x18026E238 (WPP_SF_D.c)
 *     WPP_SF_d @ 0x18026E8A8 (WPP_SF_d_ea_18026E8A8.c)
 *     ?_GetDXPLaunchInfo@@YAJAEBU_GUID@@PEAPEAGPEAH@Z @ 0x18035EFD4 (-_GetDXPLaunchInfo@@YAJAEBU_GUID@@PEAPEAGPEAH@Z.c)
 *     _IsKnownDXPDevice @ 0x18035FD30 (_IsKnownDXPDevice.c)
 *     ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z @ 0x1803627A0 (-s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x1803629E4 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::s_ConditionallyLaunchDXP(
        struct _GUID *a1,
        unsigned __int16 *a2,
        __int64 a3,
        int *a4,
        int *a5,
        LPWSTR *ppwsz)
{
  int v7; // esi
  int DXPLaunchInfo; // ebx
  __int64 v11; // r8
  _UNKNOWN **v12; // rcx
  int v13; // esi
  _QWORD *v14; // rcx
  unsigned __int16 v15; // dx
  HRESULT v16; // eax
  const WCHAR *v17; // rcx
  int v19; // [rsp+30h] [rbp-28h] BYREF
  int v20; // [rsp+34h] [rbp-24h] BYREF
  LPCWSTR psz[2]; // [rsp+38h] [rbp-20h] BYREF

  v7 = a3;
  v19 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer((__int64)a1, &Shell32_AutoPlay_DXP_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)psz);
  *a4 = 0;
  *a5 = 0;
  DXPLaunchInfo = 0;
  *ppwsz = 0LL;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
              L"DisableDXPAutoPlay",
              0,
              &v20) >= 0 )
  {
    v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
    v13 = v20;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_dac54eaa9f3136558542c74cc9a00711_Traceguids,
        v20);
      v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    if ( v13 )
    {
      if ( v12 != &WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 8) != 0 )
        WPP_SF_((__int64)v12[2], 0x1Fu, (__int64)&WPP_dac54eaa9f3136558542c74cc9a00711_Traceguids);
      *a4 = 1;
      goto LABEL_37;
    }
    v7 = v19;
  }
  DXPLaunchInfo = _GetDXPLaunchInfo(a1, (LPWSTR *)psz, &v19);
  if ( DXPLaunchInfo >= 0 )
  {
    if ( !v19 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_dac54eaa9f3136558542c74cc9a00711_Traceguids);
      *a4 = 1;
LABEL_33:
      CoTaskMemFree((LPVOID)psz[0]);
      if ( DXPLaunchInfo >= 0 )
        goto LABEL_37;
      goto LABEL_34;
    }
    *a5 = 1;
    DXPLaunchInfo = IsKnownDXPDevice(a2, &v20, &v19);
    if ( DXPLaunchInfo < 0 )
      goto LABEL_33;
    if ( v19 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
        goto LABEL_33;
      v15 = 33;
    }
    else
    {
      if ( !(unsigned int)CDeviceEventHandler::s_DeviceAlreadyHandledByDXP(a1, a2) )
      {
        if ( v20 )
        {
          v16 = CDeviceEventHandler::s_LaunchDXP(a1, a2, psz[0], v7, a4);
        }
        else
        {
          v17 = psz[0];
          *a4 = 1;
          v16 = SHStrDupW(v17, ppwsz);
        }
        DXPLaunchInfo = v16;
        goto LABEL_33;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
        goto LABEL_33;
      v15 = 34;
    }
    WPP_SF_(v14[2], v15, (__int64)&WPP_dac54eaa9f3136558542c74cc9a00711_Traceguids);
    goto LABEL_33;
  }
LABEL_34:
  v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      (__int64)&WPP_dac54eaa9f3136558542c74cc9a00711_Traceguids,
      DXPLaunchInfo);
LABEL_37:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v12,
      &Shell32_AutoPlay_DXP_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)psz);
  return (unsigned int)DXPLaunchInfo;
}
