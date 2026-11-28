/*
 * XREFs of ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140079888
 * Callers:
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x1400661C8 (-ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 *     ?WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079FA0 (-WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A060 (-WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A120 (-WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140016740 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     MprNotifyAppStart @ 0x14002FB3C (MprNotifyAppStart.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140030638 (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140069E9C (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14006A59C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14006A928 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x1400797FC (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     MprChangePasswordNotify @ 0x14009121C (MprChangePasswordNotify.c)
 */

__int64 __fastcall MprChangeNotifyHelper(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  unsigned int IsKnownAuthenticationPackage; // ebx
  __int64 v5; // rdi
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // r9
  CUser *v9; // rcx
  __int64 v10; // rdx
  unsigned int started; // eax
  __int64 v12; // rsi
  void *v13; // rax
  void *v14; // rbx
  void *v15; // rcx
  _PROCESS_INFORMATION hObject[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+60h] [rbp+8h] BYREF
  int v19; // [rsp+70h] [rbp+18h] BYREF
  void *v20; // [rsp+78h] [rbp+20h] BYREF

  IsKnownAuthenticationPackage = 13;
  memset(hObject, 0, 24);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 112LL);
  if ( !v5 )
    goto LABEL_42;
  if ( MprIsProtectedUser(a1, 0) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids);
    }
    goto LABEL_42;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(
                                   *(CGlobalStore **)a1,
                                   *(_DWORD *)(v5 + 4),
                                   &v19);
  v18 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        22LL,
        &WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids,
        IsKnownAuthenticationPackage);
    }
    goto LABEL_42;
  }
  if ( *(_DWORD *)(v5 + 4) != 255 && (!v19 || **(_DWORD **)(v5 + 16) != 7) )
    goto LABEL_42;
  v7 = MprNotifyAppStart(v6, hObject);
  v8 = v7;
  v18 = v7;
  if ( v7 == 21 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = v7 + 2;
LABEL_20:
    WPP_SF_l(*((_QWORD *)v9 + 2), v10, &WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids, v8);
LABEL_21:
    IsKnownAuthenticationPackage = 0;
LABEL_22:
    v18 = IsKnownAuthenticationPackage;
    goto LABEL_42;
  }
  if ( v7 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = 24LL;
    goto LABEL_20;
  }
  started = StartProcessInJob(hObject, 0, (_LUID **)&g_pJob);
  v8 = started;
  v18 = started;
  if ( started )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_21;
    }
    v10 = 25LL;
    goto LABEL_20;
  }
  v12 = *(_QWORD *)(v5 + 16);
  v13 = WLAlloc(*(unsigned __int16 *)(v12 + 8) + 2LL);
  v14 = v13;
  v20 = v13;
  if ( !v13 )
  {
    IsKnownAuthenticationPackage = 8;
    goto LABEL_22;
  }
  memcpy_0(v13, (const void *)(*(_QWORD *)(v5 + 16) + *(_QWORD *)(v12 + 16)), *(unsigned __int16 *)(v12 + 8));
  v15 = 0LL;
  if ( *(_DWORD *)(v5 + 4) == 255 )
    v15 = v14;
  IsKnownAuthenticationPackage = MprChangePasswordNotify(v15, v5, (unsigned int)(a2 != 0) + 2);
  v18 = IsKnownAuthenticationPackage;
  v19 = 1;
  WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>((char *)&v19, (int *)&v18);
  UHHeapFree(&v20);
  if ( IsKnownAuthenticationPackage
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      26LL,
      &WPP_0c92f97fc28d3987c06c81d61ff4925e_Traceguids,
      IsKnownAuthenticationPackage);
  }
LABEL_42:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob(&g_pJob, 0);
    g_pJob = 0LL;
  }
  if ( hObject[0].hProcess )
    CloseHandle(hObject[0].hProcess);
  if ( hObject[0].hThread )
    CloseHandle(hObject[0].hThread);
  return IsKnownAuthenticationPackage;
}
