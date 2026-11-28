/*
 * XREFs of ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140095BB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x1400204C0 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x1400820DC (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140082B68 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140082D48 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14009F554 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z @ 0x14009F5B4 (-WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z.c)
 */

void __fastcall WLGeneric_SecureCredUI_Operation_Exit(struct _StateMachineCallContext *a1)
{
  struct _WINLOGON_JOB **v2; // rbx
  __int64 v3; // r8
  CUser *v4; // rcx
  __int64 v5; // rdx
  struct _WINLOGON_JOB *v6; // rcx
  struct _WINLOGON_JOB **v7; // [rsp+38h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
  }
  v7 = 0LL;
  WlStateMachine_Exit_GetContext(a1, (void **)&v7);
  WlStateMachine_Execute_SetContext(a1, 0LL);
  v2 = v7;
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    }
    SetEvent(v2[1]);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    }
    if ( !(unsigned int)WaitForJob(*v2, 0x7D0u, v3)
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
    }
    if ( (unsigned int)TerminateJob(*v2, 0x3E3u) )
      goto LABEL_34;
    GetLastError();
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_34;
    }
    v5 = 32LL;
LABEL_33:
    WPP_SF_l(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
LABEL_34:
    if ( v2 )
    {
      if ( *v2 )
        DeletepJob(v2, 0);
      v6 = v2[1];
      if ( v6 )
        CloseHandle(v6);
      UHHeapFree((void **)&v7);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
  }
  if ( AbortBlockedThread(*((struct _WLSM_GLOBAL_CONTEXT **)a1 + 1), *((void **)a1 + 4)) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 34LL;
      goto LABEL_33;
    }
  }
}
