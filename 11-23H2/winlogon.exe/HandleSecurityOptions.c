/*
 * XREFs of ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?AsyncLogoff@@YAKK@Z
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     ?wnf_publish_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@@Z
 *     __security_check_cookie
 *     UHHeapFree
 *     WluiDisplaySecurityOptions
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 *     WPP_SF_lD
 */

__int64 __fastcall HandleSecurityOptions(struct _StateMachineCallContext *a1, unsigned int a2)
{
  unsigned int v3; // edi
  char v4; // r14
  __int64 v5; // rsi
  int v6; // eax
  __int64 v7; // r8
  int *v8; // r9
  __int64 v9; // r8
  int *v10; // r9
  CSession *v11; // rcx
  __int64 v12; // r8
  int *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  __int64 v17; // rcx
  int v18; // r12d
  wil *v19; // rcx
  unsigned __int16 *String; // r15
  HANDLE *v21; // rbx
  int SystemMetrics; // eax
  unsigned __int16 *v23; // rax
  unsigned __int16 *v24; // rbx
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  __int64 v31; // r8
  int *v32; // r9
  int v34; // [rsp+38h] [rbp-B0h] BYREF
  _DWORD v35[5]; // [rsp+3Ch] [rbp-ACh] BYREF
  __int64 v36; // [rsp+50h] [rbp-98h]
  unsigned __int16 *v37; // [rsp+58h] [rbp-90h] BYREF
  unsigned __int16 *v38; // [rsp+60h] [rbp-88h] BYREF
  __int64 v39; // [rsp+68h] [rbp-80h]
  __int128 v40; // [rsp+70h] [rbp-78h] BYREF
  __int64 v41; // [rsp+80h] [rbp-68h]
  __int64 v42; // [rsp+A0h] [rbp-48h]
  __int64 v43; // [rsp+A8h] [rbp-40h] BYREF
  int v44; // [rsp+B0h] [rbp-38h]

  v3 = 0;
  memset(v35, 0, sizeof(v35));
  v4 = 0;
  v43 = 0LL;
  v44 = 0;
  v39 = *((_QWORD *)a1 + 1);
  v5 = v39;
  v36 = 0LL;
  v34 = 0;
  v6 = LsaLookupUserAccountType(*(_QWORD *)(*(_QWORD *)(v39 + 32) + 160LL), (__int64)&v34);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
        v6);
    }
    goto LABEL_59;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, v34);
  }
  WlDisplayStatusByResourceId(0x3EFu, 2, 0x10u, *(HANDLE **)(v5 + 32));
  v11 = *(CSession **)(v5 + 16);
  if ( !*((_BYTE *)v11 + 396) )
  {
    CSession::SetInputDesktopCapturedBeforeLockAction(v11, 1, v9, v10);
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v5 + 16), 0, v12, v13);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v5 + 16), v14, v15, v16);
  }
  WlAccessibilitySwitchDesktop(v5, 0, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v5 + 16) + 236LL) = 1;
  LODWORD(v43) = CUser::FilterSecurityOptions(*(HKEY **)(v5 + 32), a2, v34);
  v17 = *(_QWORD *)(v5 + 32);
  HIDWORD(v43) = *(_DWORD *)(v17 + 244);
  v44 = *(_DWORD *)(v17 + 248);
  v42 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  ToSetTimeout(120000, (__int64)&v40);
  v18 = WluiDisplaySecurityOptions((__int64)&v43, v35);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_lD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x33u,
      (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
      v18,
      v35[0]);
  }
  ToResetTimeout();
  if ( v18 )
  {
    if ( v18 != 995 )
    {
      String = AllocAndLoadString(0x7E8u, *(HANDLE **)(v5 + 32));
      v37 = String;
      v21 = *(HANDLE **)(v5 + 32);
      SystemMetrics = GetSystemMetrics(4096);
      v23 = AllocAndLoadString(SystemMetrics != 0 ? 2047 : 2023, v21);
      v24 = v23;
      v38 = v23;
      if ( v23 )
      {
        MessageBoxW(0LL, v23, String, 0x10u);
      }
      if ( String )
      {
        UHHeapFree((void **)&v37);
      }
      if ( v24 )
      {
        UHHeapFree((void **)&v38);
      }
    }
    goto LABEL_59;
  }
  v25 = v35[0] & 0xFFE0FFFF;
  if ( (v35[0] & 0xFFE0FFFF) > 0x40 )
  {
    if ( v25 != 128 )
    {
      if ( v25 != 256 )
      {
        if ( v25 == 512 )
        {
          if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0)
            && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x34u,
              (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
          }
          goto LABEL_59;
        }
        if ( v25 != 1024 )
        {
          if ( v25 == 2048 )
          {
            HandlePowerRequestFromLogonUI(v5, v35[0], 2, 0LL);
          }
          else if ( v25 == 4096 )
          {
            wil::wnf_publish_nothrow(v19, (const struct _WNF_STATE_NAME *)v35[0]);
          }
          goto LABEL_59;
        }
      }
LABEL_33:
      if ( (unsigned int)HandlePowerRequestFromLogonUI(v5, v35[0], 2, 0LL) )
      {
        goto LABEL_59;
      }
      goto LABEL_58;
    }
LABEL_56:
    if ( (unsigned int)HandlePowerRequestFromLogonUI(v5, v35[0], 2, 0LL) || !g_fLockConsoleOnWake )
    {
      goto LABEL_59;
    }
LABEL_58:
    *(_DWORD *)(*(_QWORD *)(v5 + 16) + 236LL) = 0;
    goto LABEL_59;
  }
  if ( v25 == 64 )
  {
    goto LABEL_56;
  }
  if ( !v25 )
  {
    v3 = 0;
    goto LABEL_59;
  }
  v26 = v25 - 1;
  if ( !v26 )
  {
    v4 = 1;
    v3 = 12;
LABEL_41:
    v35[3] = 1;
    goto LABEL_59;
  }
  v27 = v26 - 1;
  if ( !v27 )
  {
    *(_DWORD *)(*(_QWORD *)(v5 + 16) + 236LL) = 0;
    AsyncLogoff(0LL);
    goto LABEL_59;
  }
  v28 = v27 - 2;
  if ( !v28 )
  {
    v4 = 1;
    if ( v34 != 5 )
    {
      v3 = 45;
      goto LABEL_59;
    }
    v3 = 44;
    goto LABEL_41;
  }
  v29 = v28 - 4;
  if ( !v29 )
  {
    *(_QWORD *)&v35[3] = 0x300000000LL;
    v3 = 44;
    goto LABEL_59;
  }
  v30 = v29 - 8;
  if ( !v30 || v30 == 16 )
  {
    goto LABEL_33;
  }
LABEL_59:
  if ( !v4 )
  {
    CSession::SetInputDesktopCapturedBeforeLockAction(*(CSession **)(v5 + 16), 0, v7, v8);
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v5 + 16), 0, v31, v32);
  }
  return WlStateMachineSetSignal(v3, (struct _StateMachineSignalData *)&v35[1]);
}
