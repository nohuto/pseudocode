/*
 * XREFs of ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140095DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140004008 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_q @ 0x140020630 (WPP_SF_q.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14009F554 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

__int64 __fastcall WLGeneric_StartSecureLua_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r15
  DWORD v3; // edi
  _RPC_ASYNC_STATE *v4; // rsi
  HANDLE v5; // rax
  void *v6; // r14
  DWORD LastError; // ebx
  HWND WindowW; // rdi
  DWORD v9; // eax
  __int64 v10; // rdi
  CUser *v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+30h] [rbp-48h]
  __int64 v15; // [rsp+50h] [rbp-28h]

  v2 = *((_QWORD *)a1 + 1);
  v3 = *((_DWORD *)a1 + 12);
  v4 = (_RPC_ASYNC_STATE *)*((_QWORD *)a1 + 5);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
  }
  v5 = OpenProcess(0x100011u, 0, v3);
  v6 = v5;
  if ( v5 )
  {
    WlStateMachine_Execute_SetContext(a1, v5);
    EnumWindows((WNDENUMPROC)ShowLogonUIWindowEnumWindowsCallbackProc, 0LL);
    WindowW = FindWindowW(0LL, L"$$$Secure UAP Background Window");
    if ( WindowW )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
      }
      ShowWindow(WindowW, 5);
    }
    WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
    if ( RpcAsyncCompleteCall(v4, 0LL)
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    }
    v15 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    ToSetTimeout(0x1D4C0u, (__int64)&v13);
    while ( 1 )
    {
      v9 = WaitForSingleObject(v6, 0x7D0u);
      if ( !v9 )
        break;
      if ( v9 != 258 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
        }
        break;
      }
      v10 = *((_QWORD *)a1 + 2);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, (__int64)&WPP_ec24bf9d3a3f3b3e5391626512dbd62f_Traceguids);
        v11 = WPP_GLOBAL_Control;
      }
      if ( !v10 )
      {
        if ( v11 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 4u )
          WPP_SF_(*((_QWORD *)v11 + 2), 43LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
        break;
      }
    }
    ToResetTimeout();
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    }
    if ( RpcAsyncAbortCall(v4, LastError)
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    }
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
