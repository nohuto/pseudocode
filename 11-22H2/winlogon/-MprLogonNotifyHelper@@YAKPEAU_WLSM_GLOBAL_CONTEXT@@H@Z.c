/*
 * XREFs of ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000B9E0
 * Callers:
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B970 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090D90 (-WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000AA14 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     MprNotifyAppStart @ 0x14000AB14 (MprNotifyAppStart.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140022608 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140023C0C (-MprIsProtectedUser@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_EnableMPR@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14005311C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_EnableMPR@@@details@wil@@QEAAX_NW4Reporti.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140080FDC (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x1400816DC (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140081A68 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x140090308 (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     ?MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z @ 0x1400907A4 (-MprConvertSmartCardToInteractive@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@HPEAPEAXPEAK@Z.c)
 *     ?SetMprLogonScripts@CUser@@QEAAKPEAG@Z @ 0x14009C420 (-SetMprLogonScripts@CUser@@QEAAKPEAG@Z.c)
 *     MprLogonNotify @ 0x1400A7AE4 (MprLogonNotify.c)
 */

__int64 __fastcall MprLogonNotifyHelper(CMachine **a1, __int64 a2)
{
  int v2; // r15d
  unsigned int v4; // edi
  __int64 v5; // rsi
  void *v6; // r12
  unsigned int v7; // r13d
  unsigned int IsKnownAuthenticationPackage; // eax
  CUser *v9; // rcx
  unsigned int v10; // edx
  int v11; // edx
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // eax
  unsigned int started; // eax
  CUser *v17; // rbx
  void *v18; // rbx
  HANDLE ProcessHeap; // rax
  void *v21; // rbx
  HANDLE v22; // rax
  void *v23; // [rsp+20h] [rbp-78h] BYREF
  _DWORD v24[2]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v25; // [rsp+30h] [rbp-68h]
  LPVOID lpMem[2]; // [rsp+38h] [rbp-60h] BYREF
  _PROCESS_INFORMATION hObject[3]; // [rsp+48h] [rbp-50h] BYREF
  int v28; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v29; // [rsp+B0h] [rbp+18h] BYREF
  int v30; // [rsp+B8h] [rbp+20h] BYREF

  v2 = a2;
  v4 = 13;
  memset(hObject, 0, 24);
  *(_OWORD *)lpMem = 0LL;
  v25 = *((_QWORD *)*a1 + 14);
  v5 = v25;
  v6 = 0LL;
  v23 = 0LL;
  v7 = 0;
  v29 = 0;
  if ( !v25 )
    goto LABEL_61;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EnableMPR>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_EnableMPR>::GetImpl'::`2'::impl,
    a2);
  if ( !(unsigned int)CMachine::GetMachinePolicy(a1[1], (const WCHAR *)L"EnableMPR", 1u) )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
      v9 = WPP_GLOBAL_Control;
    }
    v4 = 1260;
    v28 = 1260;
    goto LABEL_62;
  }
  if ( MprIsProtectedUser((struct _WLSM_GLOBAL_CONTEXT *)a1, v2) )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_62;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
LABEL_61:
    v9 = WPP_GLOBAL_Control;
    goto LABEL_62;
  }
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(*a1, *(_DWORD *)(v25 + 4), &v30);
  v4 = IsKnownAuthenticationPackage;
  v28 = IsKnownAuthenticationPackage;
  if ( IsKnownAuthenticationPackage )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14LL,
      &WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids,
      IsKnownAuthenticationPackage);
    goto LABEL_61;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      15LL,
      &WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids,
      **(unsigned int **)(v25 + 16));
    v9 = WPP_GLOBAL_Control;
  }
  v10 = **(_DWORD **)(v25 + 16);
  if ( v10 <= 0xF )
  {
    v15 = 41280;
    if ( _bittest(&v15, v10) )
    {
      MprConvertSmartCardToInteractive((struct _WLSM_GLOBAL_CONTEXT *)a1, v2, &v23, &v29);
      v6 = v23;
      v7 = v29;
      v9 = WPP_GLOBAL_Control;
    }
  }
  if ( v30 )
  {
    v11 = **(_DWORD **)(v5 + 16);
    if ( v11 == 2 || v11 == 7 )
    {
      v12 = MprNotifyAppStart((__int64)v9, hObject);
      v28 = v12;
      if ( v12 == 21 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_18;
        }
        v13 = 16LL;
        v14 = 21LL;
LABEL_17:
        WPP_SF_l(*((_QWORD *)v9 + 2), v13, &WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids, v14);
        v9 = WPP_GLOBAL_Control;
LABEL_18:
        v4 = 0;
        v28 = 0;
        goto LABEL_62;
      }
      if ( v12 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_18;
        }
        v13 = 17LL;
        v14 = v12;
        goto LABEL_17;
      }
      started = StartProcessInJob(hObject, 0, &g_pJob);
      v28 = started;
      if ( started )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_18;
        }
        v13 = 18LL;
        v14 = started;
        goto LABEL_17;
      }
      if ( v2 )
        v17 = a1[5];
      else
        v17 = a1[4];
      v24[0] = *((_DWORD *)v17 + 32);
      v24[1] = *((_DWORD *)v17 + 33);
      v4 = MprLogonNotify(v5, v24, lpMem);
      v28 = v4;
      v30 = 0;
      WinlogonProvider::MpNotifyStatus<enum MpNotifyReason,unsigned long &>(&v30, &v28);
      if ( v4 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_18;
        }
        v13 = 20LL;
LABEL_56:
        v14 = v4;
        goto LABEL_17;
      }
      if ( lpMem[1] )
      {
        v4 = CUser::SetMprLogonScripts(v17, (unsigned __int16 *)lpMem[1]);
        v28 = v4;
        v18 = lpMem[1];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v18);
        if ( v4 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_18;
          }
          v13 = 19LL;
          goto LABEL_56;
        }
      }
      goto LABEL_61;
    }
  }
LABEL_62:
  if ( g_pJob )
  {
    TerminateJob(g_pJob, 0x42Bu);
    DeletepJob(&g_pJob, 0);
    g_pJob = 0LL;
    v9 = WPP_GLOBAL_Control;
  }
  if ( hObject[0].hProcess )
  {
    CloseHandle(hObject[0].hProcess);
    v9 = WPP_GLOBAL_Control;
  }
  if ( hObject[0].hThread )
  {
    CloseHandle(hObject[0].hThread);
    v9 = WPP_GLOBAL_Control;
  }
  if ( v6 )
  {
    if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v9 + 2), 21LL, &WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
    v21 = *(void **)(v5 + 16);
    v22 = GetProcessHeap();
    HeapFree(v22, 0, v21);
    *(_QWORD *)(v5 + 16) = v6;
    *(_DWORD *)(v5 + 8) = v7;
  }
  return v4;
}
