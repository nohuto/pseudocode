/*
 * XREFs of ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_D
 *     WPP_SF_dq
 *     WPP_SF_dqD
 */

__int64 __fastcall WlRemindersTerminate(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  DWORD v4; // esi
  PVOID v5; // rax
  NTSTATUS v7; // eax
  __int64 v8; // r8
  DWORD LastError; // eax
  __int64 v10; // rdx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  PVOID v12; // rcx

  v3 = a1;
  v4 = 0;
  v5 = qword_1400E3FE0[a1];
  if ( !v5 )
  {
    return v4;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_dq(WPP_GLOBAL_Control->Logger, 0x1Bu, a3, a1, v5);
  }
  if ( WaitForSingleObject(qword_1400E3FE0[v3], 0) )
  {
    v7 = TpSimpleTryPost(WlRemindersTerminateWorkerCallback, qword_1400E3FE0[v3], 0LL);
    if ( v7 >= 0 )
    {
      qword_1400E3FE0[v3] = 0LL;
      Sleep(0x3E8u);
      goto LABEL_24;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids, v7);
    }
    if ( !TerminateProcess(qword_1400E3FE0[v3], 0x3E3u) )
    {
      LastError = GetLastError();
      v4 = LastError;
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        goto LABEL_24;
      }
      if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0 || WPP_GLOBAL_Control->Level < 2u )
      {
LABEL_20:
        if ( v11 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v11->Flags[0] & 0x20) != 0 && v11->Level >= 4u )
        {
          WPP_SF_dq(v11->Logger, 0x1Eu, v8, v3, qword_1400E3FE0[v3]);
        }
        goto LABEL_24;
      }
      WPP_SF_dqD(WPP_GLOBAL_Control->Logger, v10, v8, v3, qword_1400E3FE0[v3], LastError);
    }
    v11 = WPP_GLOBAL_Control;
    goto LABEL_20;
  }
LABEL_24:
  v12 = qword_1400E3FE0[v3];
  if ( v12 )
  {
    CloseHandle(v12);
  }
  qword_1400E3FE0[v3] = 0LL;
  return v4;
}
