/*
 * XREFs of ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400A06D8
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008D5D0 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140004008 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x140006EC8 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x1400070CC (-SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z.c)
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x140007160 (-SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x1400085DC (-AsyncLogoff@@YAKK@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FF8C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020030 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     ?wnf_publish_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@@Z @ 0x140055810 (-wnf_publish_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@@Z.c)
 *     WPP_SF_lD @ 0x140087694 (WPP_SF_lD.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x14009A02C (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x1400A02C0 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     WluiDisplaySecurityOptions @ 0x1400B0F98 (WluiDisplaySecurityOptions.c)
 */

__int64 __fastcall HandleSecurityOptions(struct _StateMachineCallContext *a1, unsigned int a2)
{
  unsigned int v3; // edi
  char v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rdx
  CSession *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r12d
  wil *v11; // rcx
  unsigned __int16 *String; // r15
  HANDLE *v13; // rbx
  int SystemMetrics; // eax
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rbx
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  int v24; // [rsp+38h] [rbp-B0h] BYREF
  _DWORD v25[5]; // [rsp+3Ch] [rbp-ACh] BYREF
  __int64 v26; // [rsp+50h] [rbp-98h]
  unsigned __int16 *v27; // [rsp+58h] [rbp-90h] BYREF
  unsigned __int16 *v28; // [rsp+60h] [rbp-88h] BYREF
  __int64 v29; // [rsp+68h] [rbp-80h]
  __int128 v30; // [rsp+70h] [rbp-78h] BYREF
  __int64 v31; // [rsp+80h] [rbp-68h]
  __int64 v32; // [rsp+A0h] [rbp-48h]
  __int64 v33; // [rsp+A8h] [rbp-40h] BYREF
  int v34; // [rsp+B0h] [rbp-38h]

  v3 = 0;
  memset(v25, 0, sizeof(v25));
  v4 = 0;
  v33 = 0LL;
  v34 = 0;
  v29 = *((_QWORD *)a1 + 1);
  v5 = v29;
  v26 = 0LL;
  v24 = 0;
  if ( (int)LsaLookupUserAccountType(*(_QWORD *)(*(_QWORD *)(v29 + 32) + 160LL), &v24) < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids);
    }
    goto LABEL_59;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids);
  }
  WlDisplayStatusByResourceId(1007LL, 2LL, 0x10u, *(struct CUser **)(v5 + 32));
  v7 = *(CSession **)(v5 + 16);
  if ( !*((_BYTE *)v7 + 396) )
  {
    LOBYTE(v6) = 1;
    CSession::SetInputDesktopCapturedBeforeLockAction(v7, v6);
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v5 + 16), 0LL);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v5 + 16), v8);
  }
  WlAccessibilitySwitchDesktop(v5, 0LL, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v5 + 16) + 236LL) = 1;
  LODWORD(v33) = CUser::FilterSecurityOptions(*(HKEY **)(v5 + 32), a2, v24);
  v9 = *(_QWORD *)(v5 + 32);
  HIDWORD(v33) = *(_DWORD *)(v9 + 244);
  v34 = *(_DWORD *)(v9 + 248);
  v32 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v30);
  v10 = WluiDisplaySecurityOptions(&v33, v25);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_lD(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids);
  }
  ToResetTimeout();
  if ( v10 )
  {
    if ( v10 != 995 )
    {
      String = AllocAndLoadString(0x7E8u, *(HANDLE **)(v5 + 32));
      v27 = String;
      v13 = *(HANDLE **)(v5 + 32);
      SystemMetrics = GetSystemMetrics(4096);
      v15 = AllocAndLoadString(SystemMetrics != 0 ? 2047 : 2023, v13);
      v16 = v15;
      v28 = v15;
      if ( v15 )
        MessageBoxW(0LL, (LPCWSTR)v15, (LPCWSTR)String, 0x10u);
      if ( String )
        UHHeapFree((void **)&v27);
      if ( v16 )
        UHHeapFree((void **)&v28);
    }
    goto LABEL_59;
  }
  v17 = v25[0] & 0xFFE0FFFF;
  if ( (v25[0] & 0xFFE0FFFF) > 0x40 )
  {
    if ( v17 != 128 )
    {
      if ( v17 != 256 )
      {
        if ( v17 == 512 )
        {
          if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0)
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              52LL,
              (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids);
          }
          goto LABEL_59;
        }
        if ( v17 != 1024 )
        {
          if ( v17 == 2048 )
          {
            HandlePowerRequestFromLogonUI(v5, v25[0], 2, 0LL);
          }
          else if ( v17 == 4096 )
          {
            wil::wnf_publish_nothrow(v11, (const struct _WNF_STATE_NAME *)v25[0]);
          }
          goto LABEL_59;
        }
      }
LABEL_33:
      if ( (unsigned int)HandlePowerRequestFromLogonUI(v5, v25[0], 2, 0LL) )
        goto LABEL_59;
      goto LABEL_58;
    }
LABEL_56:
    if ( (unsigned int)HandlePowerRequestFromLogonUI(v5, v25[0], 2, 0LL) || !g_fLockConsoleOnWake )
      goto LABEL_59;
LABEL_58:
    *(_DWORD *)(*(_QWORD *)(v5 + 16) + 236LL) = 0;
    goto LABEL_59;
  }
  if ( v17 == 64 )
    goto LABEL_56;
  if ( !v17 )
  {
    v3 = 0;
    goto LABEL_59;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    v4 = 1;
    v3 = 12;
LABEL_41:
    v25[3] = 1;
    goto LABEL_59;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    *(_DWORD *)(*(_QWORD *)(v5 + 16) + 236LL) = 0;
    AsyncLogoff(0LL);
    goto LABEL_59;
  }
  v20 = v19 - 2;
  if ( !v20 )
  {
    v4 = 1;
    if ( v24 != 5 )
    {
      v3 = 45;
      goto LABEL_59;
    }
    v3 = 44;
    goto LABEL_41;
  }
  v21 = v20 - 4;
  if ( !v21 )
  {
    *(_QWORD *)&v25[3] = 0x300000000LL;
    v3 = 44;
    goto LABEL_59;
  }
  v22 = v21 - 8;
  if ( !v22 || v22 == 16 )
    goto LABEL_33;
LABEL_59:
  if ( !v4 )
  {
    CSession::SetInputDesktopCapturedBeforeLockAction(*(CSession **)(v5 + 16), 0LL);
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v5 + 16), 0LL);
  }
  return WlStateMachineSetSignal(v3, (struct _StateMachineSignalData *)&v25[1]);
}
