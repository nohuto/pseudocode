/*
 * XREFs of ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x140089F80
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076B00 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x1400047EC (-SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z.c)
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x140004884 (-SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x140005D44 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140009AE0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140009E50 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140012D90 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140039400 (-AsyncLogoff@@YAKK@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     WPP_SF_lD @ 0x140070664 (WPP_SF_lD.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x14008376C (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x140089BB8 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     WluiDisplaySecurityOptions @ 0x14009B580 (WluiDisplaySecurityOptions.c)
 */

__int64 __fastcall HandleSecurityOptions(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // edi
  char v2; // r14
  __int64 v3; // rsi
  int v4; // eax
  __int64 v5; // rdx
  CSession *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // r12d
  unsigned __int16 *String; // r15
  struct CUser *v14; // rbx
  int SystemMetrics; // eax
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rbx
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v29; // [rsp+38h] [rbp-A0h] BYREF
  unsigned int v30; // [rsp+3Ch] [rbp-9Ch] BYREF
  __int128 v31; // [rsp+40h] [rbp-98h] BYREF
  __int64 v32; // [rsp+50h] [rbp-88h]
  unsigned __int16 *v33; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int16 *v34; // [rsp+60h] [rbp-78h] BYREF
  __int64 v35; // [rsp+68h] [rbp-70h]
  __int128 v36; // [rsp+70h] [rbp-68h] BYREF
  __int64 v37; // [rsp+80h] [rbp-58h]
  __int64 v38; // [rsp+A0h] [rbp-38h]
  __int64 v39; // [rsp+A8h] [rbp-30h] BYREF
  int v40; // [rsp+B0h] [rbp-28h]

  v1 = 0;
  v30 = 0;
  v2 = 0;
  v39 = 0LL;
  v40 = 0;
  v35 = *((_QWORD *)a1 + 1);
  v3 = v35;
  v31 = 0LL;
  v32 = 0LL;
  v29 = 0;
  v4 = LsaLookupUserAccountType(*(_QWORD *)(*(_QWORD *)(v35 + 32) + 160LL), &v29);
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        49LL,
        &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
        (unsigned int)v4);
    }
    goto LABEL_57;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v29);
  }
  WlDisplayStatusByResourceId(0x3EFu, 2u, 0x10u, *(_QWORD *)(v3 + 32));
  v6 = *(CSession **)(v3 + 16);
  if ( !*((_BYTE *)v6 + 388) )
  {
    LOBYTE(v5) = 1;
    CSession::SetInputDesktopCapturedBeforeLockAction(v6, v5);
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v3 + 16), 0LL);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v3 + 16), v7, v8, v9);
  }
  WlAccessibilitySwitchDesktop(v3, 0, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v3 + 16) + 236LL) = 1;
  LODWORD(v39) = CUser::FilterSecurityOptions(*(HKEY **)(v3 + 32), v10, v29);
  v11 = *(_QWORD *)(v3 + 32);
  HIDWORD(v39) = *(_DWORD *)(v11 + 244);
  v40 = *(_DWORD *)(v11 + 248);
  v38 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v36);
  v12 = WluiDisplaySecurityOptions(&v39, &v30);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_lD(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v12);
  }
  ToResetTimeout();
  if ( v12 )
  {
    if ( v12 != 995 )
    {
      String = AllocAndLoadString(0x7E8u, *(struct CUser **)(v3 + 32));
      v33 = String;
      v14 = *(struct CUser **)(v3 + 32);
      SystemMetrics = GetSystemMetrics(4096);
      v16 = AllocAndLoadString(SystemMetrics != 0 ? 2047 : 2023, v14);
      v17 = v16;
      v34 = v16;
      if ( v16 )
        MessageBoxW(0LL, (LPCWSTR)v16, (LPCWSTR)String, 0x10u);
      if ( String )
        UHHeapFree((void **)&v33);
      if ( v17 )
        UHHeapFree((void **)&v34);
    }
    goto LABEL_57;
  }
  v18 = v30 & 0xFFE0FFFF;
  if ( (v30 & 0xFFE0FFFF) <= 0x20 )
  {
    if ( v18 != 32 )
    {
      if ( !v18 )
      {
        v1 = 0;
        goto LABEL_57;
      }
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( !v20 )
        {
          *(_DWORD *)(*(_QWORD *)(v3 + 16) + 236LL) = 0;
          AsyncLogoff(0LL);
          goto LABEL_57;
        }
        v21 = v20 - 2;
        if ( v21 )
        {
          v22 = v21 - 4;
          if ( !v22 )
          {
            *((_QWORD *)&v31 + 1) = 0x300000000LL;
            v1 = 44;
            goto LABEL_57;
          }
          if ( v22 != 8 )
            goto LABEL_57;
          goto LABEL_32;
        }
        v2 = 1;
        if ( v29 != 5 )
        {
          v1 = 45;
          goto LABEL_57;
        }
        v1 = 44;
      }
      else
      {
        v2 = 1;
        v1 = 12;
      }
      DWORD2(v31) = 1;
      goto LABEL_57;
    }
LABEL_32:
    if ( (unsigned int)HandlePowerRequestFromLogonUI(v3, v30, 2, 0LL) )
      goto LABEL_57;
    goto LABEL_56;
  }
  v23 = v18 - 64;
  if ( !v23 || (v24 = v23 - 64) == 0 )
  {
    if ( (unsigned int)HandlePowerRequestFromLogonUI(v3, v30, 2, 0LL) || !g_fLockConsoleOnWake )
      goto LABEL_57;
LABEL_56:
    *(_DWORD *)(*(_QWORD *)(v3 + 16) + 236LL) = 0;
    goto LABEL_57;
  }
  v25 = v24 - 128;
  if ( !v25 )
    goto LABEL_32;
  v26 = v25 - 256;
  if ( v26 )
  {
    v27 = v26 - 512;
    if ( !v27 )
      goto LABEL_32;
    if ( v27 == 1024 )
      HandlePowerRequestFromLogonUI(v3, v30, 2, 0LL);
  }
  else if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0)
         && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
  }
LABEL_57:
  if ( !v2 )
  {
    CSession::SetInputDesktopCapturedBeforeLockAction(*(CSession **)(v3 + 16), 0LL);
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v3 + 16), 0LL);
  }
  return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v31);
}
