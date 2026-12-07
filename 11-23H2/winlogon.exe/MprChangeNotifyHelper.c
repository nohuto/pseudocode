/*
 * XREFs of ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z
 *     ?WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EnableMPR@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     memcpy_0
 *     MprChangePasswordNotify
 *     MprNotifyAppStart
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 */

__int64 __fastcall MprChangeNotifyHelper(CMachine **a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int IsKnownAuthenticationPackage; // ebx
  __int64 v7; // rdi
  __int64 v8; // rcx
  int started; // r9d
  CUser *v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v12; // rsi
  void *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  _PROCESS_INFORMATION hObject[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+60h] [rbp+8h] BYREF
  int v19; // [rsp+70h] [rbp+18h] BYREF
  void *v20; // [rsp+78h] [rbp+20h] BYREF

  IsKnownAuthenticationPackage = 13;
  memset(hObject, 0, 24);
  v7 = *((_QWORD *)*a1 + 14);
  if ( !v7 )
  {
    goto LABEL_48;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnableMPR>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_EnableMPR>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( !(unsigned int)CMachine::GetMachinePolicy(a1[1], L"EnableMPR", 1u) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
    }
    IsKnownAuthenticationPackage = 1260;
    goto LABEL_8;
  }
  if ( MprIsProtectedUser((struct _WLSM_GLOBAL_CONTEXT *)a1, 0) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x17u, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
    }
    goto LABEL_48;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(*a1, *(_DWORD *)(v7 + 4), &v19);
  v18 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids,
        IsKnownAuthenticationPackage);
    }
    goto LABEL_48;
  }
  if ( *(_DWORD *)(v7 + 4) != 255 && (!v19 || **(_DWORD **)(v7 + 16) != 7) )
  {
    goto LABEL_48;
  }
  started = MprNotifyAppStart(v8, hObject);
  v18 = started;
  if ( started == 21 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_28;
    }
    v11 = 25;
LABEL_27:
    WPP_SF_l(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids, started);
LABEL_28:
    IsKnownAuthenticationPackage = 0;
LABEL_8:
    v18 = IsKnownAuthenticationPackage;
    goto LABEL_48;
  }
  if ( started )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_28;
    }
    v11 = 26;
    goto LABEL_27;
  }
  started = StartProcessInJob(hObject, 0, (_LUID **)&g_pJob);
  v18 = started;
  if ( started )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_28;
    }
    v11 = 27;
    goto LABEL_27;
  }
  v12 = *(_QWORD *)(v7 + 16);
  v13 = WLAlloc(*(unsigned __int16 *)(v12 + 8) + 2LL);
  v14 = (__int64)v13;
  v20 = v13;
  if ( !v13 )
  {
    IsKnownAuthenticationPackage = 8;
    goto LABEL_8;
  }
  memcpy_0(v13, (const void *)(*(_QWORD *)(v7 + 16) + *(_QWORD *)(v12 + 16)), *(unsigned __int16 *)(v12 + 8));
  v15 = 0LL;
  if ( *(_DWORD *)(v7 + 4) == 255 )
  {
    v15 = v14;
  }
  IsKnownAuthenticationPackage = MprChangePasswordNotify(v15, v7, (unsigned int)(a2 != 0) + 2);
  v18 = IsKnownAuthenticationPackage;
  v19 = 1;
  WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>(&v19, (int *)&v18);
  UHHeapFree(&v20);
  if ( IsKnownAuthenticationPackage
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Cu,
      (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids,
      IsKnownAuthenticationPackage);
  }
LABEL_48:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob(&g_pJob, 0);
    g_pJob = 0LL;
  }
  if ( hObject[0].hProcess )
  {
    CloseHandle(hObject[0].hProcess);
  }
  if ( hObject[0].hThread )
  {
    CloseHandle(hObject[0].hThread);
  }
  return IsKnownAuthenticationPackage;
}
