/*
 * XREFs of ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400914C0
 * Callers:
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x14007E0C4 (-ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 *     ?WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140091C50 (-WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140091D10 (-WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140091DD0 (-WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000AA14 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     MprNotifyAppStart @ 0x14000AB14 (MprNotifyAppStart.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002095C (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140022618 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140023C1C (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EnableMPR@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140053D3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_EnableMPR@@@details@wil@@QEAAX_NW4Reporti.c)
 *     memcpy_0 @ 0x1400575BE (memcpy_0.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x1400820DC (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x1400827DC (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140082B68 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x140091408 (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     MprChangePasswordNotify @ 0x1400A897C (MprChangePasswordNotify.c)
 */

__int64 __fastcall MprChangeNotifyHelper(CMachine **a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int IsKnownAuthenticationPackage; // ebx
  __int64 v7; // rdi
  __int64 v8; // rcx
  int v9; // r9d
  CUser *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rsi
  void *v13; // rax
  void *v14; // rbx
  void *v15; // rcx
  _PROCESS_INFORMATION hObject[2]; // [rsp+20h] [rbp-38h] BYREF
  int started; // [rsp+60h] [rbp+8h] BYREF
  int v19; // [rsp+70h] [rbp+18h] BYREF
  void *v20; // [rsp+78h] [rbp+20h] BYREF

  IsKnownAuthenticationPackage = 13;
  memset(hObject, 0, 24);
  v7 = *((_QWORD *)*a1 + 14);
  if ( !v7 )
    goto LABEL_48;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnableMPR>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_EnableMPR>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( !(unsigned int)CMachine::GetMachinePolicy(a1[1], (const WCHAR *)L"EnableMPR", 1u) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
    }
    goto LABEL_48;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(*a1, *(_DWORD *)(v7 + 4), &v19);
  started = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
    }
    goto LABEL_48;
  }
  if ( *(_DWORD *)(v7 + 4) != 255 && (!v19 || **(_DWORD **)(v7 + 16) != 7) )
    goto LABEL_48;
  v9 = MprNotifyAppStart(v8, hObject);
  started = v9;
  if ( v9 == 21 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_28;
    }
    v11 = 25LL;
LABEL_27:
    WPP_SF_l(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
LABEL_28:
    IsKnownAuthenticationPackage = 0;
LABEL_8:
    started = IsKnownAuthenticationPackage;
    goto LABEL_48;
  }
  if ( v9 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_28;
    }
    v11 = 26LL;
    goto LABEL_27;
  }
  started = StartProcessInJob(hObject, 0, (_LUID **)&g_pJob);
  if ( started )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_28;
    }
    v11 = 27LL;
    goto LABEL_27;
  }
  v12 = *(_QWORD *)(v7 + 16);
  v13 = WLAlloc(*(unsigned __int16 *)(v12 + 8) + 2LL);
  v14 = v13;
  v20 = v13;
  if ( !v13 )
  {
    IsKnownAuthenticationPackage = 8;
    goto LABEL_8;
  }
  memcpy_0(v13, (const void *)(*(_QWORD *)(v7 + 16) + *(_QWORD *)(v12 + 16)), *(unsigned __int16 *)(v12 + 8));
  v15 = 0LL;
  if ( *(_DWORD *)(v7 + 4) == 255 )
    v15 = v14;
  IsKnownAuthenticationPackage = MprChangePasswordNotify(v15, v7, (unsigned int)(a2 != 0) + 2);
  started = IsKnownAuthenticationPackage;
  v19 = 1;
  WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>(&v19, &started);
  UHHeapFree(&v20);
  if ( IsKnownAuthenticationPackage
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
  }
LABEL_48:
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
