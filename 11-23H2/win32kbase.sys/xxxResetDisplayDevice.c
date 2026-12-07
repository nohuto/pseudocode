/*
 * XREFs of xxxResetDisplayDevice
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     UserNotifyUniversalScaleFactorChanged
 *     VideoPortCalloutThread
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     ?ResetSystemColors@@YAXXZ
 *     ?UnlockAndRelease@CMonitorTopology@@SAXPEAPEAV1@PEAU_TL@@@Z
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _guard_dispatch_icall_nop
 *     CacheRotationInfo
 *     CreateBitmapStrip
 *     DestroyMonitorDCs
 *     DwmAsyncNotifyDisplayModeChange
 *     IsCreateBitmapStripSupported
 *     IsDwmAsyncNotifyDisplayModeChangeSupported
 *     IsPostIAMShellHookMessageExSupported
 *     McTemplateK0_EtwWriteTransfer
 *     PostIAMShellHookMessageEx
 *     ReferenceDwmApiPort
 */

__int64 __fastcall xxxResetDisplayDevice(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  struct CMonitorTopology *v5; // rcx
  unsigned __int16 v8; // r14
  struct CMonitorTopology *v9; // rax
  int updated; // edi
  PVOID v12; // rax
  CMonitorTopology *v13; // rcx
  __int64 v14; // rcx
  volatile signed __int32 *v15; // rax
  int ExplicitScope; // [rsp+40h] [rbp-30h] BYREF
  struct CMonitorTopology *v17; // [rsp+48h] [rbp-28h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h]
  char v20; // [rsp+98h] [rbp+28h] BYREF

  v5 = 0LL;
  v8 = *((_WORD *)gpsi + 3498);
  v19 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( !a2 )
  {
    if ( a1 && (v9 = *(struct CMonitorTopology **)(a1 + 264)) != 0LL )
    {
      *(_QWORD *)(a1 + 264) = 0LL;
      v5 = v9;
      v17 = v9;
    }
    else if ( qword_1C028EEA8 )
    {
      if ( (int)qword_1C028EEA8() >= 0 && qword_1C028EEB0 )
      {
        qword_1C028EEB0(&v17);
      }
      v5 = v17;
    }
  }
  if ( v5 && qword_1C028D450 )
  {
    qword_1C028D450(v5, &v18, CMonitorTopology::Release);
  }
  DestroyMonitorDCs();
  if ( qword_1C028E4A0 && (int)qword_1C028E4A0() >= 0 && qword_1C028E4A8 )
  {
    qword_1C028E4A8();
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v20);
  updated = zzzUpdateUserScreen();
  if ( updated >= 0 && qword_1C028DF38 && (int)qword_1C028DF38() >= 0 && qword_1C028DF40 )
  {
    qword_1C028DF40();
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v20);
  if ( qword_1C028E4B0 && (int)qword_1C028E4B0() >= 0 && qword_1C028E4B8 )
  {
    qword_1C028E4B8();
  }
  if ( updated >= 0 )
  {
    if ( qword_1C028DF48 && (int)qword_1C028DF48() >= 0 && qword_1C028DF50 )
    {
      qword_1C028DF50(a1, v8 != *((_WORD *)gpsi + 3498), a3);
    }
    ResetSystemColors();
    if ( (int)IsCreateBitmapStripSupported() >= 0 )
    {
      CreateBitmapStrip();
    }
    if ( (int)IsDwmAsyncNotifyDisplayModeChangeSupported() >= 0 )
    {
      v12 = ReferenceDwmApiPort();
      DwmAsyncNotifyDisplayModeChange((__int64)v12);
    }
    if ( qword_1C028DF78 && (int)qword_1C028DF78() >= 0 && qword_1C028DF80 )
    {
      qword_1C028DF80(a1);
    }
    if ( a1 )
    {
      v13 = *(CMonitorTopology **)(a1 + 264);
      if ( v13 )
      {
        CMonitorTopology::Release(v13);
        *(_QWORD *)(a1 + 264) = 0LL;
      }
    }
    if ( a3 && qword_1C028DF88 && (int)qword_1C028DF88() >= 0 && qword_1C028DF90 && (unsigned int)qword_1C028DF90(a1) )
    {
      if ( (Microsoft_Windows_Win32kEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0_EtwWriteTransfer(v14, &ChangeDisplayModeDeferral, 0LL);
      }
      *(_DWORD *)(**(_QWORD **)(a1 + 8) + 64LL) |= 2u;
      v15 = (volatile signed __int32 *)v17;
      if ( v17 )
      {
        *(_QWORD *)(a1 + 264) = v17;
        _InterlockedAdd(v15, 1u);
      }
      if ( (int)IsPostIAMShellHookMessageExSupported() >= 0 )
      {
        PostIAMShellHookMessageEx(a1, 35LL, 1LL);
      }
      if ( qword_1C028DFA8 && (int)qword_1C028DFA8() >= 0 && qword_1C028DFB0 )
      {
        qword_1C028DFB0(a1, 0LL, 0LL, 2LL);
      }
    }
    else
    {
      if ( (int)IsPostIAMShellHookMessageExSupported() >= 0 )
      {
        PostIAMShellHookMessageEx(a1, 35LL, 0LL);
      }
      if ( qword_1C028DFB8 && (int)qword_1C028DFB8() >= 0 && qword_1C028DFC0 )
      {
        qword_1C028DFC0(a1, v17, v8, 0LL, a4);
      }
    }
    CMonitorTopology::UnlockAndRelease(&v17, (struct _TL *)&v18);
    if ( qword_1C028DFC8 && (int)qword_1C028DFC8() >= 0 && qword_1C028DFD0 )
    {
      qword_1C028DFD0(a1, 1LL);
    }
    if ( gpqForeground
      && *(_QWORD *)(gpqForeground + 112)
      && qword_1C028DFD8
      && (int)qword_1C028DFD8() >= 0
      && qword_1C028DFE0 )
    {
      qword_1C028DFE0(*(_QWORD *)(gpqForeground + 112), 31LL, 0LL);
    }
    if ( !a3 )
    {
      CacheRotationInfo();
    }
    ExplicitScope = PsGetCurrentProcessSessionId();
    ZwUpdateWnfStateData(&WNF_DX_DISPLAY_CONFIG_CHANGE_NOTIFICATION, 0LL, 0, 0LL, (PCSID)&ExplicitScope, 0, 0);
    return 0LL;
  }
  else
  {
    CMonitorTopology::UnlockAndRelease(&v17, (struct _TL *)&v18);
    return (unsigned int)updated;
  }
}
